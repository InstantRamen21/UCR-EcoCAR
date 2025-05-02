# ---------------- TEMPLATE ---------------------------------------
# This is a template to help you start writing PythonBridge code  -
# -----------------------------------------------------------------

import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
import math


# Python class that will be called from RTMaps.
class rtmaps_python(BaseComponent):
    
    # Constructor has to call the BaseComponent parent class
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    # Dynamic is called frequently:
    # - When loading the diagram
    # - When connecting or disconnecting a wire
    # Here you create your inputs, outputs and properties
    def Dynamic(self):
        # Adding an input called "in" of ANY type
        self.add_input("in", rtmaps.types.CAN_FRAME)  # define an input
       


        # Define the output. The type is set to AUTO which means that the output will be typed automatically.
        # You don’t need to set the buffer_size, in that case it will be set automatically.
        self.add_output("DTCs", rtmaps.types.AUTO, buffer_size=100000)

        
# Birth() will be called once at diagram execution startup
    def Birth(self):
        print("Passing through Birth()")
        
        self.can_frames_byID = {}
        self.DTCs_byID = {}
        self.final_output_DTCs_byID = {}
        self.grpNum_for_msgNum_Gt_16 = {}
        self.msgNum_for_DTC_Gt_1 = {}
        self.DTCNum_for_DTC_Gt_1 = {}
        self.last_msg_seqNum = {}
        self.noneMsgNum = {}

