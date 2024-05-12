/*
 * possibleMOT_Model_types.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "possibleMOT_Model".
 *
 * Model version              : 2.7
 * Simulink Coder version : 23.2 (R2023b) 01-Aug-2023
 * C++ source code generated on : Fri May  3 02:13:23 2024
 *
 * Target selection: rtmaps.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef RTW_HEADER_possibleMOT_Model_types_h_
#define RTW_HEADER_possibleMOT_Model_types_h_
#include "rtwtypes.h"
#ifndef DEFINED_TYPEDEF_FOR_MeasurementParameter_
#define DEFINED_TYPEDEF_FOR_MeasurementParameter_

struct MeasurementParameter
{
  real_T Frame;
  real_T OriginPosition[3];
  real_T Orientation[9];
  real_T HasVelocity;
  real_T HasElevation;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_ObjectAttribute_
#define DEFINED_TYPEDEF_FOR_ObjectAttribute_

struct ObjectAttribute
{
  real_T TargetIndex;
  real_T SNR;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_objectDetection_
#define DEFINED_TYPEDEF_FOR_objectDetection_

struct objectDetection
{
  real_T Time;
  real_T Measurement[6];
  real_T MeasurementNoise[36];
  real_T SensorIndex;
  real_T ObjectClassID;
  MeasurementParameter MeasurementParameters;
  ObjectAttribute ObjectAttributes;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_Detections_
#define DEFINED_TYPEDEF_FOR_Detections_

struct Detections
{
  real_T NumDetections;
  boolean_T IsValidTime;
  objectDetection Detections;
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_trackLogicType_
#define DEFINED_TYPEDEF_FOR_trackLogicType_

enum class trackLogicType
  : int32_T {
  Invalid = 0,                         /* Default value */
  History,
  Score,
  Integrated
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_BusMultiObjectTracker1Tracks_
#define DEFINED_TYPEDEF_FOR_BusMultiObjectTracker1Tracks_

struct BusMultiObjectTracker1Tracks
{
  uint32_T TrackID;
  uint32_T BranchID;
  uint32_T SourceIndex;
  real_T UpdateTime;
  uint32_T Age;
  real_T State[6];
  real_T StateCovariance[36];
  real_T ObjectClassID;
  trackLogicType TrackLogic;
  boolean_T TrackLogicState[5];
  boolean_T IsConfirmed;
  boolean_T IsCoasted;
  boolean_T IsSelfReported;
  ObjectAttribute ObjectAttributes[20];
};

#endif

#ifndef DEFINED_TYPEDEF_FOR_BusMultiObjectTracker1_
#define DEFINED_TYPEDEF_FOR_BusMultiObjectTracker1_

struct BusMultiObjectTracker1
{
  real_T NumTracks;
  BusMultiObjectTracker1Tracks Tracks[200];
};

#endif

#ifndef struct_y_matlabshared_tracking_inter_T
#define struct_y_matlabshared_tracking_inter_T

struct y_matlabshared_tracking_inter_T
{
  int32_T isInitialized;
  boolean_T isSetupComplete;
};

#endif                              /* struct_y_matlabshared_tracking_inter_T */

#ifndef struct_cell_wrap_possibleMOT_Model_T
#define struct_cell_wrap_possibleMOT_Model_T

struct cell_wrap_possibleMOT_Model_T
{
  uint32_T f1[8];
};

#endif                                /* struct_cell_wrap_possibleMOT_Model_T */

#ifndef struct_c_trackHistoryLogic_possibleM_T
#define struct_c_trackHistoryLogic_possibleM_T

struct c_trackHistoryLogic_possibleM_T
{
  boolean_T pRecentHistory[50];
  boolean_T pIsFirstUpdate;
};

#endif                              /* struct_c_trackHistoryLogic_possibleM_T */

#ifndef struct_x_matlabshared_tracking_inter_T
#define struct_x_matlabshared_tracking_inter_T

struct x_matlabshared_tracking_inter_T
{
  int32_T isInitialized;
  cell_wrap_possibleMOT_Model_T inputVarSize[4];
};

#endif                              /* struct_x_matlabshared_tracking_inter_T */

#ifndef struct_c_trackingKF_possibleMOT_Mode_T
#define struct_c_trackingKF_possibleMOT_Mode_T

