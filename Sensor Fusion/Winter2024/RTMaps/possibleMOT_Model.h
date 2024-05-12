/*
 * possibleMOT_Model.h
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

#ifndef RTW_HEADER_possibleMOT_Model_h_
#define RTW_HEADER_possibleMOT_Model_h_
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "possibleMOT_Model_types.h"

extern "C"
{

#include "rt_nonfinite.h"

}

extern "C"
{

#include "rtGetInf.h"

}

extern "C"
{

#include "rtGetNaN.h"

}

#include <cstring>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block signals (default storage) */
struct B_possibleMOT_Model_T {
  objectDetection trackDetections_data[20];
};

/* Block states (default storage) for system '<Root>' */
struct DW_possibleMOT_Model_T {
  multiObjectTracker_possibleMO_T obj; /* '<Root>/Multi-Object Tracker' */
  boolean_T objisempty;                /* '<Root>/Multi-Object Tracker' */
};

/* External inputs (root inport signals with default storage) */
struct ExtU_possibleMOT_Model_T {
  real_T NumDetections;                /* '<Root>/Input1' */
  boolean_T IsValidTime;               /* '<Root>/Input2' */
  real_T Time;                         /* '<Root>/Time' */
  real_T Time1;                        /* '<Root>/Time1' */
  real_T Time2;                        /* '<Root>/Time2' */
  real_T Time3;                        /* '<Root>/Time3' */
  real_T Time4;                        /* '<Root>/Time4' */
  real_T Time5[6];                     /* '<Root>/Time5' */
  real_T Time6[36];                    /* '<Root>/Time6' */
};

/* External outputs (root outports fed by signals with default storage) */
struct ExtY_possibleMOT_Model_T {
  BusMultiObjectTracker1 Output;       /* '<Root>/Output' */
};

/* Parameters (default storage) */
struct P_possibleMOT_Model_T_ {
  real_T Constant5_Value;              /* Expression: 1
                                        * Referenced by: '<S1>/Constant5'
                                        */
  real_T Constant1_Value[3];           /* Expression: [1 ; 2; 3]
                                        * Referenced by: '<S1>/Constant1'
                                        */
  real_T Constant2_Value[9];           /* Expression: [1 2 3; 4 5 6; 7 8 9]
                                        * Referenced by: '<S1>/Constant2'
                                        */
  real_T Constant3_Value;              /* Expression: 1
                                        * Referenced by: '<S1>/Constant3'
                                        */
  real_T Constant4_Value;              /* Expression: 1
                                        * Referenced by: '<S1>/Constant4'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_possibleMOT_Model_T {
  const char_T *errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
  } Timing;
};

/* Block parameters (default storage) */
#ifdef __cplusplus

extern "C"
{

#endif

  extern P_possibleMOT_Model_T possibleMOT_Model_P;

#ifdef __cplusplus

}

#endif

/* Block signals (default storage) */
#ifdef __cplusplus

extern "C"
{

#endif

  extern struct B_possibleMOT_Model_T possibleMOT_Model_B;

#ifdef __cplusplus

}

#endif

/* Block states (default storage) */
extern struct DW_possibleMOT_Model_T possibleMOT_Model_DW;

#ifdef __cplusplus

extern "C"
{

#endif

  /* External inputs (root inport signals with default storage) */
  extern struct ExtU_possibleMOT_Model_T possibleMOT_Model_U;

  /* External outputs (root outports fed by signals with default storage) */
  extern struct ExtY_possibleMOT_Model_T possibleMOT_Model_Y;

#ifdef __cplusplus

}

#endif

/* External data declarations for dependent source files */
extern const BusMultiObjectTracker1 possibleMOT_Model_rtZBusMultiOb;/* BusMultiObjectTracker1 ground */

#ifdef __cplusplus

extern "C"
{

#endif

  /* Model entry point functions */
  extern void possibleMOT_Model_initialize(void);
  extern void possibleMOT_Model_step(void);
  extern void possibleMOT_Model_terminate(void);

#ifdef __cplusplus

}

#endif

/* Real-time Model object */
#ifdef __cplusplus

extern "C"
{

#endif

  extern RT_MODEL_possibleMOT_Model_T *const possibleMOT_Model_M;

#ifdef __cplusplus

}

#endif

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'possibleMOT_Model'
 * '<S1>'   : 'possibleMOT_Model/SensorDetection_1'
 */
#endif                                 /* RTW_HEADER_possibleMOT_Model_h_ */
