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
        self.add_input("in", rtmaps.types.ANY)  # define an input
       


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
        out = self.inputs["in"].ioelt
        can_frames = self.inputs["in"].ioelt.data
        # print(can_frames)
        for frame in can_frames:
            # Convert ID to hexadecimal string for consistency
            payload = frame.payload
            id = frame.id
            id_hex = hex(id)
            
            if len(payload) < 8:
                continue
            if payload[0] < 8 and payload[1] == 0x59 and payload[2] == 0x02: # check the first frame of 1 DTC
                self.can_frames_byID[id_hex] = [None]
                self.can_frames_byID[id_hex][0] = payload
                # print(self.can_frames_byID[id_hex][0])
                 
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

                elif id_hex in self.can_frames_byID and payload[0] >= 32: # After first frame
                    #print("!!!!!!!")
                    #print(payload[0])
                    if payload[0] < self.last_msg_seqNum[id_hex]:                     
                        self.grpNum_for_msgNum_Gt_16[id_hex] += 1
                        # if self.grpNum_for_msgNum_Gt_16[id_hex] * 15 + 1 > self.msgNum_for_DTC_Gt_1[id_hex] - 1:
                        #     self.grpNum_for_msgNum_Gt_16[id_hex] = 0
                    self.last_msg_seqNum[id_hex] = payload[0]
                    if self.grpNum_for_msgNum_Gt_16[id_hex] * 15 + 1 + payload[0] - 33 >= self.msgNum_for_DTC_Gt_1[id_hex]:
                        self.grpNum_for_msgNum_Gt_16[id_hex] = 0
                    #print("intext1: " + str(self.grpNum_for_msgNum_Gt_16[id_hex] * 15 + 1 + payload[0] - 33))
                    #print("length1: " + str(self.msgNum_for_DTC_Gt_1[id_hex]))
                    #print("length2: " + str(len(self.can_frames_byID[id_hex])))
                    #if self.grpNum_for_msgNum_Gt_16[id_hex] * 15 + 1 + payload[0] - 33 >= self.msgNum_for_DTC_Gt_1[id_hex]:
                    #    print(id_hex)
                    #    print(payload[0])
                    #    print("compare: " + str(self.grpNum_for_msgNum_Gt_16[id_hex] * 15 + 1 + payload[0] - 33) + ", " + str(len(self.can_frames_byID[id_hex])))
                    self.can_frames_byID[id_hex][self.grpNum_for_msgNum_Gt_16[id_hex] * 15 + 1 + payload[0] - 33] = list(payload)
                    # print((self.can_frames_byID[id_hex]))#
                    print("None Number: " + str(id_hex) + ": " +str(self.can_frames_byID[id_hex].count(None)))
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
                        decoded_DTC = self.DTC_decoder(DTC, id_hex, details=True)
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
        ECU_id = id_hex[8:10] # 0x14daf1cb -> cb
        firstHex = DTC[0] >> 4
        DTCmask = DTC[3]
        secondDTC = DTC[0] & 0x0F
        thirdDTC = hex(DTC[1] >> 4)[2:3] + hex(DTC[1] & 0x0F)[2:3]
        fourthDTC = hex(DTC[2] >> 4)[2:3] + hex(DTC[2] & 0x0F)[2:3]
        fifthDTC = []
        if firstHex == 0:
            firstDTC = "P0"
        elif firstHex == 1:
            firstDTC = "P1"
        elif firstHex == 2:
            firstDTC = "P2"
        elif firstHex == 3:
            firstDTC = "P3"
        elif firstHex == 4:
            firstDTC = "C0"
        elif firstHex == 5:
            firstDTC = "C1"
        elif firstHex == 6:
            firstDTC = "C2"
        elif firstHex == 7:
            firstDTC = "C3"
        elif firstHex == 8:
            firstDTC = "B0"
        elif firstHex == 9:
            firstDTC = "B1"
        elif firstHex == 10:
            firstDTC = "B2"
        elif firstHex == 11:
            firstDTC = "B3"
        elif firstHex == 12:
            firstDTC = "U0"
        elif firstHex == 13:
            firstDTC = "U1"
        elif firstHex == 14:
            firstDTC = "U2"
        elif firstHex == 15:
            firstDTC = "U3"
        
        if DTCmask & 0x01 == 0x01:
            fifthDTC.append("Tested Failed")
        if DTCmask & 0x02 == 0x02:
            fifthDTC.append("Tested Failed This Operation Cycle")
        if DTCmask & 0x04 == 0x04:
            fifthDTC.append("Pending DTC")
        if DTCmask & 0x08 == 0x08:
            fifthDTC.append("Confirmed DTC")
        if DTCmask & 0x10 == 0x10:
            fifthDTC.append("Tested Not Complelte Since Last Clear")
        if DTCmask & 0x20 == 0x20:
            fifthDTC.append("Tested Failed Since Last Clear")
        if DTCmask & 0x40 == 0x40:
            fifthDTC.append("Tested Not Complete This Operation Cycle")
        if DTCmask & 0x80 == 0x80:
            fifthDTC.append("Warning Indicator Requested")
        
        if ECU_id == "cb":
            ECU_name = "VICM"
        elif ECU_id == "31":
            ECU_name = "EPS"
        elif ECU_id == "28":
            ECU_name = "EBCM"
        else:
            ECU_name = "Unknown ECU \"" + ECU_id + "\""

        decoded_DTC = ECU_name + ": " + firstDTC + str(secondDTC) + thirdDTC + "-" + fourthDTC 
        if details:
            decoded_DTC = decoded_DTC + str(fifthDTC)

        return decoded_DTC
         