# Core() is called every time you have a new inputs available, depending on your chosen reading policy
    def Core(self):
        # Just copy the input to the output here
         
        can_frames = self.inputs["in"].ioelt.data
      
        for frame in can_frames:
             
            id_hex = hex(frame.id)
            
            if id_hex.endswith('F1'): # not DTC related messages
                print("Not DTC frames: ", frame)
            else:
                # Convert ID to hexadecimal string for consistency
                payload = frame.payload
                 
                
                if len(payload) < 8:
                    print("Data length less than expected: ", frame)
                if payload[0] < 8 and payload[1] == 0x59 and payload[2] == 0x02: # check the first frame of 1 DTC
                    # self.can_frames_byID[id_hex] = [None]
                    # self.can_frames_byID[id_hex][0] = payload
                    # # print(self.can_frames_byID[id_hex][0])
                     
                    self.DTCs_byID[id_hex] = [None]
                    self.DTCs_byID[id_hex][0] = [payload[4], payload[5], payload[6], payload[7]]
                    # print(self.DTCs_byID[id_hex])
                else:
                    if payload[2] == 0x59 and payload[3] == 0x02: # check the first frame of greater than 1 DTCs:
                        #print(payload)
                        bytesLength_temp1 = (payload[0] & 0x0F)
                        bytesLength_temp2 = (int(bytesLength_temp1) << 8)
                        bytesLength = bytesLength_temp2 + int(payload[1])  # decode bytes length from first and second bytes, e.g.: 14 3B 59 02 -> 43B = 1083
                        #print("Byteslength: " + str(bytesLength))
                        
                        self.msgNum_for_DTC_Gt_1[id_hex] = math.ceil((bytesLength+1)/7) # calculate the messages number of greater than 1 DTCs
                        #print(self.msgNum_for_DTC_Gt_1[id_hex])
                        self.DTCNum_for_DTC_Gt_1[id_hex] = int((bytesLength-3)/4)
                        self.grpNum_for_msgNum_Gt_16[id_hex] = 0
                        self.last_msg_seqNum[id_hex] = payload[0]
                        if id_hex not in self.can_frames_byID:
                            # If it's a new ID, initialize it with fixed messages number
                            self.can_frames_byID[id_hex] = [None] * self.msgNum_for_DTC_Gt_1[id_hex]
                            self.can_frames_byID[id_hex][0] = list(payload)
                        if id_hex not in self.DTCs_byID:
                            self.DTCs_byID[id_hex] = [None] * self.DTCNum_for_DTC_Gt_1[id_hex]

                    elif id_hex in self.can_frames_byID and payload[0] >= 0x20: # After first frame
                        if payload[0] < self.last_msg_seqNum[id_hex]: 
                            # if the first frame is changing from 2f to 21        
                            self.grpNum_for_msgNum_Gt_16[id_hex] += 1
                        self.last_msg_seqNum[id_hex] = payload[0]
                        curr_frame_idx = self.grpNum_for_msgNum_Gt_16[id_hex] * 16 + payload[0] - 32
                        if curr_frame_idx > self.msgNum_for_DTC_Gt_1[id_hex] - 1: # if current frame index is larger than the number of messages
                            self.grpNum_for_msgNum_Gt_16[id_hex] = 0
                        self.can_frames_byID[id_hex][curr_frame_idx] = list(payload)
                        # print("None Number: " + str(id_hex) + ": " +str(self.can_frames_byID[id_hex].count(None)))
                    else:
                        pass
                        #print("Frames not expected: " + str(frame))

        for id_hex in self.can_frames_byID:
            if len(self.can_frames_byID[id_hex]) >= 2: # greater than 1 DTC
                if not any(frame is None for frame in self.can_frames_byID[id_hex]):#(self.can_frames_byID[id_hex]).all(): # if there is no NONE in one id then output
                    for DTCNum in range(len(self.DTCs_byID[id_hex])):
                        self.DTCs_byID[id_hex][DTCNum] = []
                        for i in range(4):
                            DTC_index = 5 + i + DTCNum * 4
                            DTC_row_index = int(DTC_index/7)
                            DTC_column_index = DTC_index % 7
                            if DTC_column_index == 0:
                                DTC_column_index = 7
                                DTC_row_index -= 1
                            # print("DTC_column_index: " + str(DTC_column_index))
                            self.DTCs_byID[id_hex][DTCNum].append(self.can_frames_byID[id_hex][DTC_row_index][DTC_column_index])
           

        for id_hex in self.DTCs_byID:
            if all(self.DTCs_byID[id_hex]): # if there is no NONE in one id then output
                if id_hex not in self.final_output_DTCs_byID:
                    for DTC in self.DTCs_byID[id_hex]:
                        decoded_DTC = self.DTC_decoder(DTC, id_hex, details=False)
                        if id_hex not in self.final_output_DTCs_byID:
                            self.final_output_DTCs_byID[id_hex] = [decoded_DTC]
                        else:
                            self.final_output_DTCs_byID[id_hex].append(decoded_DTC)
                    self.write("DTCs", str(self.final_output_DTCs_byID[id_hex]) + "\n")
                    print(str(self.final_output_DTCs_byID[id_hex]) + "\n")

                
       

            

        # print(self.can_frames_byID)

 

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Passing through Death()")

    def DTC_decoder(self, DTC, id_hex, details=False):
        ECU_id = id_hex[8:10]  # 0x14daf1cb -> cb
        firstHex = DTC[0] >> 4
        DTCmask = DTC[3]
        secondDTC = DTC[0] & 0x0F
        secondDTC = f"{secondDTC:x}"
        thirdDTC = f"{DTC[1]:02x}"
        fourthDTC = f"{DTC[2]:02x}"

        # Dictionary for first DTC character
        firstDTC_dict = {
            0: "P0", 1: "P1", 2: "P2", 3: "P3", 4: "C0", 5: "C1", 6: "C2", 7: "C3",
            8: "B0", 9: "B1", 10: "B2", 11: "B3", 12: "U0", 13: "U1", 14: "U2", 15: "U3"
        }
        firstDTC = firstDTC_dict.get(firstHex, "Unknown")

        # Dictionary for DTCmask interpretation
        DTCmask_dict = {
            0x01: "Tested Failed",
            0x02: "Tested Failed This Operation Cycle",
            0x04: "Pending DTC",
            0x08: "Confirmed DTC",
            0x10: "Tested Not Complete Since Last Clear",
            0x20: "Tested Failed Since Last Clear",
            0x40: "Tested Not Complete This Operation Cycle",
            0x80: "Warning Indicator Requested"
        }
        fifthDTC = [desc for mask, desc in DTCmask_dict.items() if DTCmask & mask]

        # Dictionary for ECU names
        ECU_dict = {
            "cb": "VICM",
            "31": "EPS_Primary",
            "28": "EBCM",
            "17": "TPIM",
            "72": "AHL_AFL",
            "35": "EPS_Secondary",
        }
        ECU_name = ECU_dict.get(ECU_id, f"Unknown ECU \"{ECU_id}\"")

        decoded_DTC = f"{ECU_name}: {firstDTC}{secondDTC}{thirdDTC}-{fourthDTC}"
        if details:
            decoded_DTC += str(fifthDTC)

        return decoded_DTC