struct c_trackingKF_possibleMOT_Mode_T
{
  real_T StateTransitionModel[36];
  real_T MeasurementModel[36];
  real_T ProcessNoiseModel[18];
  real_T pState[6];
  real_T pStateCovariance[36];
  real_T pProcessNoise[9];
  real_T pMeasurementNoise[36];
  boolean_T pHasPrediction;
  boolean_T pIsDistributionsSetup;
  boolean_T pIsInitialized;
  boolean_T IsLastJacobianInitialized;
  boolean_T pIsSmootherStateSizeInitialized;
  boolean_T pShouldWarn;
  boolean_T pWasRetrodicted;
  boolean_T pIsStateTransitionLocked;
};

#endif                              /* struct_c_trackingKF_possibleMOT_Mode_T */

#ifndef struct_v_matlabshared_tracking_inter_T
#define struct_v_matlabshared_tracking_inter_T

struct v_matlabshared_tracking_inter_T
{
  uint32_T BranchID;
  uint32_T TrackID;
  real_T Time;
  c_trackHistoryLogic_possibleM_T *TrackLogic;
  boolean_T IsConfirmed;
  real_T ObjectClassID;
  real_T UpdateTime;
  c_trackingKF_possibleMOT_Mode_T *Filter;
  uint32_T pAge;
  boolean_T pIsCoasted;
  c_trackingKF_possibleMOT_Mode_T *pDistanceFilter;
  ObjectAttribute pObjectAttributes[20];
  boolean_T pUsedObjectAttributes[20];
};

#endif                              /* struct_v_matlabshared_tracking_inter_T */

#ifndef struct_sArCRpd1lmVEl4JRGErKViE_possi_T
#define struct_sArCRpd1lmVEl4JRGErKViE_possi_T

struct sArCRpd1lmVEl4JRGErKViE_possi_T
{
  uint32_T TrackID;
  uint32_T BranchID;
  uint32_T SourceIndex;
  real_T UpdateTime;
  uint32_T Age;
  real_T State[6];
  real_T StateCovariance[36];
  real_T ObjectClassID;
  real_T ObjectClassProbabilities;
  trackLogicType TrackLogic;
  boolean_T TrackLogicState[5];
  boolean_T IsConfirmed;
  boolean_T IsCoasted;
  boolean_T IsSelfReported;
  ObjectAttribute ObjectAttributes[20];
};

#endif                              /* struct_sArCRpd1lmVEl4JRGErKViE_possi_T */

#ifndef struct_w_matlabshared_tracking_inter_T
#define struct_w_matlabshared_tracking_inter_T

struct w_matlabshared_tracking_inter_T
{
  int32_T isInitialized;
  real_T pNumDetections;
  objectDetection pDetections;
  real_T pOriginatingSensor;
  boolean_T pIsOOSM;
};

#endif                              /* struct_w_matlabshared_tracking_inter_T */

#ifndef struct_multiObjectTracker_possibleMO_T
#define struct_multiObjectTracker_possibleMO_T

struct multiObjectTracker_possibleMO_T
{
  boolean_T matlabCodegenIsDeleted;
  int32_T isInitialized;
  boolean_T isSetupComplete;
  boolean_T TunablePropsChanged;
  real_T currentTime;
  v_matlabshared_tracking_inter_T *pTracksList[200];
  int32_T pNumLiveTracks;
  uint32_T pTrackIDs[200];
  boolean_T pConfirmedTracks[200];
  objectDetection pSampleDetection;
  c_trackingKF_possibleMOT_Mode_T *pDistFilter;
  w_matlabshared_tracking_inter_T *cDetectionManager;
  uint32_T pUsedSensors[20];
  real_T pLastTimeStamp;
  boolean_T pWasDetectable[200];
  real_T pNumDetections;
  uint32_T pLastTrackID;
  real_T pCostOfNonAssignment;
  x_matlabshared_tracking_inter_T cCostCalculator;
  y_matlabshared_tracking_inter_T *cAssigner;
  c_trackingKF_possibleMOT_Mode_T _pobj0[401];
  c_trackHistoryLogic_possibleM_T _pobj1[200];
  v_matlabshared_tracking_inter_T _pobj2[200];
  w_matlabshared_tracking_inter_T _pobj3;
  y_matlabshared_tracking_inter_T _pobj4;
};

#endif                              /* struct_multiObjectTracker_possibleMO_T */

/* Parameters (default storage) */
typedef struct P_possibleMOT_Model_T_ P_possibleMOT_Model_T;

/* Forward declaration for rtModel */
typedef struct tag_RTM_possibleMOT_Model_T RT_MODEL_possibleMOT_Model_T;

#endif                               /* RTW_HEADER_possibleMOT_Model_types_h_ */
