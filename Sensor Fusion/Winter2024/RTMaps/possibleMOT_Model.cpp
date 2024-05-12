/*
 * possibleMOT_Model.cpp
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

#include "possibleMOT_Model.h"
#include "possibleMOT_Model_types.h"
#include "rtwtypes.h"
#include "coder_array.h"
#include <cstring>
#include <cmath>
#include "coder_bounded_array.h"
#include <emmintrin.h>
#include "possibleMOT_Model_private.h"

extern "C"
{

#include "rt_nonfinite.h"

}

/* Block signals (default storage) */
B_possibleMOT_Model_T possibleMOT_Model_B;

/* Block states (default storage) */
DW_possibleMOT_Model_T possibleMOT_Model_DW;

/* External inputs (root inport signals with default storage) */
ExtU_possibleMOT_Model_T possibleMOT_Model_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_possibleMOT_Model_T possibleMOT_Model_Y;

/* Real-time model */
RT_MODEL_possibleMOT_Model_T possibleMOT_Model_M_{ };

RT_MODEL_possibleMOT_Model_T *const possibleMOT_Model_M{ &possibleMOT_Model_M_ };

/* Forward declaration for local functions */
static void multiObjectTracker_setupDetecti(multiObjectTracker_possibleMO_T *obj,
  real_T detections_NumDetections, real_T detections_Detections_Time, const
  real_T detections_Detections_Measureme[6], const real_T
  detections_Detections_Measure_0[36], real_T detections_Detections_SensorInd,
  real_T detections_Detections_ObjectCla, real_T detections_Detections_Measure_1,
  const real_T detections_Detections_Measure_2[3], const real_T
  detections_Detections_Measure_3[9], real_T detections_Detections_Measure_4,
  real_T detections_Detections_Measure_5, real_T detections_Detections_ObjectAtt,
  real_T detections_Detections_ObjectA_0, w_matlabshared_tracking_inter_T
  *iobj_0);
static c_trackingKF_possibleMOT_Mode_T *po_helperInitSimulinkDemoFilter(const
  real_T detection_Measurement[6], const real_T detection_MeasurementNoise[36],
  c_trackingKF_possibleMOT_Mode_T *iobj_0);
static c_trackingKF_possibleMOT_Mode_T *possibleMOT_Mo_trackingKF_clone(const
  c_trackingKF_possibleMOT_Mode_T *KF, c_trackingKF_possibleMOT_Mode_T *iobj_0);
static void possibleMOT_ObjectTrack_nullify(v_matlabshared_tracking_inter_T
  *track);
static v_matlabshared_tracking_inter_T *TrackManager_createSampleTrack(const
  multiObjectTracker_possibleMO_T *obj, c_trackingKF_possibleMOT_Mode_T *iobj_0,
  c_trackHistoryLogic_possibleM_T *iobj_1, v_matlabshared_tracking_inter_T
  *iobj_2);
static v_matlabshared_tracking_inter_T *possibleMOT_Mo_ObjectTrack_copy
  (v_matlabshared_tracking_inter_T *track, v_matlabshared_tracking_inter_T
   *iobj_0, c_trackHistoryLogic_possibleM_T *iobj_1,
   c_trackingKF_possibleMOT_Mode_T *iobj_2);
static void possible_TrackManager_setupImpl(multiObjectTracker_possibleMO_T *obj,
  real_T detections_NumDetections, real_T detections_Detections_Time, const
  real_T detections_Detections_Measureme[6], const real_T
  detections_Detections_Measure_0[36], real_T detections_Detections_SensorInd,
  real_T detections_Detections_ObjectCla, real_T detections_Detections_Measure_1,
  const real_T detections_Detections_Measure_2[3], const real_T
  detections_Detections_Measure_3[9], real_T detections_Detections_Measure_4,
  real_T detections_Detections_Measure_5, real_T detections_Detections_ObjectAtt,
  real_T detections_Detections_ObjectA_0);
static void possi_ObjectTrack_trackToStruct(v_matlabshared_tracking_inter_T
  *track, sArCRpd1lmVEl4JRGErKViE_possi_T *trackStruct);
static void possibleMOT_Mo_SystemCore_setup(multiObjectTracker_possibleMO_T *obj,
  real_T varargin_1_NumDetections, real_T varargin_1_Detections_Time, const
  real_T varargin_1_Detections_Measureme[6], const real_T
  varargin_1_Detections_Measure_0[36], real_T varargin_1_Detections_SensorInd,
  real_T varargin_1_Detections_ObjectCla, real_T varargin_1_Detections_Measure_1,
  const real_T varargin_1_Detections_Measure_2[3], const real_T
  varargin_1_Detections_Measure_3[9], real_T varargin_1_Detections_Measure_4,
  real_T varargin_1_Detections_Measure_5, real_T varargin_1_Detections_ObjectAtt,
  real_T varargin_1_Detections_ObjectA_0);
static void possibleMO_GNNTracker_resetImpl(multiObjectTracker_possibleMO_T *obj);
static void possibleMOT_Model_sort(const uint32_T x_data[], const int32_T
  x_size[2], uint32_T b_x_data[], int32_T b_x_size[2]);
static void possibleMOT_Model_merge_iq(const int32_T idx[20], const uint32_T x
  [20], int32_T offset, int32_T np, int32_T nq, int32_T iwork[20], uint32_T
  xwork[20], int32_T b_idx[20], uint32_T b_x[20]);
static void possibleMOT_Model_sort_i(const uint32_T x[20], uint32_T b_x[20]);
static void possibleMOT_Model_do_vectors(const uint32_T a_data[], const int32_T
  a_size[2], const uint32_T b[20], uint32_T c_data[], int32_T c_size[2], int32_T
  ia_data[], int32_T ia_size[1], int32_T ib_size[1]);
static void TrackManager_getLiveTrackIndice(const
  multiObjectTracker_possibleMO_T *obj, int32_T indices_data[], int32_T
  indices_size[2]);
static void possibleMOT_Model_unique_vector(const real_T a_data[], const int32_T
  a_size[2], real_T b_data[], int32_T b_size[2]);
static void possibleMOT_Mo_binary_expand_op(boolean_T in1_data[], int32_T
  in1_size[2], const real_T in2_data[], const int32_T in2_size[2], real_T in3,
  const boolean_T in4_data[], const int32_T in4_size[2]);
static void pos_GNNTracker_selectDetections(const real_T origSen_data[], const
  int32_T origSen_size[2], real_T sensorID, const boolean_T insequence_data[],
  const int32_T insequence_size[2], int32_T idx_data[], int32_T idx_size[2]);
static void possibleMOT_Model_merge_iq4(int32_T idx_data[], real_T x_data[],
  int32_T offset, int32_T np, int32_T nq, int32_T iwork_data[], real_T
  xwork_data[]);
static void possibleMOT_Model_sort_iq4(real_T x_data[], const int32_T x_size[1],
  int32_T idx_data[], int32_T idx_size[1]);
static void possibleMOT__predictTrackFilter(c_trackingKF_possibleMOT_Mode_T
  *filter, real_T dt);
static void possibleMOT_Model_xzgetrf(const real_T A[36], real_T b_A[36],
  int32_T ipiv[6], int32_T *info);
static void possibleMOT_Model_xpotrf(const real_T A[36], real_T b_A[36], int32_T
  *info);
static real_T possibleMOT_Model_xnrm2(int32_T n, const real_T x[36], int32_T ix0);
static real_T possibleMOT_Model_xdotc(int32_T n, const real_T x[36], int32_T ix0,
  const real_T y[36], int32_T iy0);
static void possibleMOT_Model_xaxpy(int32_T n, real_T a, int32_T ix0, const
  real_T y[36], int32_T iy0, real_T b_y[36]);
static real_T possibleMOT_Model_xnrm2_iq4(int32_T n, const real_T x[6], int32_T
  ix0);
static void possibleMOT_Model_xaxpy_iq4(int32_T n, real_T a, const real_T x[36],
  int32_T ix0, real_T y[6], int32_T iy0);
static void possibleMOT_Model_xaxpy_iq(int32_T n, real_T a, const real_T x[6],
  int32_T ix0, const real_T y[36], int32_T iy0, real_T b_y[36]);
static void possibleMOT_Model_xswap(const real_T x[36], int32_T ix0, int32_T iy0,
  real_T b_x[36]);
static void possibleMOT_Model_xrotg(real_T a, real_T b, real_T *b_a, real_T *b_b,
  real_T *c, real_T *s);
static void possibleMOT_Model_xrot(const real_T x[36], int32_T ix0, int32_T iy0,
  real_T c, real_T s, real_T b_x[36]);
static void possibleMOT_Model_svd(const real_T A[36], real_T U[36], real_T s[6],
  real_T V[36]);
static void possibleMOT_Model_mrdiv(const real_T A[6], const real_T B[36],
  real_T Y[6]);
static real_T ObjectTrack_calcCostOneDetectio(v_matlabshared_tracking_inter_T
  *track, const real_T detection_Measurement[6]);
static void GNNTracker_calcCostMatrixAllSen(multiObjectTracker_possibleMO_T *obj,
  const objectDetection dets_data[], const int32_T dets_size[1], real_T
  overallCostMatrix_data[], int32_T overallCostMatrix_size[1]);
static int32_T possi_minPriorityQueue_percUp_i(int32_T obj_heap_data[], int32_T
  obj_indexToHeap_data[], int32_T obj_len, int32_T i, const real_T dist_data[]);
static void possibleMOT_Mod_perfectMatching(const coder::array<real_T, 2U> &A,
  int32_T m1_data[], int32_T m1_size[1], int32_T m2_data[], int32_T m2_size[1]);
static void possibleMOT_Mod_SystemCore_step(y_matlabshared_tracking_inter_T *obj,
  const real_T varargin_1_data[], const int32_T varargin_1_size[2], uint32_T
  varargout_1_data[], int32_T varargout_1_size[2]);
static void possibleMOT__binary_expand_op_2(boolean_T in1_data[], int32_T
  in1_size[2], boolean_T in2, int32_T in3, int32_T in4, const boolean_T
  in5_data[], const int32_T in5_size[2]);
static void possibleMOT__binary_expand_op_1(boolean_T in1_data[], int32_T
  in1_size[1], int32_T in2, int32_T in3);
static void possibleMO_GNNTracker_associate(multiObjectTracker_possibleMO_T *obj,
  const real_T costMatrix_data[], const int32_T costMatrix_size[1], uint32_T
  assigned_data[], int32_T assigned_size[2], uint32_T unassignedTrs_data[],
  int32_T unassignedTrs_size[1], uint32_T unassignedDets_data[], int32_T
  unassignedDets_size[1]);
static void possibleMOT_Model_eml_find(const boolean_T x[20], int32_T i_data[],
  int32_T i_size[2]);
static void possi_GNNTracker_initiateTracks(multiObjectTracker_possibleMO_T *obj,
  const int32_T OverallUnassigned_size[1], const objectDetection dets_data[],
  const int32_T dets_size[1], uint32_T initTrIDs_data[], int32_T initTrIDs_size
  [2]);
static void possibleMOT_Mod_unique_vector_i(const uint32_T a_data[], const
  int32_T a_size[1], uint32_T b_data[], int32_T b_size[1]);
static void GNNTracker_updateAssignedTracks(multiObjectTracker_possibleMO_T *obj,
  const uint32_T OverallAssignments_data[], const int32_T
  OverallAssignments_size[2], const objectDetection dets_data[]);
static void possib_GNNTracker_coreAlgorithm(multiObjectTracker_possibleMO_T *obj,
  const objectDetection dets_data[], const int32_T dets_size[1], real_T b_time);
static void possibleMOT__SystemCore_release(multiObjectTracker_possibleMO_T *obj);
const BusMultiObjectTracker1 possibleMOT_Model_rtZBusMultiOb{ 0.0,/* NumTracks */
  { { 0U,                              /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    }, { 0U,                           /* TrackID */
      0U,                              /* BranchID */
      0U,                              /* SourceIndex */
      0.0,                             /* UpdateTime */
      0U,                              /* Age */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* State */

      { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
        0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0 },/* StateCovariance */
      0.0,                             /* ObjectClassID */
      trackLogicType::Invalid,         /* TrackLogic */

      { false, false, false, false, false },/* TrackLogicState */
      false,                           /* IsConfirmed */
      false,                           /* IsCoasted */
      false,                           /* IsSelfReported */

      { { 0.0,                         /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        }, { 0.0,                      /* TargetIndex */
          0.0                          /* SNR */
        } }                            /* ObjectAttributes */
    } }                                /* Tracks */
};

int32_T div_nde_s32_floor(int32_T numerator, int32_T denominator)
{
  return (((numerator < 0) != (denominator < 0)) && (numerator % denominator !=
           0) ? -1 : 0) + numerator / denominator;
}

static void multiObjectTracker_setupDetecti(multiObjectTracker_possibleMO_T *obj,
  real_T detections_NumDetections, real_T detections_Detections_Time, const
  real_T detections_Detections_Measureme[6], const real_T
  detections_Detections_Measure_0[36], real_T detections_Detections_SensorInd,
  real_T detections_Detections_ObjectCla, real_T detections_Detections_Measure_1,
  const real_T detections_Detections_Measure_2[3], const real_T
  detections_Detections_Measure_3[9], real_T detections_Detections_Measure_4,
  real_T detections_Detections_Measure_5, real_T detections_Detections_ObjectAtt,
  real_T detections_Detections_ObjectA_0, w_matlabshared_tracking_inter_T
  *iobj_0)
{
  w_matlabshared_tracking_inter_T *obj_0;
  iobj_0->isInitialized = 0;
  obj->cDetectionManager = iobj_0;
  obj_0 = obj->cDetectionManager;
  obj_0->isInitialized = 1;
  obj_0->pDetections.Time = detections_Detections_Time;
  for (int32_T i{0}; i < 6; i++) {
    obj_0->pDetections.Measurement[i] = detections_Detections_Measureme[i];
  }

  for (int32_T i{0}; i < 36; i++) {
    obj_0->pDetections.MeasurementNoise[i] = detections_Detections_Measure_0[i];
  }

  obj_0->pDetections.SensorIndex = detections_Detections_SensorInd;
  obj_0->pDetections.ObjectClassID = detections_Detections_ObjectCla;
  obj_0->pDetections.MeasurementParameters.Frame =
    detections_Detections_Measure_1;
  obj_0->pDetections.MeasurementParameters.OriginPosition[0] =
    detections_Detections_Measure_2[0];
  obj_0->pDetections.MeasurementParameters.OriginPosition[1] =
    detections_Detections_Measure_2[1];
  obj_0->pDetections.MeasurementParameters.OriginPosition[2] =
    detections_Detections_Measure_2[2];
  for (int32_T i{0}; i < 9; i++) {
    obj_0->pDetections.MeasurementParameters.Orientation[i] =
      detections_Detections_Measure_3[i];
  }

  obj_0->pDetections.MeasurementParameters.HasVelocity =
    detections_Detections_Measure_4;
  obj_0->pDetections.MeasurementParameters.HasElevation =
    detections_Detections_Measure_5;
  obj_0->pDetections.ObjectAttributes.TargetIndex =
    detections_Detections_ObjectAtt;
  obj_0->pDetections.ObjectAttributes.SNR = detections_Detections_ObjectA_0;
  obj_0->pOriginatingSensor = 0.0;
  obj_0->pIsOOSM = false;
  obj_0->pNumDetections = detections_NumDetections;
  obj->pSampleDetection.Time = detections_Detections_Time;
  for (int32_T i{0}; i < 6; i++) {
    obj->pSampleDetection.Measurement[i] = detections_Detections_Measureme[i];
  }

  for (int32_T i{0}; i < 36; i++) {
    obj->pSampleDetection.MeasurementNoise[i] =
      detections_Detections_Measure_0[i];
  }

  obj->pSampleDetection.SensorIndex = detections_Detections_SensorInd;
  obj->pSampleDetection.ObjectClassID = detections_Detections_ObjectCla;
  obj->pSampleDetection.MeasurementParameters.Frame =
    detections_Detections_Measure_1;
  obj->pSampleDetection.MeasurementParameters.OriginPosition[0] =
    detections_Detections_Measure_2[0];
  obj->pSampleDetection.MeasurementParameters.OriginPosition[1] =
    detections_Detections_Measure_2[1];
  obj->pSampleDetection.MeasurementParameters.OriginPosition[2] =
    detections_Detections_Measure_2[2];
  for (int32_T i{0}; i < 9; i++) {
    obj->pSampleDetection.MeasurementParameters.Orientation[i] =
      detections_Detections_Measure_3[i];
  }

  obj->pSampleDetection.MeasurementParameters.HasVelocity =
    detections_Detections_Measure_4;
  obj->pSampleDetection.MeasurementParameters.HasElevation =
    detections_Detections_Measure_5;
  obj->pSampleDetection.ObjectAttributes.TargetIndex =
    detections_Detections_ObjectAtt;
  obj->pSampleDetection.ObjectAttributes.SNR = detections_Detections_ObjectA_0;
}

static c_trackingKF_possibleMOT_Mode_T *po_helperInitSimulinkDemoFilter(const
  real_T detection_Measurement[6], const real_T detection_MeasurementNoise[36],
  c_trackingKF_possibleMOT_Mode_T *iobj_0)
{
  static const real_T tmp_6[18]{ 0.5, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.5,
    1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.5, 1.0 };

  static const int8_T tmp_4[36]{ 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1 };

  static const int8_T tmp_5[36]{ 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0,
    0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1 };

  static const int8_T tmp_7[9]{ 1, 0, 0, 0, 1, 0, 0, 0, 1 };

  c_trackingKF_possibleMOT_Mode_T *filter;
  real_T tmp_1[36];
  int32_T tmp_3;
  int8_T tmp_0[36];
  int8_T tmp[6];

  /* helperInitSimulinkDemoFilter Creates a tracking filter for the */
  /* SyntheticDataSimulinkExample demo */
  /*  */
  /*  This is a helper function for example purposes and may be removed or */
  /*  modified in the future. */
  /*  Copyright 2017 The MathWorks, Inc. */
  iobj_0->pIsStateTransitionLocked = false;
  iobj_0->pIsSmootherStateSizeInitialized = false;
  iobj_0->IsLastJacobianInitialized = false;
  iobj_0->pIsDistributionsSetup = false;
  iobj_0->pIsInitialized = false;
  for (int32_T i{0}; i < 6; i++) {
    tmp[i] = static_cast<int8_T>(i + 1);
  }

  for (int32_T i{0}; i < 6; i++) {
    for (int32_T i_0{0}; i_0 < 6; i_0++) {
      tmp_3 = 6 * i + i_0;
      iobj_0->StateTransitionModel[tmp_3] = tmp_4[((tmp[i] - 1) * 6 + tmp[i_0])
        - 1];
      tmp_0[tmp_3] = tmp_5[6 * i_0 + i];
    }
  }

  for (int32_T i{0}; i < 6; i++) {
    iobj_0->pState[i] = 0.0;
    for (int32_T i_0{0}; i_0 < 6; i_0++) {
      real_T tmp_2;
      tmp_3 = 6 * i_0 + i;
      iobj_0->pState[i] += static_cast<real_T>(tmp_0[tmp_3]) *
        detection_Measurement[i_0];
      tmp_2 = 0.0;
      for (int32_T i_1{0}; i_1 < 6; i_1++) {
        tmp_2 += static_cast<real_T>(tmp_0[6 * i_1 + i]) *
          detection_MeasurementNoise[6 * i_0 + i_1];
      }

      tmp_1[tmp_3] = tmp_2;
    }

    for (int32_T i_0{0}; i_0 < 6; i_0++) {
      tmp_3 = 6 * i_0 + i;
      iobj_0->pStateCovariance[tmp_3] = 0.0;
      for (int32_T i_1{0}; i_1 < 6; i_1++) {
        iobj_0->pStateCovariance[tmp_3] += tmp_1[6 * i_1 + i] *
          static_cast<real_T>(tmp_5[6 * i_0 + i_1]);
      }
    }
  }

  for (int32_T i{0}; i < 18; i++) {
    iobj_0->ProcessNoiseModel[i] = tmp_6[i];
  }

  for (int32_T i{0}; i < 9; i++) {
    iobj_0->pProcessNoise[i] = tmp_7[i];
  }

  for (int32_T i{0}; i < 6; i++) {
    for (int32_T i_0{0}; i_0 < 6; i_0++) {
      iobj_0->MeasurementModel[i_0 + 6 * i] = tmp_5[((i_0 + 1) + 6 * i) - 1];
    }
  }

  for (int32_T i{0}; i < 36; i++) {
    iobj_0->pMeasurementNoise[i] = detection_MeasurementNoise[i];
  }

  iobj_0->pHasPrediction = false;
  iobj_0->pWasRetrodicted = false;
  filter = iobj_0;
  iobj_0->pIsStateTransitionLocked = true;
  return filter;
}

static c_trackingKF_possibleMOT_Mode_T *possibleMOT_Mo_trackingKF_clone(const
  c_trackingKF_possibleMOT_Mode_T *KF, c_trackingKF_possibleMOT_Mode_T *iobj_0)
{
  static const real_T tmp_2[18]{ 0.5, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.5,
    1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.5, 1.0 };

  static const int8_T tmp_0[36]{ 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1 };

  static const int8_T tmp_1[36]{ 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0,
    0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1 };

  static const int8_T tmp_3[9]{ 1, 0, 0, 0, 1, 0, 0, 0, 1 };

  c_trackingKF_possibleMOT_Mode_T *newKF;
  real_T varargin_4[36];
  real_T ProcessNoiseModel[18];
  real_T KF_0[9];
  real_T b_value[6];
  int8_T tmp[6];
  for (int32_T i{0}; i < 6; i++) {
    b_value[i] = KF->pState[i];
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    varargin_4[i_0] = KF->MeasurementModel[i_0];
  }

  iobj_0->pIsStateTransitionLocked = false;
  iobj_0->pIsSmootherStateSizeInitialized = false;
  iobj_0->IsLastJacobianInitialized = false;
  iobj_0->pIsDistributionsSetup = false;
  iobj_0->pIsInitialized = false;
  for (int32_T i_0{0}; i_0 < 6; i_0++) {
    tmp[i_0] = static_cast<int8_T>(i_0 + 1);
  }

  for (int32_T i{0}; i < 6; i++) {
    for (int32_T i_0{0}; i_0 < 6; i_0++) {
      iobj_0->StateTransitionModel[i_0 + 6 * i] = tmp_1[((tmp[i] - 1) * 6 +
        tmp[i_0]) - 1];
    }

    iobj_0->pState[i] = b_value[i];
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    iobj_0->pStateCovariance[i_0] = tmp_0[i_0];
  }

  for (int32_T i_0{0}; i_0 < 18; i_0++) {
    iobj_0->ProcessNoiseModel[i_0] = tmp_2[i_0];
  }

  for (int32_T i_0{0}; i_0 < 9; i_0++) {
    iobj_0->pProcessNoise[i_0] = tmp_3[i_0];
  }

  for (int32_T i_0{0}; i_0 < 6; i_0++) {
    for (int32_T i{0}; i < 6; i++) {
      iobj_0->MeasurementModel[i + 6 * i_0] = varargin_4[((i + 1) + 6 * i_0) - 1];
    }
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    iobj_0->pMeasurementNoise[i_0] = tmp_0[i_0];
  }

  iobj_0->pHasPrediction = false;
  iobj_0->pWasRetrodicted = false;
  newKF = iobj_0;
  iobj_0->pIsStateTransitionLocked = true;
  iobj_0->pIsStateTransitionLocked = false;
  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    varargin_4[i_0] = KF->StateTransitionModel[i_0];
  }

  for (int32_T i_0{0}; i_0 < 6; i_0++) {
    for (int32_T i{0}; i < 6; i++) {
      iobj_0->StateTransitionModel[i + 6 * i_0] = varargin_4[((i + 1) + 6 * i_0)
        - 1];
    }
  }

  iobj_0->pIsStateTransitionLocked = KF->pIsStateTransitionLocked;
  for (int32_T i_0{0}; i_0 < 18; i_0++) {
    ProcessNoiseModel[i_0] = KF->ProcessNoiseModel[i_0];
  }

  for (int32_T i_0{0}; i_0 < 18; i_0++) {
    iobj_0->ProcessNoiseModel[i_0] = ProcessNoiseModel[i_0];
  }

  iobj_0->pHasPrediction = KF->pHasPrediction;
  for (int32_T i_0{0}; i_0 < 6; i_0++) {
    b_value[i_0] = KF->pState[i_0];
  }

  for (int32_T i_0{0}; i_0 < 6; i_0++) {
    iobj_0->pState[i_0] = b_value[i_0];
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    varargin_4[i_0] = KF->pStateCovariance[i_0];
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    iobj_0->pStateCovariance[i_0] = varargin_4[i_0];
  }

  for (int32_T i_0{0}; i_0 < 9; i_0++) {
    KF_0[i_0] = KF->pProcessNoise[i_0];
  }

  for (int32_T i_0{0}; i_0 < 9; i_0++) {
    iobj_0->pProcessNoise[i_0] = KF_0[i_0];
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    varargin_4[i_0] = KF->pMeasurementNoise[i_0];
  }

  for (int32_T i_0{0}; i_0 < 36; i_0++) {
    iobj_0->pMeasurementNoise[i_0] = varargin_4[i_0];
  }

  iobj_0->pIsSmootherStateSizeInitialized = KF->pIsSmootherStateSizeInitialized;
  iobj_0->IsLastJacobianInitialized = KF->IsLastJacobianInitialized;
  if (KF->pIsDistributionsSetup) {
    iobj_0->pIsDistributionsSetup = KF->pIsDistributionsSetup;
  }

  iobj_0->pShouldWarn = KF->pShouldWarn;
  iobj_0->pWasRetrodicted = KF->pWasRetrodicted;
  return newKF;
}

static void possibleMOT_ObjectTrack_nullify(v_matlabshared_tracking_inter_T
  *track)
{
  c_trackHistoryLogic_possibleM_T *obj;
  c_trackingKF_possibleMOT_Mode_T *KF;
  int8_T b_I[36];
  track->BranchID = 0U;
  track->TrackID = 0U;
  track->IsConfirmed = false;
  track->ObjectClassID = 0.0;
  for (int32_T i{0}; i < 20; i++) {
    track->pObjectAttributes[i].TargetIndex = 0.0;
    track->pObjectAttributes[i].SNR = 0.0;
  }

  for (int32_T i{0}; i < 20; i++) {
    track->pUsedObjectAttributes[i] = false;
  }

  track->UpdateTime = 0.0;
  track->Time = 0.0;
  track->pAge = 0U;
  track->pIsCoasted = true;
  obj = track->TrackLogic;
  for (int32_T i{0}; i < 50; i++) {
    obj->pRecentHistory[i] = false;
  }

  obj->pIsFirstUpdate = true;
  KF = track->Filter;
  for (int32_T i{0}; i < 6; i++) {
    KF->pState[i] = 0.0;
  }

  for (int32_T i{0}; i < 36; i++) {
    b_I[i] = 0;
  }

  for (int32_T i{0}; i < 6; i++) {
    b_I[i + 6 * i] = 1;
  }

  for (int32_T i{0}; i < 36; i++) {
    KF->pStateCovariance[i] = b_I[i];
  }

  KF = track->pDistanceFilter;
  for (int32_T i{0}; i < 6; i++) {
    KF->pState[i] = 0.0;
  }

  for (int32_T i{0}; i < 36; i++) {
    b_I[i] = 0;
  }

  for (int32_T i{0}; i < 6; i++) {
    b_I[i + 6 * i] = 1;
  }

  for (int32_T i{0}; i < 36; i++) {
    KF->pStateCovariance[i] = b_I[i];
  }
}

static v_matlabshared_tracking_inter_T *TrackManager_createSampleTrack(const
  multiObjectTracker_possibleMO_T *obj, c_trackingKF_possibleMOT_Mode_T *iobj_0,
  c_trackHistoryLogic_possibleM_T *iobj_1, v_matlabshared_tracking_inter_T
  *iobj_2)
{
  ObjectAttribute b[20];
  ObjectAttribute detection_ObjectAttributes;
  c_trackingKF_possibleMOT_Mode_T *filter;
  v_matlabshared_tracking_inter_T *track;
  real_T detection_MeasurementNoise[36];
  real_T detection_Measurement[6];
  real_T detection_ObjectClassID;
  int32_T i;
  for (i = 0; i < 6; i++) {
    detection_Measurement[i] = obj->pSampleDetection.Measurement[i];
  }

  for (i = 0; i < 36; i++) {
    detection_MeasurementNoise[i] = obj->pSampleDetection.MeasurementNoise[i];
  }

  detection_ObjectClassID = obj->pSampleDetection.ObjectClassID;
  detection_ObjectAttributes = obj->pSampleDetection.ObjectAttributes;
  for (i = 0; i < 50; i++) {
    iobj_1->pRecentHistory[i] = false;
  }

  filter = po_helperInitSimulinkDemoFilter(detection_Measurement,
    detection_MeasurementNoise, &(&(&iobj_0[0])[0])[0]);
  filter->pShouldWarn = false;
  track = iobj_2;
  iobj_2->BranchID = 1U;
  iobj_2->TrackID = 0U;
  iobj_2->Filter = filter;
  iobj_2->pDistanceFilter = possibleMOT_Mo_trackingKF_clone(filter, &(&(&iobj_0
    [0])[0])[1]);
  iobj_2->UpdateTime = 0.0;
  iobj_2->Time = 0.0;
  iobj_2->ObjectClassID = detection_ObjectClassID;
  iobj_2->TrackLogic = iobj_1;
  iobj_2->IsConfirmed = false;
  for (i = 0; i < 20; i++) {
    iobj_2->pUsedObjectAttributes[i] = false;
  }

  for (i = 0; i < 20; i++) {
    b[i] = detection_ObjectAttributes;
  }

  for (i = 0; i < 20; i++) {
    iobj_2->pObjectAttributes[i] = b[i];
  }

  iobj_2->pUsedObjectAttributes[0] = true;
  possibleMOT_ObjectTrack_nullify(iobj_2);
  return track;
}

static v_matlabshared_tracking_inter_T *possibleMOT_Mo_ObjectTrack_copy
  (v_matlabshared_tracking_inter_T *track, v_matlabshared_tracking_inter_T
   *iobj_0, c_trackHistoryLogic_possibleM_T *iobj_1,
   c_trackingKF_possibleMOT_Mode_T *iobj_2)
{
  ObjectAttribute b[20];
  ObjectAttribute c;
  c_trackHistoryLogic_possibleM_T *obj;
  c_trackingKF_possibleMOT_Mode_T *KF2;
  c_trackingKF_possibleMOT_Mode_T *filter;
  v_matlabshared_tracking_inter_T *newTrack;
  real_T b_value_0[36];
  real_T b_value_1[9];
  real_T b_value[6];
  real_T varargin_10;
  real_T varargin_6;
  int32_T i;
  int32_T i_0;
  int32_T tmp_1;
  uint32_T varargin_2;
  uint32_T varargin_4;
  int8_T tmp[6];
  int8_T tmp_0[3];
  boolean_T track_0[20];
  boolean_T varargin_22;
  filter = possibleMOT_Mo_trackingKF_clone(track->Filter, &iobj_2[0]);
  obj = track->TrackLogic;
  for (i = 0; i < 50; i++) {
    iobj_1->pRecentHistory[i] = false;
  }

  *iobj_1 = *obj;
  c = track->pObjectAttributes[0];
  varargin_2 = track->BranchID;
  varargin_4 = track->TrackID;
  varargin_6 = track->Time;
  varargin_10 = track->ObjectClassID;
  varargin_22 = track->IsConfirmed;
  newTrack = iobj_0;
  iobj_0->BranchID = varargin_2;
  iobj_0->TrackID = varargin_4;
  iobj_0->Filter = filter;
  iobj_0->pDistanceFilter = possibleMOT_Mo_trackingKF_clone(filter, &iobj_2[1]);
  iobj_0->UpdateTime = varargin_6;
  iobj_0->Time = varargin_6;
  iobj_0->ObjectClassID = varargin_10;
  iobj_0->TrackLogic = iobj_1;
  iobj_0->IsConfirmed = varargin_22;
  for (i = 0; i < 20; i++) {
    iobj_0->pUsedObjectAttributes[i] = false;
  }

  for (i = 0; i < 20; i++) {
    b[i] = c;
  }

  for (i = 0; i < 20; i++) {
    iobj_0->pObjectAttributes[i] = b[i];
  }

  iobj_0->pUsedObjectAttributes[0] = true;
  for (i = 0; i < 20; i++) {
    iobj_0->pObjectAttributes[i] = track->pObjectAttributes[i];
  }

  iobj_0->UpdateTime = track->UpdateTime;
  iobj_0->pIsCoasted = track->pIsCoasted;
  for (i = 0; i < 20; i++) {
    track_0[i] = track->pUsedObjectAttributes[i];
  }

  for (i = 0; i < 20; i++) {
    iobj_0->pUsedObjectAttributes[i] = track_0[i];
  }

  iobj_0->pAge = track->pAge;
  filter = iobj_0->Filter;
  KF2 = track->Filter;
  for (i = 0; i < 6; i++) {
    b_value[i] = KF2->pState[i];
  }

  for (i = 0; i < 6; i++) {
    filter->pState[i] = b_value[i];
  }

  for (i = 0; i < 36; i++) {
    b_value_0[i] = KF2->pStateCovariance[i];
  }

  for (i = 0; i < 6; i++) {
    tmp[i] = static_cast<int8_T>(i + 1);
  }

  for (i = 0; i < 6; i++) {
    for (i_0 = 0; i_0 < 6; i_0++) {
      filter->pStateCovariance[i_0 + 6 * i] = b_value_0[((tmp[i] - 1) * 6 +
        tmp[i_0]) - 1];
    }
  }

  for (i = 0; i < 36; i++) {
    b_value_0[i] = KF2->pMeasurementNoise[i];
  }

  for (i = 0; i < 6; i++) {
    for (i_0 = 0; i_0 < 6; i_0++) {
      tmp_1 = ((i_0 + 1) + 6 * i) - 1;
      filter->pMeasurementNoise[tmp_1] = b_value_0[tmp_1];
    }
  }

  for (i = 0; i < 9; i++) {
    b_value_1[i] = KF2->pProcessNoise[i];
  }

  tmp_0[0] = 1;
  tmp_0[1] = 2;
  tmp_0[2] = 3;
  for (i = 0; i < 3; i++) {
    i_0 = (tmp_0[i] - 1) * 3;
    filter->pProcessNoise[3 * i] = b_value_1[i_0];
    filter->pProcessNoise[3 * i + 1] = b_value_1[i_0 + 1];
    filter->pProcessNoise[3 * i + 2] = b_value_1[i_0 + 2];
  }

  filter->pWasRetrodicted = KF2->pWasRetrodicted;
  filter = iobj_0->pDistanceFilter;
  KF2 = track->pDistanceFilter;
  for (i = 0; i < 6; i++) {
    b_value[i] = KF2->pState[i];
  }

  for (i = 0; i < 6; i++) {
    filter->pState[i] = b_value[i];
  }

  for (i = 0; i < 36; i++) {
    b_value_0[i] = KF2->pStateCovariance[i];
  }

  for (i = 0; i < 6; i++) {
    for (i_0 = 0; i_0 < 6; i_0++) {
      filter->pStateCovariance[i_0 + 6 * i] = b_value_0[((i_0 + 1) + 6 * i) - 1];
    }
  }

  for (i = 0; i < 36; i++) {
    b_value_0[i] = KF2->pMeasurementNoise[i];
  }

  for (i = 0; i < 6; i++) {
    for (i_0 = 0; i_0 < 6; i_0++) {
      tmp_1 = ((i_0 + 1) + 6 * i) - 1;
      filter->pMeasurementNoise[tmp_1] = b_value_0[tmp_1];
    }
  }

  for (i = 0; i < 9; i++) {
    b_value_1[i] = KF2->pProcessNoise[i];
  }

  for (i = 0; i < 3; i++) {
    filter->pProcessNoise[3 * i] = b_value_1[3 * i];
    i_0 = 3 * i + 1;
    filter->pProcessNoise[i_0] = b_value_1[i_0];
    i_0 = 3 * i + 2;
    filter->pProcessNoise[i_0] = b_value_1[i_0];
  }

  filter->pWasRetrodicted = KF2->pWasRetrodicted;
  return newTrack;
}

static void possible_TrackManager_setupImpl(multiObjectTracker_possibleMO_T *obj,
  real_T detections_NumDetections, real_T detections_Detections_Time, const
  real_T detections_Detections_Measureme[6], const real_T
  detections_Detections_Measure_0[36], real_T detections_Detections_SensorInd,
  real_T detections_Detections_ObjectCla, real_T detections_Detections_Measure_1,
  const real_T detections_Detections_Measure_2[3], const real_T
  detections_Detections_Measure_3[9], real_T detections_Detections_Measure_4,
  real_T detections_Detections_Measure_5, real_T detections_Detections_ObjectAtt,
  real_T detections_Detections_ObjectA_0)
{
  c_trackHistoryLogic_possibleM_T lobj_3;
  c_trackingKF_possibleMOT_Mode_T lobj_2[2];
  c_trackingKF_possibleMOT_Mode_T f;
  v_matlabshared_tracking_inter_T *tracks[200];
  v_matlabshared_tracking_inter_T *tracks_0[200];
  v_matlabshared_tracking_inter_T track;
  int32_T i;
  multiObjectTracker_setupDetecti(obj, detections_NumDetections,
    detections_Detections_Time, detections_Detections_Measureme,
    detections_Detections_Measure_0, detections_Detections_SensorInd,
    detections_Detections_ObjectCla, detections_Detections_Measure_1,
    detections_Detections_Measure_2, detections_Detections_Measure_3,
    detections_Detections_Measure_4, detections_Detections_Measure_5,
    detections_Detections_ObjectAtt, detections_Detections_ObjectA_0,
    &obj->_pobj3);
  obj->pLastTimeStamp = -2.2204460492503131E-16;
  po_helperInitSimulinkDemoFilter(obj->pSampleDetection.Measurement,
    obj->pSampleDetection.MeasurementNoise, &f);
  TrackManager_createSampleTrack(obj, &lobj_2[0], &lobj_3, &track);
  tracks[0] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[0],
    &obj->_pobj1[0], &obj->_pobj0[0]);
  tracks[1] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[1],
    &obj->_pobj1[1], &obj->_pobj0[2]);
  tracks[2] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[2],
    &obj->_pobj1[2], &obj->_pobj0[4]);
  tracks[3] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[3],
    &obj->_pobj1[3], &obj->_pobj0[6]);
  tracks[4] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[4],
    &obj->_pobj1[4], &obj->_pobj0[8]);
  tracks[5] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[5],
    &obj->_pobj1[5], &obj->_pobj0[10]);
  tracks[6] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[6],
    &obj->_pobj1[6], &obj->_pobj0[12]);
  tracks[7] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[7],
    &obj->_pobj1[7], &obj->_pobj0[14]);
  tracks[8] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[8],
    &obj->_pobj1[8], &obj->_pobj0[16]);
  tracks[9] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[9],
    &obj->_pobj1[9], &obj->_pobj0[18]);
  tracks[10] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[10],
    &obj->_pobj1[10], &obj->_pobj0[20]);
  tracks[11] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[11],
    &obj->_pobj1[11], &obj->_pobj0[22]);
  tracks[12] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[12],
    &obj->_pobj1[12], &obj->_pobj0[24]);
  tracks[13] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[13],
    &obj->_pobj1[13], &obj->_pobj0[26]);
  tracks[14] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[14],
    &obj->_pobj1[14], &obj->_pobj0[28]);
  tracks[15] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[15],
    &obj->_pobj1[15], &obj->_pobj0[30]);
  tracks[16] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[16],
    &obj->_pobj1[16], &obj->_pobj0[32]);
  tracks[17] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[17],
    &obj->_pobj1[17], &obj->_pobj0[34]);
  tracks[18] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[18],
    &obj->_pobj1[18], &obj->_pobj0[36]);
  tracks[19] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[19],
    &obj->_pobj1[19], &obj->_pobj0[38]);
  tracks[20] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[20],
    &obj->_pobj1[20], &obj->_pobj0[40]);
  tracks[21] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[21],
    &obj->_pobj1[21], &obj->_pobj0[42]);
  tracks[22] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[22],
    &obj->_pobj1[22], &obj->_pobj0[44]);
  tracks[23] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[23],
    &obj->_pobj1[23], &obj->_pobj0[46]);
  tracks[24] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[24],
    &obj->_pobj1[24], &obj->_pobj0[48]);
  tracks[25] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[25],
    &obj->_pobj1[25], &obj->_pobj0[50]);
  tracks[26] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[26],
    &obj->_pobj1[26], &obj->_pobj0[52]);
  tracks[27] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[27],
    &obj->_pobj1[27], &obj->_pobj0[54]);
  tracks[28] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[28],
    &obj->_pobj1[28], &obj->_pobj0[56]);
  tracks[29] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[29],
    &obj->_pobj1[29], &obj->_pobj0[58]);
  tracks[30] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[30],
    &obj->_pobj1[30], &obj->_pobj0[60]);
  tracks[31] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[31],
    &obj->_pobj1[31], &obj->_pobj0[62]);
  tracks[32] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[32],
    &obj->_pobj1[32], &obj->_pobj0[64]);
  tracks[33] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[33],
    &obj->_pobj1[33], &obj->_pobj0[66]);
  tracks[34] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[34],
    &obj->_pobj1[34], &obj->_pobj0[68]);
  tracks[35] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[35],
    &obj->_pobj1[35], &obj->_pobj0[70]);
  tracks[36] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[36],
    &obj->_pobj1[36], &obj->_pobj0[72]);
  tracks[37] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[37],
    &obj->_pobj1[37], &obj->_pobj0[74]);
  tracks[38] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[38],
    &obj->_pobj1[38], &obj->_pobj0[76]);
  tracks[39] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[39],
    &obj->_pobj1[39], &obj->_pobj0[78]);
  tracks[40] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[40],
    &obj->_pobj1[40], &obj->_pobj0[80]);
  tracks[41] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[41],
    &obj->_pobj1[41], &obj->_pobj0[82]);
  tracks[42] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[42],
    &obj->_pobj1[42], &obj->_pobj0[84]);
  tracks[43] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[43],
    &obj->_pobj1[43], &obj->_pobj0[86]);
  tracks[44] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[44],
    &obj->_pobj1[44], &obj->_pobj0[88]);
  tracks[45] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[45],
    &obj->_pobj1[45], &obj->_pobj0[90]);
  tracks[46] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[46],
    &obj->_pobj1[46], &obj->_pobj0[92]);
  tracks[47] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[47],
    &obj->_pobj1[47], &obj->_pobj0[94]);
  tracks[48] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[48],
    &obj->_pobj1[48], &obj->_pobj0[96]);
  tracks[49] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[49],
    &obj->_pobj1[49], &obj->_pobj0[98]);
  tracks[50] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[50],
    &obj->_pobj1[50], &obj->_pobj0[100]);
  tracks[51] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[51],
    &obj->_pobj1[51], &obj->_pobj0[102]);
  tracks[52] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[52],
    &obj->_pobj1[52], &obj->_pobj0[104]);
  tracks[53] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[53],
    &obj->_pobj1[53], &obj->_pobj0[106]);
  tracks[54] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[54],
    &obj->_pobj1[54], &obj->_pobj0[108]);
  tracks[55] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[55],
    &obj->_pobj1[55], &obj->_pobj0[110]);
  tracks[56] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[56],
    &obj->_pobj1[56], &obj->_pobj0[112]);
  tracks[57] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[57],
    &obj->_pobj1[57], &obj->_pobj0[114]);
  tracks[58] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[58],
    &obj->_pobj1[58], &obj->_pobj0[116]);
  tracks[59] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[59],
    &obj->_pobj1[59], &obj->_pobj0[118]);
  tracks[60] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[60],
    &obj->_pobj1[60], &obj->_pobj0[120]);
  tracks[61] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[61],
    &obj->_pobj1[61], &obj->_pobj0[122]);
  tracks[62] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[62],
    &obj->_pobj1[62], &obj->_pobj0[124]);
  tracks[63] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[63],
    &obj->_pobj1[63], &obj->_pobj0[126]);
  tracks[64] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[64],
    &obj->_pobj1[64], &obj->_pobj0[128]);
  tracks[65] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[65],
    &obj->_pobj1[65], &obj->_pobj0[130]);
  tracks[66] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[66],
    &obj->_pobj1[66], &obj->_pobj0[132]);
  tracks[67] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[67],
    &obj->_pobj1[67], &obj->_pobj0[134]);
  tracks[68] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[68],
    &obj->_pobj1[68], &obj->_pobj0[136]);
  tracks[69] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[69],
    &obj->_pobj1[69], &obj->_pobj0[138]);
  tracks[70] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[70],
    &obj->_pobj1[70], &obj->_pobj0[140]);
  tracks[71] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[71],
    &obj->_pobj1[71], &obj->_pobj0[142]);
  tracks[72] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[72],
    &obj->_pobj1[72], &obj->_pobj0[144]);
  tracks[73] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[73],
    &obj->_pobj1[73], &obj->_pobj0[146]);
  tracks[74] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[74],
    &obj->_pobj1[74], &obj->_pobj0[148]);
  tracks[75] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[75],
    &obj->_pobj1[75], &obj->_pobj0[150]);
  tracks[76] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[76],
    &obj->_pobj1[76], &obj->_pobj0[152]);
  tracks[77] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[77],
    &obj->_pobj1[77], &obj->_pobj0[154]);
  tracks[78] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[78],
    &obj->_pobj1[78], &obj->_pobj0[156]);
  tracks[79] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[79],
    &obj->_pobj1[79], &obj->_pobj0[158]);
  tracks[80] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[80],
    &obj->_pobj1[80], &obj->_pobj0[160]);
  tracks[81] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[81],
    &obj->_pobj1[81], &obj->_pobj0[162]);
  tracks[82] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[82],
    &obj->_pobj1[82], &obj->_pobj0[164]);
  tracks[83] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[83],
    &obj->_pobj1[83], &obj->_pobj0[166]);
  tracks[84] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[84],
    &obj->_pobj1[84], &obj->_pobj0[168]);
  tracks[85] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[85],
    &obj->_pobj1[85], &obj->_pobj0[170]);
  tracks[86] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[86],
    &obj->_pobj1[86], &obj->_pobj0[172]);
  tracks[87] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[87],
    &obj->_pobj1[87], &obj->_pobj0[174]);
  tracks[88] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[88],
    &obj->_pobj1[88], &obj->_pobj0[176]);
  tracks[89] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[89],
    &obj->_pobj1[89], &obj->_pobj0[178]);
  tracks[90] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[90],
    &obj->_pobj1[90], &obj->_pobj0[180]);
  tracks[91] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[91],
    &obj->_pobj1[91], &obj->_pobj0[182]);
  tracks[92] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[92],
    &obj->_pobj1[92], &obj->_pobj0[184]);
  tracks[93] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[93],
    &obj->_pobj1[93], &obj->_pobj0[186]);
  tracks[94] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[94],
    &obj->_pobj1[94], &obj->_pobj0[188]);
  tracks[95] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[95],
    &obj->_pobj1[95], &obj->_pobj0[190]);
  tracks[96] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[96],
    &obj->_pobj1[96], &obj->_pobj0[192]);
  tracks[97] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[97],
    &obj->_pobj1[97], &obj->_pobj0[194]);
  tracks[98] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[98],
    &obj->_pobj1[98], &obj->_pobj0[196]);
  tracks[99] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[99],
    &obj->_pobj1[99], &obj->_pobj0[198]);
  tracks[100] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[100],
    &obj->_pobj1[100], &obj->_pobj0[200]);
  tracks[101] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[101],
    &obj->_pobj1[101], &obj->_pobj0[202]);
  tracks[102] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[102],
    &obj->_pobj1[102], &obj->_pobj0[204]);
  tracks[103] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[103],
    &obj->_pobj1[103], &obj->_pobj0[206]);
  tracks[104] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[104],
    &obj->_pobj1[104], &obj->_pobj0[208]);
  tracks[105] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[105],
    &obj->_pobj1[105], &obj->_pobj0[210]);
  tracks[106] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[106],
    &obj->_pobj1[106], &obj->_pobj0[212]);
  tracks[107] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[107],
    &obj->_pobj1[107], &obj->_pobj0[214]);
  tracks[108] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[108],
    &obj->_pobj1[108], &obj->_pobj0[216]);
  tracks[109] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[109],
    &obj->_pobj1[109], &obj->_pobj0[218]);
  tracks[110] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[110],
    &obj->_pobj1[110], &obj->_pobj0[220]);
  tracks[111] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[111],
    &obj->_pobj1[111], &obj->_pobj0[222]);
  tracks[112] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[112],
    &obj->_pobj1[112], &obj->_pobj0[224]);
  tracks[113] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[113],
    &obj->_pobj1[113], &obj->_pobj0[226]);
  tracks[114] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[114],
    &obj->_pobj1[114], &obj->_pobj0[228]);
  tracks[115] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[115],
    &obj->_pobj1[115], &obj->_pobj0[230]);
  tracks[116] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[116],
    &obj->_pobj1[116], &obj->_pobj0[232]);
  tracks[117] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[117],
    &obj->_pobj1[117], &obj->_pobj0[234]);
  tracks[118] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[118],
    &obj->_pobj1[118], &obj->_pobj0[236]);
  tracks[119] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[119],
    &obj->_pobj1[119], &obj->_pobj0[238]);
  tracks[120] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[120],
    &obj->_pobj1[120], &obj->_pobj0[240]);
  tracks[121] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[121],
    &obj->_pobj1[121], &obj->_pobj0[242]);
  tracks[122] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[122],
    &obj->_pobj1[122], &obj->_pobj0[244]);
  tracks[123] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[123],
    &obj->_pobj1[123], &obj->_pobj0[246]);
  tracks[124] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[124],
    &obj->_pobj1[124], &obj->_pobj0[248]);
  tracks[125] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[125],
    &obj->_pobj1[125], &obj->_pobj0[250]);
  tracks[126] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[126],
    &obj->_pobj1[126], &obj->_pobj0[252]);
  tracks[127] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[127],
    &obj->_pobj1[127], &obj->_pobj0[254]);
  tracks[128] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[128],
    &obj->_pobj1[128], &obj->_pobj0[256]);
  tracks[129] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[129],
    &obj->_pobj1[129], &obj->_pobj0[258]);
  tracks[130] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[130],
    &obj->_pobj1[130], &obj->_pobj0[260]);
  tracks[131] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[131],
    &obj->_pobj1[131], &obj->_pobj0[262]);
  tracks[132] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[132],
    &obj->_pobj1[132], &obj->_pobj0[264]);
  tracks[133] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[133],
    &obj->_pobj1[133], &obj->_pobj0[266]);
  tracks[134] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[134],
    &obj->_pobj1[134], &obj->_pobj0[268]);
  tracks[135] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[135],
    &obj->_pobj1[135], &obj->_pobj0[270]);
  tracks[136] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[136],
    &obj->_pobj1[136], &obj->_pobj0[272]);
  tracks[137] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[137],
    &obj->_pobj1[137], &obj->_pobj0[274]);
  tracks[138] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[138],
    &obj->_pobj1[138], &obj->_pobj0[276]);
  tracks[139] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[139],
    &obj->_pobj1[139], &obj->_pobj0[278]);
  tracks[140] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[140],
    &obj->_pobj1[140], &obj->_pobj0[280]);
  tracks[141] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[141],
    &obj->_pobj1[141], &obj->_pobj0[282]);
  tracks[142] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[142],
    &obj->_pobj1[142], &obj->_pobj0[284]);
  tracks[143] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[143],
    &obj->_pobj1[143], &obj->_pobj0[286]);
  tracks[144] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[144],
    &obj->_pobj1[144], &obj->_pobj0[288]);
  tracks[145] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[145],
    &obj->_pobj1[145], &obj->_pobj0[290]);
  tracks[146] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[146],
    &obj->_pobj1[146], &obj->_pobj0[292]);
  tracks[147] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[147],
    &obj->_pobj1[147], &obj->_pobj0[294]);
  tracks[148] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[148],
    &obj->_pobj1[148], &obj->_pobj0[296]);
  tracks[149] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[149],
    &obj->_pobj1[149], &obj->_pobj0[298]);
  tracks[150] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[150],
    &obj->_pobj1[150], &obj->_pobj0[300]);
  tracks[151] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[151],
    &obj->_pobj1[151], &obj->_pobj0[302]);
  tracks[152] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[152],
    &obj->_pobj1[152], &obj->_pobj0[304]);
  tracks[153] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[153],
    &obj->_pobj1[153], &obj->_pobj0[306]);
  tracks[154] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[154],
    &obj->_pobj1[154], &obj->_pobj0[308]);
  tracks[155] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[155],
    &obj->_pobj1[155], &obj->_pobj0[310]);
  tracks[156] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[156],
    &obj->_pobj1[156], &obj->_pobj0[312]);
  tracks[157] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[157],
    &obj->_pobj1[157], &obj->_pobj0[314]);
  tracks[158] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[158],
    &obj->_pobj1[158], &obj->_pobj0[316]);
  tracks[159] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[159],
    &obj->_pobj1[159], &obj->_pobj0[318]);
  tracks[160] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[160],
    &obj->_pobj1[160], &obj->_pobj0[320]);
  tracks[161] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[161],
    &obj->_pobj1[161], &obj->_pobj0[322]);
  tracks[162] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[162],
    &obj->_pobj1[162], &obj->_pobj0[324]);
  tracks[163] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[163],
    &obj->_pobj1[163], &obj->_pobj0[326]);
  tracks[164] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[164],
    &obj->_pobj1[164], &obj->_pobj0[328]);
  tracks[165] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[165],
    &obj->_pobj1[165], &obj->_pobj0[330]);
  tracks[166] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[166],
    &obj->_pobj1[166], &obj->_pobj0[332]);
  tracks[167] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[167],
    &obj->_pobj1[167], &obj->_pobj0[334]);
  tracks[168] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[168],
    &obj->_pobj1[168], &obj->_pobj0[336]);
  tracks[169] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[169],
    &obj->_pobj1[169], &obj->_pobj0[338]);
  tracks[170] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[170],
    &obj->_pobj1[170], &obj->_pobj0[340]);
  tracks[171] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[171],
    &obj->_pobj1[171], &obj->_pobj0[342]);
  tracks[172] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[172],
    &obj->_pobj1[172], &obj->_pobj0[344]);
  tracks[173] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[173],
    &obj->_pobj1[173], &obj->_pobj0[346]);
  tracks[174] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[174],
    &obj->_pobj1[174], &obj->_pobj0[348]);
  tracks[175] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[175],
    &obj->_pobj1[175], &obj->_pobj0[350]);
  tracks[176] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[176],
    &obj->_pobj1[176], &obj->_pobj0[352]);
  tracks[177] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[177],
    &obj->_pobj1[177], &obj->_pobj0[354]);
  tracks[178] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[178],
    &obj->_pobj1[178], &obj->_pobj0[356]);
  tracks[179] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[179],
    &obj->_pobj1[179], &obj->_pobj0[358]);
  tracks[180] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[180],
    &obj->_pobj1[180], &obj->_pobj0[360]);
  tracks[181] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[181],
    &obj->_pobj1[181], &obj->_pobj0[362]);
  tracks[182] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[182],
    &obj->_pobj1[182], &obj->_pobj0[364]);
  tracks[183] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[183],
    &obj->_pobj1[183], &obj->_pobj0[366]);
  tracks[184] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[184],
    &obj->_pobj1[184], &obj->_pobj0[368]);
  tracks[185] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[185],
    &obj->_pobj1[185], &obj->_pobj0[370]);
  tracks[186] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[186],
    &obj->_pobj1[186], &obj->_pobj0[372]);
  tracks[187] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[187],
    &obj->_pobj1[187], &obj->_pobj0[374]);
  tracks[188] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[188],
    &obj->_pobj1[188], &obj->_pobj0[376]);
  tracks[189] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[189],
    &obj->_pobj1[189], &obj->_pobj0[378]);
  tracks[190] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[190],
    &obj->_pobj1[190], &obj->_pobj0[380]);
  tracks[191] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[191],
    &obj->_pobj1[191], &obj->_pobj0[382]);
  tracks[192] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[192],
    &obj->_pobj1[192], &obj->_pobj0[384]);
  tracks[193] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[193],
    &obj->_pobj1[193], &obj->_pobj0[386]);
  tracks[194] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[194],
    &obj->_pobj1[194], &obj->_pobj0[388]);
  tracks[195] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[195],
    &obj->_pobj1[195], &obj->_pobj0[390]);
  tracks[196] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[196],
    &obj->_pobj1[196], &obj->_pobj0[392]);
  tracks[197] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[197],
    &obj->_pobj1[197], &obj->_pobj0[394]);
  tracks[198] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[198],
    &obj->_pobj1[198], &obj->_pobj0[396]);
  tracks[199] = possibleMOT_Mo_ObjectTrack_copy(&track, &obj->_pobj2[199],
    &obj->_pobj1[199], &obj->_pobj0[398]);
  for (i = 0; i < 200; i++) {
    tracks_0[i] = tracks[i];
  }

  for (i = 0; i < 200; i++) {
    tracks[i] = tracks_0[i];
  }

  for (i = 0; i < 200; i++) {
    obj->pTracksList[i] = tracks[i];
  }

  obj->pDistFilter = possibleMOT_Mo_trackingKF_clone(obj->pTracksList[0]->Filter,
    &obj->_pobj0[400]);
  obj->pNumLiveTracks = 0;
  for (i = 0; i < 20; i++) {
    obj->pUsedSensors[i] = 0U;
  }
}

static void possi_ObjectTrack_trackToStruct(v_matlabshared_tracking_inter_T
  *track, sArCRpd1lmVEl4JRGErKViE_possi_T *trackStruct)
{
  ObjectAttribute c[20];
  c_trackHistoryLogic_possibleM_T *obj;
  c_trackingKF_possibleMOT_Mode_T *obj_0;
  real_T covariance[36];
  real_T state[6];
  int8_T trackStruct_tmp[6];
  trackStruct->TrackID = track->TrackID;
  trackStruct->BranchID = track->BranchID;
  trackStruct->UpdateTime = track->Time;
  trackStruct->Age = track->pAge;
  obj_0 = track->Filter;
  for (int32_T i{0}; i < 6; i++) {
    state[i] = obj_0->pState[i];
  }

  obj_0 = track->Filter;
  for (int32_T i{0}; i < 36; i++) {
    covariance[i] = obj_0->pStateCovariance[i];
  }

  trackStruct->ObjectClassID = track->ObjectClassID;
  obj = track->TrackLogic;
  for (int32_T i{0}; i < 5; i++) {
    trackStruct->TrackLogicState[i] = obj->pRecentHistory[i];
  }

  trackStruct->IsConfirmed = track->IsConfirmed;
  trackStruct->IsCoasted = track->pIsCoasted;
  trackStruct->SourceIndex = 0U;
  for (int32_T i{0}; i < 6; i++) {
    trackStruct->State[i] = state[i];
    trackStruct_tmp[i] = static_cast<int8_T>(i + 1);
  }

  for (int32_T i{0}; i < 6; i++) {
    for (int32_T i_0{0}; i_0 < 6; i_0++) {
      trackStruct->StateCovariance[i_0 + 6 * i] = covariance[((trackStruct_tmp[i]
        - 1) * 6 + trackStruct_tmp[i_0]) - 1];
    }
  }

  trackStruct->ObjectClassProbabilities = 1.0;
  trackStruct->TrackLogic = trackLogicType::History;
  trackStruct->IsSelfReported = true;
  for (int32_T i{0}; i < 20; i++) {
    c[i] = track->pObjectAttributes[i];
  }

  std::memcpy(&trackStruct->ObjectAttributes[0], &c[0], 20U * sizeof
              (ObjectAttribute));
}

static void possibleMOT_Mo_SystemCore_setup(multiObjectTracker_possibleMO_T *obj,
  real_T varargin_1_NumDetections, real_T varargin_1_Detections_Time, const
  real_T varargin_1_Detections_Measureme[6], const real_T
  varargin_1_Detections_Measure_0[36], real_T varargin_1_Detections_SensorInd,
  real_T varargin_1_Detections_ObjectCla, real_T varargin_1_Detections_Measure_1,
  const real_T varargin_1_Detections_Measure_2[3], const real_T
  varargin_1_Detections_Measure_3[9], real_T varargin_1_Detections_Measure_4,
  real_T varargin_1_Detections_Measure_5, real_T varargin_1_Detections_ObjectAtt,
  real_T varargin_1_Detections_ObjectA_0)
{
  c_trackHistoryLogic_possibleM_T lobj_2;
  c_trackingKF_possibleMOT_Mode_T lobj_1[2];
  sArCRpd1lmVEl4JRGErKViE_possi_T unusedExpr;
  v_matlabshared_tracking_inter_T track;
  y_matlabshared_tracking_inter_T *obj_0;
  obj->isSetupComplete = false;
  obj->isInitialized = 1;
  possible_TrackManager_setupImpl(obj, varargin_1_NumDetections,
    varargin_1_Detections_Time, varargin_1_Detections_Measureme,
    varargin_1_Detections_Measure_0, varargin_1_Detections_SensorInd,
    varargin_1_Detections_ObjectCla, varargin_1_Detections_Measure_1,
    varargin_1_Detections_Measure_2, varargin_1_Detections_Measure_3,
    varargin_1_Detections_Measure_4, varargin_1_Detections_Measure_5,
    varargin_1_Detections_ObjectAtt, varargin_1_Detections_ObjectA_0);
  obj->cCostCalculator.isInitialized = 0;
  obj->_pobj4.isInitialized = 0;
  obj->cAssigner = &obj->_pobj4;
  obj_0 = obj->cAssigner;
  obj_0->isSetupComplete = false;
  obj_0->isInitialized = 1;
  obj_0->isSetupComplete = true;
  TrackManager_createSampleTrack(obj, &lobj_1[0], &lobj_2, &track);
  possi_ObjectTrack_trackToStruct(&track, &unusedExpr);
  obj->isSetupComplete = true;
  obj->TunablePropsChanged = false;
}

static void possibleMO_GNNTracker_resetImpl(multiObjectTracker_possibleMO_T *obj)
{
  w_matlabshared_tracking_inter_T *obj_0;
  int32_T i;
  for (i = 0; i < 200; i++) {
    possibleMOT_ObjectTrack_nullify(obj->pTracksList[i]);
  }

  obj->pNumLiveTracks = 0;
  for (i = 0; i < 200; i++) {
    obj->pTrackIDs[i] = 0U;
  }

  for (i = 0; i < 200; i++) {
    obj->pConfirmedTracks[i] = false;
  }

  for (i = 0; i < 20; i++) {
    obj->pUsedSensors[i] = 0U;
  }

  obj_0 = obj->cDetectionManager;
  if (obj_0->isInitialized == 1) {
    obj_0->pNumDetections = 0.0;
    obj_0->pOriginatingSensor = 0.0;
    obj_0->pIsOOSM = false;
  }

  obj->pLastTimeStamp = -0.2;
  obj->pLastTrackID = 0U;
  for (i = 0; i < 200; i++) {
    obj->pWasDetectable[i] = true;
  }

  obj->pCostOfNonAssignment = 15.0;
}

static void possibleMOT_Model_sort(const uint32_T x_data[], const int32_T
  x_size[2], uint32_T b_x_data[], int32_T b_x_size[2])
{
  b_x_size[0] = 1;
  b_x_size[1] = x_size[1];
  if (x_size[1] - 1 >= 0) {
    b_x_data[0] = x_data[0];
  }

  if (x_size[1] != 0) {
    b_x_size[0] = 1;
    b_x_size[1] = 1;
    b_x_data[0] = x_data[0];
  }
}

static void possibleMOT_Model_merge_iq(const int32_T idx[20], const uint32_T x
  [20], int32_T offset, int32_T np, int32_T nq, int32_T iwork[20], uint32_T
  xwork[20], int32_T b_idx[20], uint32_T b_x[20])
{
  std::memcpy(&b_x[0], &x[0], 20U * sizeof(uint32_T));
  std::memcpy(&b_idx[0], &idx[0], 20U * sizeof(int32_T));
  if (nq != 0) {
    int32_T iout;
    int32_T n;
    int32_T n_tmp;
    int32_T q;
    n_tmp = np + nq;
    n = n_tmp - 1;
    for (q = 0; q <= n; q++) {
      iout = offset + q;
      iwork[q] = idx[iout];
      xwork[q] = x[iout];
    }

    n = 0;
    q = np;
    iout = offset - 1;
    int32_T exitg1;
    do {
      exitg1 = 0;
      iout++;
      if (xwork[n] <= xwork[q]) {
        b_idx[iout] = iwork[n];
        b_x[iout] = xwork[n];
        if (n + 1 < np) {
          n++;
        } else {
          exitg1 = 1;
        }
      } else {
        b_idx[iout] = iwork[q];
        b_x[iout] = xwork[q];
        if (q + 1 < n_tmp) {
          q++;
        } else {
          q = iout - n;
          for (iout = n + 1; iout <= np; iout++) {
            n_tmp = q + iout;
            b_idx[n_tmp] = iwork[iout - 1];
            b_x[n_tmp] = xwork[iout - 1];
          }

          exitg1 = 1;
        }
      }
    } while (exitg1 == 0);
  }
}

static void possibleMOT_Model_sort_i(const uint32_T x[20], uint32_T b_x[20])
{
  int32_T c_idx[20];
  int32_T d_idx[20];
  int32_T iwork[20];
  int32_T idx4[4];
  int32_T bLen;
  int32_T i;
  int32_T i1;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T perm;
  int32_T perm_0;
  uint32_T b_x_4[20];
  uint32_T xwork[20];
  uint32_T x4[4];
  uint32_T b_x_0;
  uint32_T b_x_1;
  uint32_T b_x_2;
  uint32_T b_x_3;
  std::memcpy(&b_x[0], &x[0], 20U * sizeof(uint32_T));
  for (bLen = 0; bLen < 5; bLen++) {
    i = (bLen << 2) + 1;
    idx4[0] = i;
    idx4[1] = i + 1;
    idx4[2] = i + 2;
    idx4[3] = i + 3;
    b_x_0 = b_x[i - 1];
    x4[0] = b_x_0;
    b_x_1 = b_x[i];
    x4[1] = b_x_1;
    b_x_2 = b_x[i + 1];
    x4[2] = b_x_2;
    b_x_3 = b_x[i + 2];
    x4[3] = b_x_3;
    if (b_x_0 <= b_x_1) {
      i1 = 1;
      i2 = 2;
    } else {
      i1 = 2;
      i2 = 1;
    }

    if (b_x_2 <= b_x_3) {
      i3 = 3;
      i4 = 4;
    } else {
      i3 = 4;
      i4 = 3;
    }

    b_x_0 = x4[i3 - 1];
    b_x_1 = x4[i1 - 1];
    if (b_x_1 <= b_x_0) {
      b_x_1 = x4[i2 - 1];
      if (b_x_1 <= b_x_0) {
        perm = i1;
        perm_0 = i2;
        i1 = i3;
        i2 = i4;
      } else if (b_x_1 <= x4[i4 - 1]) {
        perm = i1;
        perm_0 = i3;
        i1 = i2;
        i2 = i4;
      } else {
        perm = i1;
        perm_0 = i3;
        i1 = i4;
      }
    } else {
      b_x_0 = x4[i4 - 1];
      if (b_x_1 <= b_x_0) {
        if (x4[i2 - 1] <= b_x_0) {
          perm = i3;
          perm_0 = i1;
          i1 = i2;
          i2 = i4;
        } else {
          perm = i3;
          perm_0 = i1;
          i1 = i4;
        }
      } else {
        perm = i3;
        perm_0 = i4;
      }
    }

    d_idx[i - 1] = idx4[perm - 1];
    d_idx[i] = idx4[perm_0 - 1];
    d_idx[i + 1] = idx4[i1 - 1];
    d_idx[i + 2] = idx4[i2 - 1];
    b_x[i - 1] = x4[perm - 1];
    b_x[i] = x4[perm_0 - 1];
    b_x[i + 1] = x4[i1 - 1];
    b_x[i + 2] = x4[i2 - 1];
  }

  std::memset(&xwork[0], 0, 20U * sizeof(uint32_T));
  std::memset(&iwork[0], 0, 20U * sizeof(int32_T));
  i = 5;
  bLen = 4;
  while (i > 1) {
    if ((static_cast<uint32_T>(i) & 1U) != 0U) {
      i--;
      i1 = bLen * i;
      if (20 - i1 > bLen) {
        std::memcpy(&c_idx[0], &d_idx[0], 20U * sizeof(int32_T));
        std::memcpy(&b_x_4[0], &b_x[0], 20U * sizeof(uint32_T));
        possibleMOT_Model_merge_iq(c_idx, b_x_4, i1, bLen, 20 - (i1 + bLen),
          iwork, xwork, d_idx, b_x);
      }
    }

    i1 = bLen << 1;
    i >>= 1;
    i2 = i - 1;
    for (i3 = 0; i3 <= i2; i3++) {
      std::memcpy(&c_idx[0], &d_idx[0], 20U * sizeof(int32_T));
      std::memcpy(&b_x_4[0], &b_x[0], 20U * sizeof(uint32_T));
      possibleMOT_Model_merge_iq(c_idx, b_x_4, i3 * i1, bLen, bLen, iwork, xwork,
        d_idx, b_x);
    }

    bLen = i1;
  }

  if (bLen < 20) {
    std::memcpy(&b_x_4[0], &b_x[0], 20U * sizeof(uint32_T));
    possibleMOT_Model_merge_iq(d_idx, b_x_4, 0, bLen, 20 - bLen, iwork, xwork,
      c_idx, b_x);
  }
}

static void possibleMOT_Model_do_vectors(const uint32_T a_data[], const int32_T
  a_size[2], const uint32_T b[20], uint32_T c_data[], int32_T c_size[2], int32_T
  ia_data[], int32_T ia_size[1], int32_T ib_size[1])
{
  int32_T iafirst;
  int32_T ialast;
  int32_T iblast;
  int32_T na;
  int32_T nc;
  int32_T nia;
  na = a_size[1];
  c_size[0] = 1;
  c_size[1] = a_size[1];
  ia_size[0] = a_size[1];
  ib_size[0] = 0;
  nc = 0;
  nia = 0;
  iafirst = 0;
  ialast = 1;
  iblast = 1;
  while ((ialast <= na) && (iblast <= 20)) {
    uint32_T bk;
    uint32_T tmp;
    bk = b[iblast - 1];
    while ((iblast < 20) && (b[iblast] == bk)) {
      iblast++;
    }

    tmp = a_data[0];
    if (tmp == bk) {
      ialast = 2;
      iafirst = 1;
      iblast++;
    } else if (tmp < bk) {
      nia = nc + 1;
      nc++;
      c_data[0] = tmp;
      ia_data[0] = iafirst + 1;
      ialast = 2;
      iafirst = 1;
    } else {
      iblast++;
    }
  }

  if (ialast <= a_size[1]) {
    c_data[0] = a_data[0];
  }

  while (ialast <= na) {
    nia = nc + 1;
    nc++;
    ia_data[0] = iafirst + 1;
    ialast = 2;
    iafirst = 1;
  }

  if (a_size[1] > 0) {
    na = (nia >= 1);
    ia_size[0] = na;
    c_size[0] = 1;
    c_size[1] = na;
  }
}

static void TrackManager_getLiveTrackIndice(const
  multiObjectTracker_possibleMO_T *obj, int32_T indices_data[], int32_T
  indices_size[2])
{
  int32_T n;
  if (obj->pNumLiveTracks < 1) {
    n = 0;
  } else {
    n = static_cast<uint8_T>(obj->pNumLiveTracks - 1) + 1;
  }

  indices_size[0] = 1;
  indices_size[1] = n;
  if (n > 0) {
    int32_T yk;
    indices_data[0] = 1;
    yk = 1;
    for (int32_T k{2}; k <= n; k++) {
      yk++;
      indices_data[k - 1] = yk;
    }
  }
}

static void possibleMOT_Model_unique_vector(const real_T a_data[], const int32_T
  a_size[2], real_T b_data[], int32_T b_size[2])
{
  real_T tmp;
  int32_T d;
  int32_T k;
  int32_T nMInf;
  int32_T nb;
  boolean_T exitg1;
  if (a_size[1] - 1 >= 0) {
    b_data[0] = a_data[0];
  }

  k = 0;
  exitg1 = false;
  while ((!exitg1) && (k + 1 <= a_size[1])) {
    tmp = b_data[0];
    if (std::isinf(tmp) && (tmp < 0.0)) {
      k = 1;
    } else {
      exitg1 = true;
    }
  }

  nMInf = k;
  k = a_size[1];
  while ((k >= 1) && std::isnan(b_data[0])) {
    k = 0;
  }

  d = a_size[1] - k;
  exitg1 = false;
  while ((!exitg1) && (k >= 1)) {
    tmp = b_data[0];
    if (std::isinf(tmp) && (tmp > 0.0)) {
      k = 0;
    } else {
      exitg1 = true;
    }
  }

  nb = 0;
  if (nMInf > 0) {
    nb = 1;
  }

  nMInf++;
  while (nMInf <= k) {
    int32_T exitg2;
    do {
      exitg2 = 0;
      nMInf++;
      if (nMInf > k) {
        exitg2 = 1;
      } else {
        tmp = b_data[0];
        if (tmp != tmp) {
          exitg2 = 1;
        }
      }
    } while (exitg2 == 0);

    nb++;
  }

  if ((a_size[1] - k) - d > 0) {
    nb++;
  }

  for (k = 0; k < d; k++) {
    nb++;
  }

  b_size[0] = 1;
  b_size[1] = (nb >= 1);
}

static void possibleMOT_Mo_binary_expand_op(boolean_T in1_data[], int32_T
  in1_size[2], const real_T in2_data[], const int32_T in2_size[2], real_T in3,
  const boolean_T in4_data[], const int32_T in4_size[2])
{
  int32_T loop_ub;
  in1_size[0] = 1;
  if (in4_size[1] == 1) {
    in1_size[1] = in2_size[1];
    loop_ub = in2_size[1];
  } else {
    in1_size[1] = in4_size[1];
    loop_ub = in4_size[1];
  }

  for (int32_T i{0}; i < loop_ub; i++) {
    in1_data[0] = ((in2_data[0] == in3) && in4_data[0]);
  }
}

static void pos_GNNTracker_selectDetections(const real_T origSen_data[], const
  int32_T origSen_size[2], real_T sensorID, const boolean_T insequence_data[],
  const int32_T insequence_size[2], int32_T idx_data[], int32_T idx_size[2])
{
  int32_T in_size[2];
  int32_T b;
  int32_T idx;
  int32_T ii;
  int32_T ii_size_idx_1;
  boolean_T exitg1;
  boolean_T in_data;
  if (origSen_size[1] == insequence_size[1]) {
    in_size[1] = origSen_size[1];
    if (origSen_size[1] - 1 >= 0) {
      in_data = ((origSen_data[0] == sensorID) && insequence_data[0]);
    }
  } else {
    possibleMOT_Mo_binary_expand_op(&in_data, in_size, origSen_data,
      origSen_size, sensorID, insequence_data, insequence_size);
  }

  idx = 0;
  ii_size_idx_1 = in_size[1];
  b = in_size[1] - 1;
  ii = 0;
  exitg1 = false;
  while ((!exitg1) && (ii <= b)) {
    if (in_data) {
      idx = 1;
      exitg1 = true;
    } else {
      ii = 1;
    }
  }

  if (in_size[1] == 1) {
    if (idx == 0) {
      ii_size_idx_1 = 0;
    }
  } else {
    ii_size_idx_1 = (idx >= 1);
  }

  idx_size[0] = 1;
  idx_size[1] = ii_size_idx_1;
  if (ii_size_idx_1 - 1 >= 0) {
    idx_data[0] = 1;
  }
}

static void possibleMOT_Model_merge_iq4(int32_T idx_data[], real_T x_data[],
  int32_T offset, int32_T np, int32_T nq, int32_T iwork_data[], real_T
  xwork_data[])
{
  if (nq != 0) {
    int32_T iout;
    int32_T n;
    int32_T q;
    int32_T qend;
    qend = np + nq;
    n = qend - 1;
    for (q = 0; q <= n; q++) {
      iout = offset + q;
      iwork_data[q] = idx_data[iout];
      xwork_data[q] = x_data[iout];
    }

    n = 0;
    q = np;
    iout = offset - 1;
    int32_T exitg1;
    do {
      exitg1 = 0;
      iout++;
      if (xwork_data[n] <= xwork_data[q]) {
        idx_data[iout] = iwork_data[n];
        x_data[iout] = xwork_data[n];
        if (n + 1 < np) {
          n++;
        } else {
          exitg1 = 1;
        }
      } else {
        idx_data[iout] = iwork_data[q];
        x_data[iout] = xwork_data[q];
        if (q + 1 < qend) {
          q++;
        } else {
          q = iout - n;
          for (qend = n + 1; qend <= np; qend++) {
            iout = q + qend;
            idx_data[iout] = iwork_data[qend - 1];
            x_data[iout] = xwork_data[qend - 1];
          }

          exitg1 = 1;
        }
      }
    } while (exitg1 == 0);
  }
}

static void possibleMOT_Model_sort_iq4(real_T x_data[], const int32_T x_size[1],
  int32_T idx_data[], int32_T idx_size[1])
{
  real_T b_xwork_data[20];
  real_T d_x_data[20];
  real_T vwork_data[20];
  real_T x4[4];
  real_T tmp;
  real_T tmp_0;
  int32_T b_iwork_data[20];
  int32_T d_idx_data[20];
  int32_T idx4[4];
  int32_T perm[4];
  int32_T b_xwork_size[1];
  int32_T d_x_size[1];
  int32_T vwork_size[1];
  int32_T b;
  int32_T bLen;
  int32_T dim;
  int32_T i2;
  int32_T i3;
  int32_T i4;
  int32_T ib;
  int32_T m;
  int32_T n_tmp;
  int32_T perm_0;
  int32_T perm_1;
  int32_T quartetOffset;
  int32_T vstride;
  int32_T vwork;
  int32_T wOffset;
  dim = 2;
  if (x_size[0] != 1) {
    dim = 1;
    b = x_size[0];
  } else {
    b = 1;
  }

  if (dim <= 1) {
    vwork_size[0] = x_size[0];
  } else {
    vwork_size[0] = 1;
  }

  idx_size[0] = x_size[0];
  vstride = 1;
  m = dim - 2;
  for (quartetOffset = 0; quartetOffset <= m; quartetOffset++) {
    vstride *= x_size[0];
  }

  for (dim = 0; dim < vstride; dim++) {
    n_tmp = b - 1;
    for (wOffset = 0; wOffset <= n_tmp; wOffset++) {
      vwork_data[wOffset] = x_data[wOffset * vstride + dim];
    }

    m = vwork_size[0];
    d_x_size[0] = vwork_size[0];
    for (ib = 0; ib < m; ib++) {
      d_x_data[ib] = vwork_data[ib];
      d_idx_data[ib] = 0;
    }

    vwork = vwork_size[0];
    if (vwork_size[0] != 0) {
      x4[0] = 0.0;
      idx4[0] = 0;
      x4[1] = 0.0;
      idx4[1] = 0;
      x4[2] = 0.0;
      idx4[2] = 0;
      x4[3] = 0.0;
      idx4[3] = 0;
      b_xwork_size[0] = vwork_size[0];
      if (m - 1 >= 0) {
        std::memset(&d_idx_data[0], 0, static_cast<uint32_T>(m) * sizeof(int32_T));
      }

      if (m - 1 >= 0) {
        std::memset(&b_iwork_data[0], 0, static_cast<uint32_T>(m) * sizeof
                    (int32_T));
      }

      if (m - 1 >= 0) {
        std::memset(&b_xwork_data[0], 0, static_cast<uint32_T>(m) * sizeof
                    (real_T));
      }

      bLen = 0;
      ib = 0;
      m = vwork_size[0] - 1;
      for (wOffset = 0; wOffset <= m; wOffset++) {
        if (std::isnan(d_x_data[wOffset])) {
          quartetOffset = (vwork - bLen) - 1;
          d_idx_data[quartetOffset] = wOffset + 1;
          b_xwork_data[quartetOffset] = d_x_data[wOffset];
          bLen++;
        } else {
          ib++;
          idx4[ib - 1] = wOffset + 1;
          x4[ib - 1] = d_x_data[wOffset];
          if (ib == 4) {
            quartetOffset = wOffset - bLen;
            if (x4[0] <= x4[1]) {
              ib = 1;
              i2 = 2;
            } else {
              ib = 2;
              i2 = 1;
            }

            if (x4[2] <= x4[3]) {
              i3 = 3;
              i4 = 4;
            } else {
              i3 = 4;
              i4 = 3;
            }

            tmp = x4[i3 - 1];
            tmp_0 = x4[ib - 1];
            if (tmp_0 <= tmp) {
              tmp_0 = x4[i2 - 1];
              if (tmp_0 <= tmp) {
                perm_0 = ib;
                perm_1 = i2;
                ib = i3;
                i2 = i4;
              } else if (tmp_0 <= x4[i4 - 1]) {
                perm_0 = ib;
                perm_1 = i3;
                ib = i2;
                i2 = i4;
              } else {
                perm_0 = ib;
                perm_1 = i3;
                ib = i4;
              }
            } else {
              tmp = x4[i4 - 1];
              if (tmp_0 <= tmp) {
                if (x4[i2 - 1] <= tmp) {
                  perm_0 = i3;
                  perm_1 = ib;
                  ib = i2;
                  i2 = i4;
                } else {
                  perm_0 = i3;
                  perm_1 = ib;
                  ib = i4;
                }
              } else {
                perm_0 = i3;
                perm_1 = i4;
              }
            }

            d_idx_data[quartetOffset - 3] = idx4[perm_0 - 1];
            d_idx_data[quartetOffset - 2] = idx4[perm_1 - 1];
            d_idx_data[quartetOffset - 1] = idx4[ib - 1];
            d_idx_data[quartetOffset] = idx4[i2 - 1];
            d_x_data[quartetOffset - 3] = x4[perm_0 - 1];
            d_x_data[quartetOffset - 2] = x4[perm_1 - 1];
            d_x_data[quartetOffset - 1] = x4[ib - 1];
            d_x_data[quartetOffset] = x4[i2 - 1];
            ib = 0;
          }
        }
      }

      i3 = vwork_size[0] - bLen;
      if (ib > 0) {
        perm[1] = 0;
        perm[2] = 0;
        perm[3] = 0;
        if (ib == 1) {
          perm[0] = 1;
        } else if (ib == 2) {
          if (x4[0] <= x4[1]) {
            perm[0] = 1;
            perm[1] = 2;
          } else {
            perm[0] = 2;
            perm[1] = 1;
          }
        } else if (x4[0] <= x4[1]) {
          if (x4[1] <= x4[2]) {
            perm[0] = 1;
            perm[1] = 2;
            perm[2] = 3;
          } else if (x4[0] <= x4[2]) {
            perm[0] = 1;
            perm[1] = 3;
            perm[2] = 2;
          } else {
            perm[0] = 3;
            perm[1] = 1;
            perm[2] = 2;
          }
        } else if (x4[0] <= x4[2]) {
          perm[0] = 2;
          perm[1] = 1;
          perm[2] = 3;
        } else if (x4[1] <= x4[2]) {
          perm[0] = 2;
          perm[1] = 3;
          perm[2] = 1;
        } else {
          perm[0] = 3;
          perm[1] = 2;
          perm[2] = 1;
        }

        i2 = static_cast<uint8_T>(ib) - 1;
        for (m = 0; m <= i2; m++) {
          perm_0 = perm[m];
          quartetOffset = (i3 - ib) + m;
          d_idx_data[quartetOffset] = idx4[perm_0 - 1];
          d_x_data[quartetOffset] = x4[perm_0 - 1];
        }
      }

      m = bLen >> 1;
      for (ib = 0; ib < m; ib++) {
        wOffset = ib + i3;
        i2 = d_idx_data[wOffset];
        quartetOffset = (vwork - ib) - 1;
        d_idx_data[wOffset] = d_idx_data[quartetOffset];
        d_idx_data[quartetOffset] = i2;
        d_x_data[wOffset] = b_xwork_data[quartetOffset];
        d_x_data[quartetOffset] = b_xwork_data[wOffset];
      }

      if ((static_cast<uint32_T>(bLen) & 1U) != 0U) {
        m += i3;
        d_x_data[m] = b_xwork_data[m];
      }

      if (i3 > 1) {
        quartetOffset = i3 >> 2;
        bLen = 4;
        while (quartetOffset > 1) {
          if ((static_cast<uint32_T>(quartetOffset) & 1U) != 0U) {
            quartetOffset--;
            wOffset = bLen * quartetOffset;
            m = i3 - wOffset;
            if (m > bLen) {
              possibleMOT_Model_merge_iq4(d_idx_data, d_x_data, wOffset, bLen, m
                - bLen, b_iwork_data, b_xwork_data);
            }
          }

          m = bLen << 1;
          quartetOffset >>= 1;
          for (wOffset = 0; wOffset < quartetOffset; wOffset++) {
            possibleMOT_Model_merge_iq4(d_idx_data, d_x_data, wOffset * m, bLen,
              bLen, b_iwork_data, b_xwork_data);
          }

          bLen = m;
        }

        if (i3 > bLen) {
          m = b_xwork_size[0];
          if (m - 1 >= 0) {
            std::memcpy(&vwork_data[0], &b_xwork_data[0], static_cast<uint32_T>
                        (m) * sizeof(real_T));
          }

          possibleMOT_Model_merge_iq4(d_idx_data, d_x_data, 0, bLen, i3 - bLen,
            b_iwork_data, vwork_data);
        }
      }
    }

    vwork_size[0] = d_x_size[0];
    m = d_x_size[0];
    if (m - 1 >= 0) {
      std::memcpy(&vwork_data[0], &d_x_data[0], static_cast<uint32_T>(m) *
                  sizeof(real_T));
    }

    for (m = 0; m <= n_tmp; m++) {
      ib = m * vstride + dim;
      x_data[ib] = d_x_data[m];
      idx_data[ib] = d_idx_data[m];
    }
  }
}

static void possibleMOT__predictTrackFilter(c_trackingKF_possibleMOT_Mode_T
  *filter, real_T dt)
{
  static const int8_T tmp_2[9]{ 1, 0, 0, 0, 1, 0, 0, 0, 1 };

  real_T P[36];
  real_T filter_0[36];
  real_T filter_2[36];
  real_T filter_1[18];
  real_T filter_3[6];
  real_T A1dim[4];
  real_T A1dim_0;
  real_T A1dim_1;
  real_T G1dim_idx_0;
  int32_T A1dim_tmp;
  int32_T kidx;
  int8_T A[9];
  int8_T tmp[6];
  int8_T A_0;
  if (!filter->pIsSmootherStateSizeInitialized) {
    filter->pIsSmootherStateSizeInitialized = true;
  }

  if (!filter->IsLastJacobianInitialized) {
    filter->IsLastJacobianInitialized = true;
  }

  if (!filter->pIsDistributionsSetup) {
    filter->pIsDistributionsSetup = true;
  }

  A1dim[0] = 1.0;
  A1dim[2] = dt;
  A1dim[1] = 0.0;
  A1dim[3] = 1.0;
  G1dim_idx_0 = dt * dt / 2.0;
  for (int32_T c_j1{0}; c_j1 < 9; c_j1++) {
    A[c_j1] = tmp_2[c_j1];
  }

  kidx = -1;
  for (int32_T c_j1{0}; c_j1 < 3; c_j1++) {
    for (int32_T b_j2{0}; b_j2 < 2; b_j2++) {
      A1dim_tmp = b_j2 << 1;
      A1dim_0 = A1dim[A1dim_tmp];
      A1dim_1 = A1dim[A1dim_tmp + 1];
      for (A1dim_tmp = 0; A1dim_tmp < 3; A1dim_tmp++) {
        A_0 = A[3 * c_j1 + A1dim_tmp];
        P[kidx + 1] = static_cast<real_T>(A_0) * A1dim_0;
        P[kidx + 2] = static_cast<real_T>(A_0) * A1dim_1;
        kidx += 2;
      }
    }
  }

  kidx = -1;
  for (int32_T c_j1{0}; c_j1 < 3; c_j1++) {
    for (A1dim_tmp = 0; A1dim_tmp < 3; A1dim_tmp++) {
      A_0 = A[3 * c_j1 + A1dim_tmp];
      filter->ProcessNoiseModel[kidx + 1] = static_cast<real_T>(A_0) *
        G1dim_idx_0;
      filter->ProcessNoiseModel[kidx + 2] = static_cast<real_T>(A_0) * dt;
      kidx += 2;
    }
  }

  for (int32_T c_j1{0}; c_j1 < 6; c_j1++) {
    tmp[c_j1] = static_cast<int8_T>(c_j1 + 1);
  }

  for (int32_T c_j1{0}; c_j1 < 6; c_j1++) {
    for (int32_T b_j2{0}; b_j2 < 6; b_j2++) {
      filter->StateTransitionModel[b_j2 + 6 * c_j1] = P[((tmp[c_j1] - 1) * 6 +
        tmp[b_j2]) - 1];
    }
  }

  for (int32_T c_j1{0}; c_j1 < 6; c_j1++) {
    for (int32_T b_j2{0}; b_j2 < 6; b_j2++) {
      G1dim_idx_0 = 0.0;
      for (kidx = 0; kidx < 6; kidx++) {
        G1dim_idx_0 += filter->StateTransitionModel[6 * kidx + c_j1] *
          filter->pStateCovariance[6 * b_j2 + kidx];
      }

      filter_0[c_j1 + 6 * b_j2] = G1dim_idx_0;
    }

    for (int32_T b_j2{0}; b_j2 < 3; b_j2++) {
      filter_1[c_j1 + 6 * b_j2] = (filter->pProcessNoise[3 * b_j2 + 1] *
        filter->ProcessNoiseModel[c_j1 + 6] + filter->pProcessNoise[3 * b_j2] *
        filter->ProcessNoiseModel[c_j1]) + filter->pProcessNoise[3 * b_j2 + 2] *
        filter->ProcessNoiseModel[c_j1 + 12];
    }

    for (int32_T b_j2{0}; b_j2 < 6; b_j2++) {
      G1dim_idx_0 = 0.0;
      for (kidx = 0; kidx < 6; kidx++) {
        G1dim_idx_0 += filter_0[6 * kidx + c_j1] * filter->StateTransitionModel
          [6 * kidx + b_j2];
      }

      filter_2[c_j1 + 6 * b_j2] = G1dim_idx_0;
    }
  }

  for (int32_T c_j1{0}; c_j1 < 6; c_j1++) {
    G1dim_idx_0 = filter_1[c_j1 + 6];
    A1dim_0 = filter_1[c_j1];
    A1dim_1 = filter_1[c_j1 + 12];
    for (int32_T b_j2{0}; b_j2 < 6; b_j2++) {
      filter_0[c_j1 + 6 * b_j2] = (filter->ProcessNoiseModel[b_j2 + 6] *
        G1dim_idx_0 + A1dim_0 * filter->ProcessNoiseModel[b_j2]) +
        filter->ProcessNoiseModel[b_j2 + 12] * A1dim_1;
    }
  }

  for (int32_T c_j1{0}; c_j1 <= 34; c_j1 += 2) {
    __m128d tmp_0;
    __m128d tmp_1;
    tmp_0 = _mm_loadu_pd(&filter_2[c_j1]);
    tmp_1 = _mm_loadu_pd(&filter_0[c_j1]);
    _mm_storeu_pd(&P[c_j1], _mm_add_pd(tmp_0, tmp_1));
  }

  for (int32_T c_j1{0}; c_j1 < 6; c_j1++) {
    G1dim_idx_0 = 0.0;
    for (int32_T b_j2{0}; b_j2 < 6; b_j2++) {
      G1dim_idx_0 += filter->StateTransitionModel[6 * b_j2 + c_j1] *
        filter->pState[b_j2];
    }

    filter_3[c_j1] = G1dim_idx_0;
  }

  for (int32_T c_j1{0}; c_j1 < 6; c_j1++) {
    filter->pState[c_j1] = filter_3[c_j1];
    for (int32_T b_j2{0}; b_j2 < 6; b_j2++) {
      kidx = 6 * c_j1 + b_j2;
      filter->pStateCovariance[kidx] = (P[6 * b_j2 + c_j1] + P[kidx]) * 0.5;
    }
  }

  filter->pHasPrediction = true;
  filter->pIsStateTransitionLocked = true;
}

static void possibleMOT_Model_xzgetrf(const real_T A[36], real_T b_A[36],
  int32_T ipiv[6], int32_T *info)
{
  static const int32_T offsets[4]{ 0, 1, 2, 3 };

  std::memcpy(&b_A[0], &A[0], 36U * sizeof(real_T));
  for (int32_T b_j{0}; b_j <= 0; b_j += 4) {
    __m128i tmp;
    tmp = _mm_add_epi32(_mm_add_epi32(_mm_set1_epi32(b_j), _mm_loadu_si128((
      const __m128i *)&offsets[0])), _mm_set1_epi32(1));
    _mm_storeu_si128((__m128i *)&ipiv[b_j], tmp);
  }

  for (int32_T b_j{4}; b_j < 6; b_j++) {
    ipiv[b_j] = b_j + 1;
  }

  *info = 0;
  for (int32_T b_j{0}; b_j < 5; b_j++) {
    real_T smax;
    int32_T a;
    int32_T c;
    int32_T iy;
    int32_T jj;
    int32_T jp1j;
    int32_T k;
    c = b_j * 7 + 2;
    jj = b_j * 7;
    iy = 6 - b_j;
    a = 1;
    smax = std::abs(b_A[jj]);
    for (k = 2; k <= iy; k++) {
      real_T s;
      s = std::abs(b_A[(c + k) - 3]);
      if (s > smax) {
        a = k;
        smax = s;
      }
    }

    if (b_A[(c + a) - 3] != 0.0) {
      if (a - 1 != 0) {
        iy = b_j + a;
        ipiv[b_j] = iy;
        for (k = 0; k < 6; k++) {
          a = k * 6 + b_j;
          smax = b_A[a];
          jp1j = (k * 6 + iy) - 1;
          b_A[a] = b_A[jp1j];
          b_A[jp1j] = smax;
        }
      }

      k = c - b_j;
      for (iy = c; iy <= k + 4; iy++) {
        b_A[iy - 1] /= b_A[jj];
      }
    } else {
      *info = b_j + 1;
    }

    jp1j = jj;
    jj += 6;
    k = 5 - b_j;
    for (a = 0; a < k; a++) {
      smax = b_A[a * 6 + jj];
      if (smax != 0.0) {
        int32_T d;
        iy = jp1j + 8;
        d = (jp1j - b_j) + 12;
        for (int32_T ijA{iy}; ijA <= d; ijA++) {
          b_A[ijA - 1] += b_A[((c + ijA) - jp1j) - 9] * -smax;
        }
      }

      jp1j += 6;
    }
  }

  if ((*info == 0) && (!(b_A[35] != 0.0))) {
    *info = 6;
  }
}

static void possibleMOT_Model_xpotrf(const real_T A[36], real_T b_A[36], int32_T
  *info)
{
  int32_T b_j;
  boolean_T exitg1;
  std::memcpy(&b_A[0], &A[0], 36U * sizeof(real_T));
  *info = 0;
  b_j = 1;
  exitg1 = false;
  while ((!exitg1) && (b_j - 1 < 6)) {
    real_T c;
    real_T ssq;
    int32_T b;
    int32_T idxA1j;
    int32_T idxA1jp1;
    int32_T idxAjj;
    idxA1j = (b_j - 1) * 6 + 1;
    idxAjj = (b_j + idxA1j) - 2;
    ssq = 0.0;
    if (b_j - 1 >= 1) {
      b = static_cast<uint8_T>(b_j - 1);
      for (idxA1jp1 = 0; idxA1jp1 < b; idxA1jp1++) {
        c = b_A[(idxA1j + idxA1jp1) - 1];
        ssq += c * c;
      }
    }

    ssq = b_A[idxAjj] - ssq;
    if (ssq > 0.0) {
      ssq = std::sqrt(ssq);
      b_A[idxAjj] = ssq;
      if (b_j < 6) {
        idxA1jp1 = idxA1j + 6;
        if (b_j - 1 != 0) {
          b = ((5 - b_j) * 6 + idxA1j) + 6;
          for (int32_T iac{idxA1jp1}; iac <= b; iac += 6) {
            int32_T d;
            c = 0.0;
            d = (b_j + iac) - 1;
            for (int32_T ia{iac}; ia < d; ia++) {
              c += b_A[((idxA1j + ia) - iac) - 1] * b_A[ia - 1];
            }

            d = (div_nde_s32_floor((iac - idxA1j) - 6, 6) * 6 + idxAjj) + 6;
            b_A[d] -= c;
          }
        }

        ssq = 1.0 / ssq;
        b = (5 - b_j) * 6 + idxAjj;
        for (idxA1jp1 = idxAjj + 7; idxA1jp1 <= b + 7; idxA1jp1 += 6) {
          b_A[idxA1jp1 - 1] *= ssq;
        }
      }

      b_j++;
    } else {
      b_A[idxAjj] = ssq;
      *info = b_j;
      exitg1 = true;
    }
  }
}

static real_T possibleMOT_Model_xnrm2(int32_T n, const real_T x[36], int32_T ix0)
{
  real_T y;
  y = 0.0;
  if (n < 1) {
  } else if (n == 1) {
    y = std::abs(x[ix0 - 1]);
  } else {
    real_T scale;
    int32_T kend;
    scale = 3.3121686421112381E-170;
    kend = ix0 + n;
    for (int32_T k{ix0}; k < kend; k++) {
      real_T absxk;
      absxk = std::abs(x[k - 1]);
      if (absxk > scale) {
        real_T t;
        t = scale / absxk;
        y = y * t * t + 1.0;
        scale = absxk;
      } else {
        real_T t;
        t = absxk / scale;
        y += t * t;
      }
    }

    y = scale * std::sqrt(y);
  }

  return y;
}

static real_T possibleMOT_Model_xdotc(int32_T n, const real_T x[36], int32_T ix0,
  const real_T y[36], int32_T iy0)
{
  real_T d;
  d = 0.0;
  if (n >= 1) {
    int32_T b;
    b = static_cast<uint8_T>(n);
    for (int32_T k{0}; k < b; k++) {
      d += x[(ix0 + k) - 1] * y[(iy0 + k) - 1];
    }
  }

  return d;
}

static void possibleMOT_Model_xaxpy(int32_T n, real_T a, int32_T ix0, const
  real_T y[36], int32_T iy0, real_T b_y[36])
{
  std::memcpy(&b_y[0], &y[0], 36U * sizeof(real_T));
  if (!(a == 0.0)) {
    for (int32_T k{0}; k < n; k++) {
      int32_T b_y_tmp;
      b_y_tmp = (iy0 + k) - 1;
      b_y[b_y_tmp] += b_y[(ix0 + k) - 1] * a;
    }
  }
}

static real_T possibleMOT_Model_xnrm2_iq4(int32_T n, const real_T x[6], int32_T
  ix0)
{
  real_T scale;
  real_T y;
  int32_T kend;
  y = 0.0;
  scale = 3.3121686421112381E-170;
  kend = ix0 + n;
  for (int32_T k{ix0}; k < kend; k++) {
    real_T absxk;
    absxk = std::abs(x[k - 1]);
    if (absxk > scale) {
      real_T t;
      t = scale / absxk;
      y = y * t * t + 1.0;
      scale = absxk;
    } else {
      real_T t;
      t = absxk / scale;
      y += t * t;
    }
  }

  return scale * std::sqrt(y);
}

static void possibleMOT_Model_xaxpy_iq4(int32_T n, real_T a, const real_T x[36],
  int32_T ix0, real_T y[6], int32_T iy0)
{
  if (!(a == 0.0)) {
    int32_T scalarLB;
    int32_T tmp_1;
    int32_T vectorUB;
    scalarLB = (n / 2) << 1;
    vectorUB = scalarLB - 2;
    for (int32_T k{0}; k <= vectorUB; k += 2) {
      __m128d tmp;
      __m128d tmp_0;
      tmp = _mm_loadu_pd(&x[(ix0 + k) - 1]);
      tmp_1 = (iy0 + k) - 1;
      tmp_0 = _mm_loadu_pd(&y[tmp_1]);
      _mm_storeu_pd(&y[tmp_1], _mm_add_pd(_mm_mul_pd(tmp, _mm_set1_pd(a)), tmp_0));
    }

    for (int32_T k{scalarLB}; k < n; k++) {
      tmp_1 = (iy0 + k) - 1;
      y[tmp_1] += x[(ix0 + k) - 1] * a;
    }
  }
}

static void possibleMOT_Model_xaxpy_iq(int32_T n, real_T a, const real_T x[6],
  int32_T ix0, const real_T y[36], int32_T iy0, real_T b_y[36])
{
  std::memcpy(&b_y[0], &y[0], 36U * sizeof(real_T));
  if (!(a == 0.0)) {
    int32_T b_y_tmp;
    int32_T scalarLB;
    int32_T vectorUB;
    scalarLB = (n / 2) << 1;
    vectorUB = scalarLB - 2;
    for (int32_T k{0}; k <= vectorUB; k += 2) {
      __m128d tmp;
      __m128d tmp_0;
      tmp = _mm_loadu_pd(&x[(ix0 + k) - 1]);
      b_y_tmp = (iy0 + k) - 1;
      tmp_0 = _mm_loadu_pd(&b_y[b_y_tmp]);
      _mm_storeu_pd(&b_y[b_y_tmp], _mm_add_pd(_mm_mul_pd(tmp, _mm_set1_pd(a)),
        tmp_0));
    }

    for (int32_T k{scalarLB}; k < n; k++) {
      b_y_tmp = (iy0 + k) - 1;
      b_y[b_y_tmp] += x[(ix0 + k) - 1] * a;
    }
  }
}

static void possibleMOT_Model_xswap(const real_T x[36], int32_T ix0, int32_T iy0,
  real_T b_x[36])
{
  std::memcpy(&b_x[0], &x[0], 36U * sizeof(real_T));
  for (int32_T k{0}; k < 6; k++) {
    real_T temp;
    int32_T b_x_tmp;
    int32_T temp_tmp;
    temp_tmp = (ix0 + k) - 1;
    temp = b_x[temp_tmp];
    b_x_tmp = (iy0 + k) - 1;
    b_x[temp_tmp] = b_x[b_x_tmp];
    b_x[b_x_tmp] = temp;
  }
}

static void possibleMOT_Model_xrotg(real_T a, real_T b, real_T *b_a, real_T *b_b,
  real_T *c, real_T *s)
{
  real_T absa;
  real_T absb;
  real_T roe;
  real_T scale;
  roe = b;
  absa = std::abs(a);
  absb = std::abs(b);
  if (absa > absb) {
    roe = a;
  }

  scale = absa + absb;
  if (scale == 0.0) {
    *s = 0.0;
    *c = 1.0;
    *b_a = 0.0;
    *b_b = 0.0;
  } else {
    real_T ads;
    real_T bds;
    ads = absa / scale;
    bds = absb / scale;
    *b_a = std::sqrt(ads * ads + bds * bds) * scale;
    if (roe < 0.0) {
      *b_a = -*b_a;
    }

    *c = a / *b_a;
    *s = b / *b_a;
    if (absa > absb) {
      *b_b = *s;
    } else if (*c != 0.0) {
      *b_b = 1.0 / *c;
    } else {
      *b_b = 1.0;
    }
  }
}

static void possibleMOT_Model_xrot(const real_T x[36], int32_T ix0, int32_T iy0,
  real_T c, real_T s, real_T b_x[36])
{
  std::memcpy(&b_x[0], &x[0], 36U * sizeof(real_T));
  for (int32_T k{0}; k < 6; k++) {
    real_T temp_tmp;
    real_T temp_tmp_0;
    int32_T temp_tmp_tmp;
    int32_T temp_tmp_tmp_0;
    temp_tmp_tmp = (iy0 + k) - 1;
    temp_tmp = b_x[temp_tmp_tmp];
    temp_tmp_tmp_0 = (ix0 + k) - 1;
    temp_tmp_0 = b_x[temp_tmp_tmp_0];
    b_x[temp_tmp_tmp] = temp_tmp * c - temp_tmp_0 * s;
    b_x[temp_tmp_tmp_0] = temp_tmp_0 * c + temp_tmp * s;
  }
}

static void possibleMOT_Model_svd(const real_T A[36], real_T U[36], real_T s[6],
  real_T V[36])
{
  __m128d tmp;
  real_T A_0[36];
  real_T A_1[36];
  real_T e[6];
  real_T s_0[6];
  real_T work[6];
  real_T emm1;
  real_T nrm;
  real_T rt;
  real_T shift;
  real_T smm1;
  real_T sqds;
  real_T ztest;
  real_T ztest0;
  real_T ztest0_tmp;
  int32_T colqp1;
  int32_T i;
  int32_T qjj;
  int32_T qp1;
  int32_T qp1jj;
  int32_T qq;
  int32_T scalarLB;
  int32_T vectorUB;
  boolean_T apply_transform;
  boolean_T exitg1;
  std::memcpy(&A_0[0], &A[0], 36U * sizeof(real_T));
  for (i = 0; i < 6; i++) {
    s_0[i] = 0.0;
    e[i] = 0.0;
    work[i] = 0.0;
  }

  std::memset(&U[0], 0, 36U * sizeof(real_T));
  std::memset(&V[0], 0, 36U * sizeof(real_T));
  for (i = 0; i < 5; i++) {
    qp1 = i + 2;
    colqp1 = 6 * i + i;
    qq = colqp1 + 1;
    apply_transform = false;
    nrm = possibleMOT_Model_xnrm2(6 - i, A_0, colqp1 + 1);
    if (nrm > 0.0) {
      apply_transform = true;
      if (A_0[colqp1] < 0.0) {
        ztest = -nrm;
        s_0[i] = -nrm;
      } else {
        ztest = nrm;
        s_0[i] = nrm;
      }

      if (std::abs(ztest) >= 1.0020841800044864E-292) {
        nrm = 1.0 / ztest;
        qp1jj = (colqp1 - i) + 1;
        scalarLB = (((((qp1jj - colqp1) + 5) / 2) << 1) + colqp1) + 1;
        vectorUB = scalarLB - 2;
        for (qjj = qq; qjj <= vectorUB; qjj += 2) {
          tmp = _mm_loadu_pd(&A_0[qjj - 1]);
          _mm_storeu_pd(&A_0[qjj - 1], _mm_mul_pd(tmp, _mm_set1_pd(nrm)));
        }

        for (qjj = scalarLB; qjj <= qp1jj + 5; qjj++) {
          A_0[qjj - 1] *= nrm;
        }
      } else {
        qp1jj = (colqp1 - i) + 1;
        scalarLB = (((((qp1jj - colqp1) + 5) / 2) << 1) + colqp1) + 1;
        vectorUB = scalarLB - 2;
        for (qjj = qq; qjj <= vectorUB; qjj += 2) {
          tmp = _mm_loadu_pd(&A_0[qjj - 1]);
          _mm_storeu_pd(&A_0[qjj - 1], _mm_div_pd(tmp, _mm_set1_pd(s_0[i])));
        }

        for (qjj = scalarLB; qjj <= qp1jj + 5; qjj++) {
          A_0[qjj - 1] /= s_0[i];
        }
      }

      A_0[colqp1]++;
      s_0[i] = -s_0[i];
    } else {
      s_0[i] = 0.0;
    }

    for (qp1jj = qp1; qp1jj < 7; qp1jj++) {
      qjj = ((qp1jj - 1) * 6 + i) + 1;
      if (apply_transform) {
        std::memcpy(&A_1[0], &A_0[0], 36U * sizeof(real_T));
        possibleMOT_Model_xaxpy(6 - i, -(possibleMOT_Model_xdotc(6 - i, A_0,
          colqp1 + 1, A_0, qjj) / A_0[colqp1]), colqp1 + 1, A_1, qjj, A_0);
      }

      e[qp1jj - 1] = A_0[qjj - 1];
    }

    for (qq = i + 1; qq < 7; qq++) {
      qp1jj = (6 * i + qq) - 1;
      U[qp1jj] = A_0[qp1jj];
    }

    if (i + 1 <= 4) {
      nrm = possibleMOT_Model_xnrm2_iq4(5 - i, e, i + 2);
      if (nrm == 0.0) {
        e[i] = 0.0;
      } else {
        if (e[i + 1] < 0.0) {
          e[i] = -nrm;
        } else {
          e[i] = nrm;
        }

        nrm = e[i];
        if (std::abs(e[i]) >= 1.0020841800044864E-292) {
          nrm = 1.0 / e[i];
          scalarLB = ((((5 - i) / 2) << 1) + i) + 2;
          vectorUB = scalarLB - 2;
          for (qjj = qp1; qjj <= vectorUB; qjj += 2) {
            tmp = _mm_loadu_pd(&e[qjj - 1]);
            _mm_storeu_pd(&e[qjj - 1], _mm_mul_pd(tmp, _mm_set1_pd(nrm)));
          }

          for (qjj = scalarLB; qjj < 7; qjj++) {
            e[qjj - 1] *= nrm;
          }
        } else {
          scalarLB = ((((5 - i) / 2) << 1) + i) + 2;
          vectorUB = scalarLB - 2;
          for (qjj = qp1; qjj <= vectorUB; qjj += 2) {
            tmp = _mm_loadu_pd(&e[qjj - 1]);
            _mm_storeu_pd(&e[qjj - 1], _mm_div_pd(tmp, _mm_set1_pd(nrm)));
          }

          for (qjj = scalarLB; qjj < 7; qjj++) {
            e[qjj - 1] /= nrm;
          }
        }

        e[i + 1]++;
        e[i] = -e[i];
        for (qq = qp1; qq < 7; qq++) {
          work[qq - 1] = 0.0;
        }

        for (qq = qp1; qq < 7; qq++) {
          possibleMOT_Model_xaxpy_iq4(5 - i, e[qq - 1], A_0, (i + 6 * (qq - 1))
            + 2, work, i + 2);
        }

        for (qq = qp1; qq < 7; qq++) {
          std::memcpy(&A_1[0], &A_0[0], 36U * sizeof(real_T));
          possibleMOT_Model_xaxpy_iq(5 - i, -e[qq - 1] / e[i + 1], work, i + 2,
            A_1, ((qq - 1) * 6 + i) + 2, A_0);
        }
      }

      for (qq = qp1; qq < 7; qq++) {
        V[(qq + 6 * i) - 1] = e[qq - 1];
      }
    }
  }

  i = 5;
  s_0[5] = A_0[35];
  e[4] = A_0[34];
  e[5] = 0.0;
  for (colqp1 = 0; colqp1 < 6; colqp1++) {
    U[colqp1 + 30] = 0.0;
  }

  U[35] = 1.0;
  for (colqp1 = 4; colqp1 >= 0; colqp1--) {
    qq = 6 * colqp1 + colqp1;
    if (s_0[colqp1] != 0.0) {
      for (qp1jj = colqp1 + 2; qp1jj < 7; qp1jj++) {
        qjj = ((qp1jj - 1) * 6 + colqp1) + 1;
        std::memcpy(&A_0[0], &U[0], 36U * sizeof(real_T));
        possibleMOT_Model_xaxpy(6 - colqp1, -(possibleMOT_Model_xdotc(6 - colqp1,
          U, qq + 1, U, qjj) / U[qq]), qq + 1, A_0, qjj, U);
      }

      for (qp1 = colqp1 + 1; qp1 < 7; qp1++) {
        qp1jj = (6 * colqp1 + qp1) - 1;
        U[qp1jj] = -U[qp1jj];
      }

      U[qq]++;
      if (colqp1 - 1 >= 0) {
        std::memset(&U[colqp1 * 6], 0, static_cast<uint32_T>((colqp1 - 1) + 1) *
                    sizeof(real_T));
      }
    } else {
      for (qp1 = 0; qp1 < 6; qp1++) {
        U[qp1 + 6 * colqp1] = 0.0;
      }

      U[qq] = 1.0;
    }
  }

  for (colqp1 = 5; colqp1 >= 0; colqp1--) {
    if ((colqp1 + 1 <= 4) && (e[colqp1] != 0.0)) {
      qq = (6 * colqp1 + colqp1) + 2;
      for (qjj = colqp1 + 2; qjj < 7; qjj++) {
        qp1jj = ((qjj - 1) * 6 + colqp1) + 2;
        std::memcpy(&A_0[0], &V[0], 36U * sizeof(real_T));
        possibleMOT_Model_xaxpy(5 - colqp1, -(possibleMOT_Model_xdotc(5 - colqp1,
          V, qq, V, qp1jj) / V[qq - 1]), qq, A_0, qp1jj, V);
      }
    }

    for (qp1 = 0; qp1 < 6; qp1++) {
      V[qp1 + 6 * colqp1] = 0.0;
    }

    V[colqp1 + 6 * colqp1] = 1.0;
  }

  for (qp1 = 0; qp1 < 6; qp1++) {
    ztest = s_0[qp1];
    if (ztest != 0.0) {
      rt = std::abs(ztest);
      nrm = ztest / rt;
      s_0[qp1] = rt;
      if (qp1 + 1 < 6) {
        e[qp1] /= nrm;
      }

      qq = 6 * qp1;
      scalarLB = qq + 7;
      vectorUB = qq + 5;
      for (qjj = qq + 1; qjj <= vectorUB; qjj += 2) {
        tmp = _mm_loadu_pd(&U[qjj - 1]);
        _mm_storeu_pd(&U[qjj - 1], _mm_mul_pd(tmp, _mm_set1_pd(nrm)));
      }

      for (qjj = scalarLB; qjj <= qq + 6; qjj++) {
        U[qjj - 1] *= nrm;
      }
    }

    if (qp1 + 1 < 6) {
      emm1 = e[qp1];
      if (emm1 != 0.0) {
        rt = std::abs(emm1);
        nrm = rt / emm1;
        e[qp1] = rt;
        s_0[qp1 + 1] *= nrm;
        colqp1 = (qp1 + 1) * 6;
        scalarLB = colqp1 + 7;
        vectorUB = colqp1 + 5;
        for (qjj = colqp1 + 1; qjj <= vectorUB; qjj += 2) {
          tmp = _mm_loadu_pd(&V[qjj - 1]);
          _mm_storeu_pd(&V[qjj - 1], _mm_mul_pd(tmp, _mm_set1_pd(nrm)));
        }

        for (qjj = scalarLB; qjj <= colqp1 + 6; qjj++) {
          V[qjj - 1] *= nrm;
        }
      }
    }
  }

  rt = 0.0;
  nrm = 0.0;
  for (colqp1 = 0; colqp1 < 6; colqp1++) {
    nrm = std::fmax(nrm, std::fmax(std::abs(s_0[colqp1]), std::abs(e[colqp1])));
  }

  while ((i + 1 > 0) && (!(rt >= 75.0))) {
    colqp1 = i;
    qp1 = i;
    exitg1 = false;
    while ((!exitg1) && (qp1 > -1)) {
      colqp1 = qp1;
      if (qp1 == 0) {
        exitg1 = true;
      } else {
        ztest0 = std::abs(e[qp1 - 1]);
        if ((ztest0 <= (std::abs(s_0[qp1 - 1]) + std::abs(s_0[qp1])) *
             2.2204460492503131E-16) || (ztest0 <= 1.0020841800044864E-292) ||
            ((rt > 20.0) && (ztest0 <= 2.2204460492503131E-16 * nrm))) {
          e[qp1 - 1] = 0.0;
          exitg1 = true;
        } else {
          qp1--;
        }
      }
    }

    if (colqp1 == i) {
      ztest0 = 4.0;
    } else {
      qp1 = i + 1;
      qq = i + 1;
      exitg1 = false;
      while ((!exitg1) && (qq >= colqp1)) {
        qp1 = qq;
        if (qq == colqp1) {
          exitg1 = true;
        } else {
          ztest0 = 0.0;
          if (qq < i + 1) {
            ztest0 = std::abs(e[qq - 1]);
          }

          if (qq > colqp1 + 1) {
            ztest0 += std::abs(e[qq - 2]);
          }

          ztest = std::abs(s_0[qq - 1]);
          if ((ztest <= 2.2204460492503131E-16 * ztest0) || (ztest <=
               1.0020841800044864E-292)) {
            s_0[qq - 1] = 0.0;
            exitg1 = true;
          } else {
            qq--;
          }
        }
      }

      if (qp1 == colqp1) {
        ztest0 = 3.0;
      } else if (i + 1 == qp1) {
        ztest0 = 1.0;
      } else {
        ztest0 = 2.0;
        colqp1 = qp1;
      }
    }

    switch (static_cast<int32_T>(ztest0)) {
     case 1:
      ztest0 = e[i - 1];
      e[i - 1] = 0.0;
      for (qq = i; qq >= colqp1 + 1; qq--) {
        possibleMOT_Model_xrotg(s_0[qq - 1], ztest0, &s_0[qq - 1], &ztest0,
          &ztest, &sqds);
        if (qq > colqp1 + 1) {
          emm1 = e[qq - 2];
          ztest0 = -sqds * emm1;
          e[qq - 2] = emm1 * ztest;
        }

        std::memcpy(&A_0[0], &V[0], 36U * sizeof(real_T));
        possibleMOT_Model_xrot(A_0, (qq - 1) * 6 + 1, 6 * i + 1, ztest, sqds, V);
      }
      break;

     case 2:
      ztest0 = e[colqp1 - 1];
      e[colqp1 - 1] = 0.0;
      for (qp1 = colqp1 + 1; qp1 <= i + 1; qp1++) {
        possibleMOT_Model_xrotg(s_0[qp1 - 1], ztest0, &s_0[qp1 - 1], &ztest,
          &sqds, &smm1);
        emm1 = e[qp1 - 1];
        ztest0 = -smm1 * emm1;
        e[qp1 - 1] = emm1 * sqds;
        std::memcpy(&A_0[0], &U[0], 36U * sizeof(real_T));
        possibleMOT_Model_xrot(A_0, (qp1 - 1) * 6 + 1, (colqp1 - 1) * 6 + 1,
          sqds, smm1, U);
      }
      break;

     case 3:
      smm1 = s_0[i - 1];
      sqds = e[i - 1];
      ztest = std::fmax(std::fmax(std::fmax(std::fmax(std::abs(s_0[i]), std::abs
        (smm1)), std::abs(sqds)), std::abs(s_0[colqp1])), std::abs(e[colqp1]));
      ztest0 = s_0[i] / ztest;
      smm1 /= ztest;
      emm1 = sqds / ztest;
      sqds = s_0[colqp1] / ztest;
      smm1 = ((smm1 + ztest0) * (smm1 - ztest0) + emm1 * emm1) / 2.0;
      emm1 *= ztest0;
      emm1 *= emm1;
      if ((smm1 != 0.0) || (emm1 != 0.0)) {
        shift = std::sqrt(smm1 * smm1 + emm1);
        if (smm1 < 0.0) {
          shift = -shift;
        }

        shift = emm1 / (smm1 + shift);
      } else {
        shift = 0.0;
      }

      ztest0 = (sqds + ztest0) * (sqds - ztest0) + shift;
      ztest = e[colqp1] / ztest * sqds;
      for (qq = colqp1 + 1; qq <= i; qq++) {
        possibleMOT_Model_xrotg(ztest0, ztest, &sqds, &smm1, &emm1, &shift);
        if (qq > colqp1 + 1) {
          e[qq - 2] = sqds;
        }

        ztest0_tmp = e[qq - 1];
        ztest0 = s_0[qq - 1];
        e[qq - 1] = ztest0_tmp * emm1 - ztest0 * shift;
        ztest = shift * s_0[qq];
        s_0[qq] *= emm1;
        qp1jj = (qq - 1) * 6 + 1;
        scalarLB = 6 * qq + 1;
        std::memcpy(&A_0[0], &V[0], 36U * sizeof(real_T));
        possibleMOT_Model_xrot(A_0, qp1jj, scalarLB, emm1, shift, V);
        possibleMOT_Model_xrotg(ztest0 * emm1 + ztest0_tmp * shift, ztest,
          &s_0[qq - 1], &sqds, &smm1, &emm1);
        ztest0_tmp = e[qq - 1];
        ztest0 = ztest0_tmp * smm1 + emm1 * s_0[qq];
        s_0[qq] = ztest0_tmp * -emm1 + smm1 * s_0[qq];
        ztest = emm1 * e[qq];
        e[qq] *= smm1;
        std::memcpy(&A_0[0], &U[0], 36U * sizeof(real_T));
        possibleMOT_Model_xrot(A_0, qp1jj, scalarLB, smm1, emm1, U);
      }

      e[i - 1] = ztest0;
      rt++;
      break;

     default:
      if (s_0[colqp1] < 0.0) {
        s_0[colqp1] = -s_0[colqp1];
        qq = 6 * colqp1;
        scalarLB = qq + 7;
        vectorUB = qq + 5;
        for (qjj = qq + 1; qjj <= vectorUB; qjj += 2) {
          tmp = _mm_loadu_pd(&V[qjj - 1]);
          _mm_storeu_pd(&V[qjj - 1], _mm_mul_pd(tmp, _mm_set1_pd(-1.0)));
        }

        for (qjj = scalarLB; qjj <= qq + 6; qjj++) {
          V[qjj - 1] = -V[qjj - 1];
        }
      }

      qp1 = colqp1 + 1;
      while ((colqp1 + 1 < 6) && (s_0[colqp1] < s_0[qp1])) {
        rt = s_0[colqp1];
        s_0[colqp1] = s_0[qp1];
        s_0[qp1] = rt;
        qp1jj = 6 * colqp1 + 1;
        scalarLB = (colqp1 + 1) * 6 + 1;
        std::memcpy(&A_0[0], &V[0], 36U * sizeof(real_T));
        possibleMOT_Model_xswap(A_0, qp1jj, scalarLB, V);
        std::memcpy(&A_0[0], &U[0], 36U * sizeof(real_T));
        possibleMOT_Model_xswap(A_0, qp1jj, scalarLB, U);
        colqp1 = qp1;
        qp1++;
      }

      rt = 0.0;
      i--;
      break;
    }
  }

  for (i = 0; i < 6; i++) {
    s[i] = s_0[i];
  }
}

static void possibleMOT_Model_mrdiv(const real_T A[6], const real_T B[36],
  real_T Y[6])
{
  real_T c_A[36];
  real_T temp;
  int32_T b_ipiv[6];
  int32_T b_info;
  int32_T b_k;
  int32_T c;
  int32_T jAcol;
  possibleMOT_Model_xzgetrf(B, c_A, b_ipiv, &b_info);
  for (jAcol = 0; jAcol < 6; jAcol++) {
    Y[jAcol] = A[jAcol];
  }

  for (b_info = 0; b_info < 6; b_info++) {
    jAcol = 6 * b_info - 1;
    c = b_info - 1;
    for (b_k = 0; b_k <= c; b_k++) {
      temp = c_A[(b_k + jAcol) + 1];
      if (temp != 0.0) {
        Y[b_info] -= temp * Y[b_k];
      }
    }

    Y[b_info] *= 1.0 / c_A[(b_info + jAcol) + 1];
  }

  for (b_info = 5; b_info >= 0; b_info--) {
    jAcol = 6 * b_info - 1;
    for (c = b_info + 2; c < 7; c++) {
      temp = c_A[c + jAcol];
      if (temp != 0.0) {
        Y[b_info] -= Y[c - 1] * temp;
      }
    }
  }

  for (b_info = 4; b_info >= 0; b_info--) {
    jAcol = b_ipiv[b_info];
    if (b_info + 1 != jAcol) {
      temp = Y[b_info];
      Y[b_info] = Y[jAcol - 1];
      Y[jAcol - 1] = temp;
    }
  }
}

static real_T ObjectTrack_calcCostOneDetectio(v_matlabshared_tracking_inter_T
  *track, const real_T detection_Measurement[6])
{
  __m128d tmp;
  c_trackingKF_possibleMOT_Mode_T *obj;
  real_T Ss[36];
  real_T a[36];
  real_T a_0[36];
  real_T b[36];
  real_T residualCovariance[36];
  real_T s[6];
  real_T zd[6];
  real_T a_1;
  real_T s_0;
  int32_T b_ipiv[6];
  int32_T b_0;
  int32_T i;
  int32_T jmax;
  int32_T k;
  boolean_T isodd;
  obj = track->pDistanceFilter;
  for (i = 0; i < 36; i++) {
    b[i] = obj->MeasurementModel[i];
    a[i] = obj->MeasurementModel[i];
    Ss[i] = obj->pStateCovariance[i];
  }

  for (i = 0; i < 6; i++) {
    for (k = 0; k < 6; k++) {
      a_1 = 0.0;
      for (jmax = 0; jmax < 6; jmax++) {
        a_1 += a[6 * jmax + i] * Ss[6 * k + jmax];
      }

      a_0[i + 6 * k] = a_1;
    }

    for (k = 0; k < 6; k++) {
      a_1 = 0.0;
      for (jmax = 0; jmax < 6; jmax++) {
        a_1 += a_0[6 * jmax + i] * b[6 * jmax + k];
      }

      jmax = 6 * k + i;
      residualCovariance[jmax] = obj->pMeasurementNoise[jmax] + a_1;
    }
  }

  for (i = 0; i < 36; i++) {
    a[i] = obj->MeasurementModel[i];
  }

  for (i = 0; i < 6; i++) {
    s[i] = obj->pState[i];
  }

  for (i = 0; i < 6; i++) {
    a_1 = 0.0;
    for (k = 0; k < 6; k++) {
      a_1 += a[6 * k + i] * s[k];
    }

    zd[i] = detection_Measurement[i] - a_1;
  }

  possibleMOT_Model_xzgetrf(residualCovariance, b, b_ipiv, &i);
  a_1 = b[0];
  isodd = false;
  for (i = 0; i < 5; i++) {
    a_1 *= b[((i + 1) * 6 + i) + 1];
    if (b_ipiv[i] > i + 1) {
      isodd = !isodd;
    }
  }

  if (isodd) {
    a_1 = -a_1;
  }

  a_1 = std::log(a_1);
  if (std::isinf(a_1) || std::isnan(a_1)) {
    possibleMOT_Model_xpotrf(residualCovariance, b, &i);
    if (i == 0) {
      possibleMOT_Model_xpotrf(residualCovariance, a, &i);
      if (i == 0) {
        jmax = 6;
      } else {
        jmax = i - 1;
      }

      b_0 = jmax - 2;
      for (i = 0; i <= b_0; i++) {
        for (k = i + 2; k <= jmax; k++) {
          a[(k + 6 * i) - 1] = 0.0;
        }
      }

      for (i = 0; i < 6; i++) {
        for (k = 0; k < 6; k++) {
          b[k + 6 * i] = a[6 * k + i];
        }
      }
    } else {
      isodd = true;
      for (i = 0; i < 36; i++) {
        if (isodd) {
          a_1 = residualCovariance[i];
          if ((!std::isinf(a_1)) && (!std::isnan(a_1))) {
          } else {
            isodd = false;
          }
        } else {
          isodd = false;
        }
      }

      if (isodd) {
        possibleMOT_Model_svd(residualCovariance, b, s, a);
      } else {
        for (i = 0; i < 6; i++) {
          s[i] = (rtNaN);
        }

        for (i = 0; i < 36; i++) {
          a[i] = (rtNaN);
        }
      }

      std::memset(&Ss[0], 0, 36U * sizeof(real_T));
      for (k = 0; k < 6; k++) {
        Ss[k + 6 * k] = s[k];
      }

      for (i = 0; i <= 34; i += 2) {
        tmp = _mm_loadu_pd(&Ss[i]);
        _mm_storeu_pd(&Ss[i], _mm_sqrt_pd(tmp));
      }

      for (i = 0; i < 6; i++) {
        for (k = 0; k < 6; k++) {
          a_1 = 0.0;
          for (jmax = 0; jmax < 6; jmax++) {
            a_1 += a[6 * jmax + k] * Ss[6 * i + jmax];
          }

          b[k + 6 * i] = a_1;
        }
      }
    }

    for (k = 0; k < 6; k++) {
      s[k] = std::log(b[6 * k + k]);
    }

    a_1 = s[0];
    for (k = 0; k < 5; k++) {
      a_1 += s[k + 1];
    }

    a_1 *= 2.0;
  }

  possibleMOT_Model_mrdiv(zd, residualCovariance, s);
  s_0 = 0.0;
  for (i = 0; i < 6; i++) {
    s_0 += s[i] * zd[i];
  }

  return s_0 + a_1;
}

static void GNNTracker_calcCostMatrixAllSen(multiObjectTracker_possibleMO_T *obj,
  const objectDetection dets_data[], const int32_T dets_size[1], real_T
  overallCostMatrix_data[], int32_T overallCostMatrix_size[1])
{
  c_trackingKF_possibleMOT_Mode_T *KF;
  c_trackingKF_possibleMOT_Mode_T *KF2;
  cell_wrap_possibleMOT_Model_T varSizes[4];
  v_matlabshared_tracking_inter_T *obj_2[200];
  v_matlabshared_tracking_inter_T *obj_3[200];
  v_matlabshared_tracking_inter_T *varargin_1[200];
  v_matlabshared_tracking_inter_T *track;
  w_matlabshared_tracking_inter_T *obj_0;
  x_matlabshared_tracking_inter_T *obj_1;
  real_T costMatrix_data[200];
  real_T b_value_0[36];
  real_T b_y_data[20];
  real_T b_value_1[9];
  real_T b_value[6];
  real_T e_data;
  real_T origSen_data;
  real_T sensorIDs_data;
  real_T trackTime;
  int32_T iidx_data[20];
  int32_T insequence_size[2];
  int32_T origSen_size[2];
  int32_T sensorIDs_size[2];
  int32_T SensorDetections_data[1];
  int32_T b_y_size[1];
  int32_T tmp_data[1];
  int32_T b;
  int32_T b_k;
  int32_T b_l;
  int32_T b_tmp;
  int32_T c;
  int32_T costMatrix_size_idx_0;
  int32_T d_data_idx_0;
  int32_T i;
  int32_T nLiveTracks;
  int32_T nTracks;
  int32_T tmp_1;
  int32_T trueCount;
  int8_T tmp[6];
  int8_T tmp_0[3];
  uint8_T inSize[8];
  boolean_T exitg1;
  boolean_T insequence_data;
  nTracks = obj->pNumLiveTracks;
  obj_0 = obj->cDetectionManager;
  trackTime = obj_0->pNumDetections;
  if (trackTime < 1.0) {
    c = -1;
  } else {
    c = 0;
  }

  insequence_size[0] = 1;
  insequence_size[1] = c + 1;
  if (c >= 0) {
    insequence_data = !obj_0->pIsOOSM;
  }

  overallCostMatrix_size[0] = nTracks;
  if (nTracks - 1 >= 0) {
    std::memset(&overallCostMatrix_data[0], 0, static_cast<uint32_T>(nTracks) *
                sizeof(real_T));
  }

  obj_0 = obj->cDetectionManager;
  trackTime = obj_0->pNumDetections;
  if (trackTime < 1.0) {
    c = -1;
  } else {
    c = 0;
  }

  origSen_size[0] = 1;
  origSen_size[1] = c + 1;
  if (c >= 0) {
    origSen_data = obj_0->pOriginatingSensor;
  }

  possibleMOT_Model_unique_vector(&origSen_data, origSen_size, &sensorIDs_data,
    sensorIDs_size);
  nLiveTracks = sensorIDs_size[1] - 1;
  trueCount = 0;
  if (sensorIDs_data > 0.0) {
    for (i = 0; i <= nLiveTracks; i++) {
      trueCount++;
    }
  }

  b = trueCount - 1;
  for (b_l = 0; b_l <= b; b_l++) {
    pos_GNNTracker_selectDetections(&origSen_data, origSen_size, sensorIDs_data,
      &insequence_data, insequence_size, SensorDetections_data, sensorIDs_size);
    if (sensorIDs_size[1] != 0) {
      nLiveTracks = obj->pNumLiveTracks;
      obj_1 = &obj->cCostCalculator;
      for (i = 0; i < 200; i++) {
        obj_3[i] = obj->pTracksList[i];
      }

      for (i = 0; i < 200; i++) {
        obj_2[i] = obj_3[i];
      }

      for (i = 0; i < 200; i++) {
        varargin_1[i] = obj_2[i];
      }

      if (obj->cCostCalculator.isInitialized != 1) {
        obj->cCostCalculator.isInitialized = 1;
        varSizes[0].f1[0] = 1U;
        varSizes[0].f1[1] = 200U;
        varSizes[1].f1[0] = static_cast<uint32_T>(dets_size[0]);
        varSizes[1].f1[1] = 1U;
        varSizes[2].f1[0] = 1U;
        varSizes[2].f1[1] = 1U;
        varSizes[3].f1[0] = 1U;
        varSizes[3].f1[1] = 1U;
        for (i = 0; i < 6; i++) {
          varSizes[0].f1[i + 2] = 1U;
          varSizes[1].f1[i + 2] = 1U;
          varSizes[2].f1[i + 2] = 1U;
          varSizes[3].f1[i + 2] = 1U;
        }

        obj->cCostCalculator.inputVarSize[0] = varSizes[0];
        obj->cCostCalculator.inputVarSize[1] = varSizes[1];
        obj->cCostCalculator.inputVarSize[2] = varSizes[2];
        obj->cCostCalculator.inputVarSize[3] = varSizes[3];
      }

      inSize[0] = 1U;
      inSize[1] = 200U;
      for (i = 0; i < 6; i++) {
        inSize[i + 2] = 1U;
      }

      b_k = 0;
      exitg1 = false;
      while ((!exitg1) && (b_k < 8)) {
        if (obj_1->inputVarSize[0].f1[b_k] != inSize[b_k]) {
          for (i = 0; i < 8; i++) {
            obj_1->inputVarSize[0].f1[i] = inSize[i];
          }

          exitg1 = true;
        } else {
          b_k++;
        }
      }

      inSize[0] = static_cast<uint8_T>(dets_size[0]);
      inSize[1] = 1U;
      for (i = 0; i < 6; i++) {
        inSize[i + 2] = 1U;
      }

      b_k = 0;
      exitg1 = false;
      while ((!exitg1) && (b_k < 8)) {
        if (obj_1->inputVarSize[1].f1[b_k] != inSize[b_k]) {
          for (i = 0; i < 8; i++) {
            obj_1->inputVarSize[1].f1[i] = inSize[i];
          }

          exitg1 = true;
        } else {
          b_k++;
        }
      }

      b_k = 0;
      exitg1 = false;
      while ((!exitg1) && (b_k < 8)) {
        if (obj_1->inputVarSize[2].f1[b_k] != 1U) {
          for (i = 0; i < 8; i++) {
            obj_1->inputVarSize[2].f1[i] = 1U;
          }

          exitg1 = true;
        } else {
          b_k++;
        }
      }

      b_k = 0;
      exitg1 = false;
      while ((!exitg1) && (b_k < 8)) {
        if (obj_1->inputVarSize[3].f1[b_k] != 1U) {
          for (i = 0; i < 8; i++) {
            obj_1->inputVarSize[3].f1[i] = 1U;
          }

          exitg1 = true;
        } else {
          b_k++;
        }
      }

      costMatrix_size_idx_0 = nLiveTracks;
      for (i = 0; i < nLiveTracks; i++) {
        costMatrix_data[i] = (rtInf);
      }

      c = 0;
      b_tmp = static_cast<uint8_T>(nLiveTracks) - 1;
      if (static_cast<uint8_T>(nLiveTracks) - 1 >= 0) {
        tmp_data[0] = 0;
      }

      for (nLiveTracks = 0; nLiveTracks <= b_tmp; nLiveTracks++) {
        track = varargin_1[nLiveTracks];
        trueCount = 0;
        for (i = 0; i < 1; i++) {
          trueCount++;
        }

        if (trueCount - 1 >= 0) {
          d_data_idx_0 = tmp_data[0];
        }

        if ((dets_size[0] == 0) || (trueCount == 0)) {
        } else {
          trackTime = 0.0;
          if (trueCount - 1 >= 0) {
            trackTime = dets_data[0].Time;
          }

          b_y_size[0] = 1;
          b_y_data[0] = trackTime;
          possibleMOT_Model_sort_iq4(b_y_data, b_y_size, iidx_data,
            SensorDetections_data);
          SensorDetections_data[0] = iidx_data[0];
          e_data = (rtInf);
          trackTime = varargin_1[nLiveTracks]->Time;
          KF = varargin_1[nLiveTracks]->pDistanceFilter;
          KF2 = varargin_1[nLiveTracks]->Filter;
          for (i = 0; i < 6; i++) {
            b_value[i] = KF2->pState[i];
          }

          for (i = 0; i < 6; i++) {
            KF->pState[i] = b_value[i];
          }

          for (i = 0; i < 36; i++) {
            b_value_0[i] = KF2->pStateCovariance[i];
          }

          for (i = 0; i < 6; i++) {
            tmp[i] = static_cast<int8_T>(i + 1);
          }

          for (i = 0; i < 6; i++) {
            for (b_k = 0; b_k < 6; b_k++) {
              KF->pStateCovariance[b_k + 6 * i] = b_value_0[((tmp[i] - 1) * 6 +
                tmp[b_k]) - 1];
            }
          }

          for (i = 0; i < 36; i++) {
            b_value_0[i] = KF2->pMeasurementNoise[i];
          }

          for (i = 0; i < 6; i++) {
            for (b_k = 0; b_k < 6; b_k++) {
              tmp_1 = ((b_k + 1) + 6 * i) - 1;
              KF->pMeasurementNoise[tmp_1] = b_value_0[tmp_1];
            }
          }

          for (i = 0; i < 9; i++) {
            b_value_1[i] = KF2->pProcessNoise[i];
          }

          tmp_0[0] = 1;
          tmp_0[1] = 2;
          tmp_0[2] = 3;
          for (i = 0; i < 3; i++) {
            b_k = (tmp_0[i] - 1) * 3;
            KF->pProcessNoise[3 * i] = b_value_1[b_k];
            KF->pProcessNoise[3 * i + 1] = b_value_1[b_k + 1];
            KF->pProcessNoise[3 * i + 2] = b_value_1[b_k + 2];
          }

          KF->pWasRetrodicted = KF2->pWasRetrodicted;
          for (b_k = 0; b_k < 1; b_k++) {
            KF = track->pDistanceFilter;
            for (i = 0; i < 36; i++) {
              KF->pMeasurementNoise[i] = dets_data[0].MeasurementNoise[i];
            }

            if ((track->ObjectClassID == 0.0) || (dets_data[0].ObjectClassID ==
                 0.0) || (track->ObjectClassID == dets_data[0].ObjectClassID)) {
              trackTime = dets_data[0].Time - trackTime;
              if (trackTime > 0.0) {
                possibleMOT__predictTrackFilter(track->pDistanceFilter,
                  trackTime);
              }

              trackTime = dets_data[0].Time;
              e_data = ObjectTrack_calcCostOneDetectio(track, dets_data[0].
                Measurement);
            }
          }
        }

        if (trueCount - 1 >= 0) {
          costMatrix_data[nLiveTracks + costMatrix_size_idx_0 * d_data_idx_0] =
            e_data;
        }
      }

      nLiveTracks = costMatrix_size_idx_0 - 1;
      for (i = 0; i <= nLiveTracks; i++) {
        if (costMatrix_data[i] > 30.0) {
          costMatrix_data[i] = (rtInf);
        }
      }

      if (nTracks >= 1) {
        c = nTracks;
      }

      if (c - 1 >= 0) {
        std::memcpy(&overallCostMatrix_data[0], &costMatrix_data[0],
                    static_cast<uint32_T>(c) * sizeof(real_T));
      }
    }
  }
}

static int32_T possi_minPriorityQueue_percUp_i(int32_T obj_heap_data[], int32_T
  obj_indexToHeap_data[], int32_T obj_len, int32_T i, const real_T dist_data[])
{
  int32_T b_obj_len;
  int32_T iparent;
  boolean_T exitg1;
  b_obj_len = obj_len;
  iparent = i / 2 - 1;
  exitg1 = false;
  while ((!exitg1) && (iparent + 1 > 0)) {
    real_T tmp;
    real_T tmp_0;
    int32_T obj_heap_idx_1;
    obj_heap_idx_1 = obj_heap_data[i - 1];
    tmp = dist_data[obj_heap_idx_1 - 1];
    tmp_0 = dist_data[obj_heap_data[iparent] - 1];
    if ((tmp < tmp_0) || ((tmp == tmp_0) && (obj_heap_idx_1 <=
          obj_heap_data[iparent]))) {
      int32_T obj_indexToHeap_idx_1;
      obj_heap_data[i - 1] = obj_heap_data[iparent];
      obj_heap_data[iparent] = obj_heap_idx_1;
      obj_heap_idx_1 = obj_heap_data[i - 1] - 1;
      obj_indexToHeap_idx_1 = obj_indexToHeap_data[obj_heap_idx_1];
      obj_indexToHeap_data[obj_heap_idx_1] =
        obj_indexToHeap_data[obj_heap_data[iparent] - 1];
      obj_indexToHeap_data[obj_heap_data[iparent] - 1] = obj_indexToHeap_idx_1;
      i = iparent + 1;
      iparent = (iparent + 1) / 2 - 1;
    } else {
      exitg1 = true;
    }
  }

  return b_obj_len;
}

static void possibleMOT_Mod_perfectMatching(const coder::array<real_T, 2U> &A,
  int32_T m1_data[], int32_T m1_size[1], int32_T m2_data[], int32_T m2_size[1])
{
  real_T b_colWeight_data[201];
  real_T c_rowWeight_data[201];
  real_T distancesR_data[201];
  real_T minIndices_data[201];
  real_T pairWeightR_data[201];
  real_T dnew;
  real_T edge_weight;
  real_T edge_weight_shifted;
  real_T last_weight_sap;
  real_T lsap;
  int32_T b_queue_heap_data[201];
  int32_T b_queue_indexToHeap_data[201];
  int32_T queue_indexToHeap_data[201];
  int32_T b_idx_size_idx_0;
  int32_T c;
  int32_T c_tmp;
  int32_T clast;
  int32_T edge_weight_shifted_tmp;
  int32_T exitg2;
  int32_T exitg3;
  int32_T exitg4;
  int32_T lc;
  int32_T loop_ub;
  int32_T n;
  int32_T n_0;
  int32_T rlast;
  int32_T rnext;
  int32_T y;
  uint8_T b_idx_data[201];
  uint8_T colorsR_data[201];
  uint8_T predecessorsC_data[201];
  boolean_T exitg1;
  boolean_T guard1;
  boolean_T guard2;
  boolean_T p;
  n = A.size(0);
  m1_size[0] = A.size(0);
  loop_ub = A.size(0);
  m2_size[0] = A.size(0);
  for (rnext = 0; rnext < loop_ub; rnext++) {
    m1_data[rnext] = 0;
    m2_data[rnext] = 0;
    b_colWeight_data[rnext] = (rtInf);
  }

  if (n == 0) {
  } else {
    n_0 = A.size(1);
    lc = A.size(0);
    b_idx_size_idx_0 = A.size(0);
    loop_ub = A.size(0);
    if (loop_ub - 1 >= 0) {
      std::memset(&b_idx_data[0], 1, static_cast<uint32_T>(loop_ub) * sizeof
                  (uint8_T));
    }

    if (A.size(0) >= 1) {
      c_tmp = A.size(0) - 1;
      for (loop_ub = 0; loop_ub <= c_tmp; loop_ub++) {
        c_rowWeight_data[loop_ub] = A[loop_ub];
      }

      for (rlast = 2; rlast <= n_0; rlast++) {
        for (clast = 0; clast <= c_tmp; clast++) {
          lsap = A[(rlast - 1) * A.size(0) + clast];
          if (std::isnan(lsap)) {
            p = false;
          } else {
            last_weight_sap = c_rowWeight_data[clast];
            if (std::isnan(last_weight_sap)) {
              p = true;
            } else {
              p = (last_weight_sap > lsap);
            }
          }

          if (p) {
            c_rowWeight_data[clast] = lsap;
            b_idx_data[clast] = static_cast<uint8_T>(rlast);
          }
        }
      }
    }

    for (rnext = 0; rnext < b_idx_size_idx_0; rnext++) {
      minIndices_data[rnext] = b_idx_data[rnext];
    }

    p = true;
    c_tmp = lc - 1;
    for (loop_ub = 0; loop_ub <= c_tmp; loop_ub++) {
      if (p) {
        edge_weight_shifted = c_rowWeight_data[loop_ub];
        if ((!std::isinf(edge_weight_shifted)) && (!std::isnan
             (edge_weight_shifted))) {
        } else {
          p = false;
        }
      } else {
        p = false;
      }
    }

    guard1 = false;
    if (!p) {
      guard1 = true;
    } else {
      std::memset(&pairWeightR_data[0], 0, static_cast<uint32_T>(n) * sizeof
                  (real_T));
      for (lc = 0; lc <= c_tmp; lc++) {
        n_0 = static_cast<int32_T>(minIndices_data[lc]);
        if (m1_data[n_0 - 1] == 0) {
          m2_data[lc] = n_0;
          m1_data[n_0 - 1] = lc + 1;
          pairWeightR_data[lc] = c_rowWeight_data[lc];
        }

        for (clast = 0; clast <= c_tmp; clast++) {
          edge_weight_shifted = A[A.size(0) * lc + clast] -
            c_rowWeight_data[clast];
          if (edge_weight_shifted < b_colWeight_data[lc]) {
            b_colWeight_data[lc] = edge_weight_shifted;
          }
        }
      }

      loop_ub = 0;
      exitg1 = false;
      while ((!exitg1) && (loop_ub <= n - 1)) {
        if (m1_data[loop_ub] != 0) {
          loop_ub++;
        } else {
          n_0 = A.size(0);
          for (rnext = 0; rnext < n; rnext++) {
            minIndices_data[rnext] = 0.0;
            predecessorsC_data[rnext] = 0U;
            distancesR_data[rnext] = (rtInf);
            colorsR_data[rnext] = 0U;
            b_queue_heap_data[rnext] = b_idx_data[rnext];
            b_queue_indexToHeap_data[rnext] = queue_indexToHeap_data[rnext];
          }

          predecessorsC_data[loop_ub] = 0U;
          b_idx_size_idx_0 = 0;
          edge_weight_shifted = 0.0;
          lsap = (rtInf);
          rlast = 0;
          clast = -1;
          last_weight_sap = (rtInf);
          c = loop_ub;
          guard2 = false;
          do {
            exitg3 = 0;
            lc = 1;
            do {
              exitg2 = 0;
              if (lc - 1 <= n_0 - 1) {
                rnext = colorsR_data[lc - 1];
                if (rnext == 2) {
                  lc++;
                } else {
                  edge_weight = A[(A.size(0) * c + lc) - 1];
                  dnew = ((edge_weight - c_rowWeight_data[lc - 1]) -
                          b_colWeight_data[c]) + edge_weight_shifted;
                  if (dnew < lsap) {
                    y = m2_data[lc - 1];
                    if (y == 0) {
                      lsap = dnew;
                      rlast = lc;
                      clast = c;
                      last_weight_sap = edge_weight;
                    } else if (dnew < distancesR_data[lc - 1]) {
                      distancesR_data[lc - 1] = dnew;
                      predecessorsC_data[y - 1] = static_cast<uint8_T>(c + 1);
                      minIndices_data[lc - 1] = edge_weight;
                      if (rnext == 0) {
                        b_queue_heap_data[b_idx_size_idx_0] = lc;
                        b_queue_indexToHeap_data[lc - 1] = b_idx_size_idx_0 + 1;
                        b_idx_size_idx_0 = possi_minPriorityQueue_percUp_i
                          (b_queue_heap_data, b_queue_indexToHeap_data,
                           b_idx_size_idx_0 + 1, b_idx_size_idx_0 + 1,
                           distancesR_data);
                        colorsR_data[lc - 1] = 1U;
                      } else {
                        b_idx_size_idx_0 = possi_minPriorityQueue_percUp_i
                          (b_queue_heap_data, b_queue_indexToHeap_data,
                           b_idx_size_idx_0, b_queue_indexToHeap_data[lc - 1],
                           distancesR_data);
                      }
                    }

                    lc++;
                  } else if ((dnew >= -1.7976931348623157E+308) && (dnew <=
                              1.7976931348623157E+308)) {
                    lc++;
                  } else {
                    p = false;
                    if ((edge_weight >= -1.7976931348623157E+308) &&
                        (edge_weight <= 1.7976931348623157E+308)) {
                      exitg2 = 2;
                    } else {
                      lc++;
                    }
                  }
                }
              } else {
                exitg2 = 1;
              }
            } while (exitg2 == 0);

            if (exitg2 == 1) {
              if (b_idx_size_idx_0 == 0) {
                guard2 = true;
                exitg3 = 1;
              } else {
                c = b_queue_heap_data[0] - 1;
                b_queue_heap_data[0] = b_queue_heap_data[b_idx_size_idx_0 - 1];
                b_queue_indexToHeap_data[b_queue_heap_data[0] - 1] = 1;
                rnext = 0;
                do {
                  exitg4 = 0;
                  y = (rnext + 1) << 1;
                  if (y <= b_idx_size_idx_0 - 1) {
                    lc = y - 1;
                    if (y + 1 > b_idx_size_idx_0 - 1) {
                    } else {
                      edge_weight_shifted_tmp = b_queue_heap_data[y - 1];
                      edge_weight_shifted =
                        distancesR_data[edge_weight_shifted_tmp - 1];
                      edge_weight = distancesR_data[b_queue_heap_data[y] - 1];
                      if ((edge_weight_shifted < edge_weight) ||
                          ((edge_weight_shifted == edge_weight) &&
                           (edge_weight_shifted_tmp <= b_queue_heap_data[y]))) {
                      } else {
                        lc = y;
                      }
                    }

                    edge_weight_shifted =
                      distancesR_data[b_queue_heap_data[rnext] - 1];
                    edge_weight = distancesR_data[b_queue_heap_data[lc] - 1];
                    if ((edge_weight_shifted < edge_weight) ||
                        ((edge_weight_shifted == edge_weight) &&
                         (b_queue_heap_data[rnext] <= b_queue_heap_data[lc]))) {
                      exitg4 = 1;
                    } else {
                      y = b_queue_heap_data[rnext];
                      b_queue_heap_data[rnext] = b_queue_heap_data[lc];
                      b_queue_heap_data[lc] = y;
                      y = b_queue_indexToHeap_data[b_queue_heap_data[rnext] - 1];
                      b_queue_indexToHeap_data[b_queue_heap_data[rnext] - 1] =
                        b_queue_indexToHeap_data[b_queue_heap_data[lc] - 1];
                      b_queue_indexToHeap_data[b_queue_heap_data[lc] - 1] = y;
                      rnext = lc;
                    }
                  } else {
                    exitg4 = 1;
                  }
                } while (exitg4 == 0);

                b_idx_size_idx_0--;
                edge_weight_shifted = distancesR_data[c];
                if (lsap <= distancesR_data[c]) {
                  guard2 = true;
                  exitg3 = 1;
                } else {
                  colorsR_data[c] = 2U;
                  c = m2_data[c] - 1;
                  guard2 = false;
                }
              }
            } else {
              exitg3 = 1;
            }
          } while (exitg3 == 0);

          if (guard2) {
            p = (lsap < (rtInf));
            if (!p) {
            } else {
              do {
                exitg2 = 0;
                rnext = m1_data[clast];
                m2_data[rlast - 1] = clast + 1;
                m1_data[clast] = rlast;
                pairWeightR_data[rlast - 1] = last_weight_sap;
                if (predecessorsC_data[clast] == 0) {
                  exitg2 = 1;
                } else {
                  rlast = rnext;
                  clast = predecessorsC_data[clast] - 1;
                  last_weight_sap = minIndices_data[rnext - 1];
                }
              } while (exitg2 == 0);

              for (clast = 0; clast <= c_tmp; clast++) {
                if (colorsR_data[clast] == 2) {
                  c_rowWeight_data[clast] = (c_rowWeight_data[clast] - lsap) +
                    distancesR_data[clast];
                }
              }

              for (n_0 = 0; n_0 <= c_tmp; n_0++) {
                rlast = m1_data[n_0];
                if (rlast != 0) {
                  b_colWeight_data[n_0] = pairWeightR_data[rlast - 1] -
                    c_rowWeight_data[rlast - 1];
                }
              }
            }
          }

          if (!p) {
            guard1 = true;
            exitg1 = true;
          } else {
            loop_ub++;
          }
        }
      }
    }

    if (guard1) {
      m1_size[0] = 0;
      m2_size[0] = 0;
    }
  }
}

real_T rt_powd_snf(real_T u0, real_T u1)
{
  real_T y;
  if (std::isnan(u0) || std::isnan(u1)) {
    y = (rtNaN);
  } else {
    real_T tmp;
    real_T tmp_0;
    tmp = std::abs(u0);
    tmp_0 = std::abs(u1);
    if (std::isinf(u1)) {
      if (tmp == 1.0) {
        y = 1.0;
      } else if (tmp > 1.0) {
        if (u1 > 0.0) {
          y = (rtInf);
        } else {
          y = 0.0;
        }
      } else if (u1 > 0.0) {
        y = 0.0;
      } else {
        y = (rtInf);
      }
    } else if (tmp_0 == 0.0) {
      y = 1.0;
    } else if (tmp_0 == 1.0) {
      if (u1 > 0.0) {
        y = u0;
      } else {
        y = 1.0 / u0;
      }
    } else if (u1 == 2.0) {
      y = u0 * u0;
    } else if ((u1 == 0.5) && (u0 >= 0.0)) {
      y = std::sqrt(u0);
    } else if ((u0 < 0.0) && (u1 > std::floor(u1))) {
      y = (rtNaN);
    } else {
      y = std::pow(u0, u1);
    }
  }

  return y;
}

static void possibleMOT_Mod_SystemCore_step(y_matlabshared_tracking_inter_T *obj,
  const real_T varargin_1_data[], const int32_T varargin_1_size[2], uint32_T
  varargout_1_data[], int32_T varargout_1_size[2])
{
  __m128d tmp;
  coder::array<real_T, 2U> paddedCost;
  coder::array<real_T, 2U> paddedCost_0;
  real_T absNewVal;
  real_T maxVal;
  int32_T b_colToRow_data[201];
  int32_T b_rowToCol_data[201];
  int32_T b_matchings_data[2];
  int32_T b_colToRow_size[1];
  int32_T b_rowToCol_size[1];
  int32_T b_ii;
  int32_T b_jj;
  int32_T c;
  int32_T loop_ub_tmp;
  int32_T m;
  int32_T n_tmp;
  int32_T nr;
  int32_T varargin_1_tmp;
  if (obj->isInitialized != 1) {
    obj->isInitialized = 1;
    obj->isSetupComplete = true;
  }

  m = varargin_1_size[0];
  n_tmp = varargin_1_size[1] - 1;
  varargin_1_tmp = varargin_1_size[0] + varargin_1_size[1];
  paddedCost.set_size(varargin_1_tmp, varargin_1_tmp);
  loop_ub_tmp = varargin_1_tmp * varargin_1_tmp;
  for (b_jj = 0; b_jj < loop_ub_tmp; b_jj++) {
    paddedCost[b_jj] = (rtInf);
  }

  for (b_jj = 0; b_jj <= n_tmp; b_jj++) {
    c = m - 1;
    for (b_ii = 0; b_ii <= c; b_ii++) {
      paddedCost[b_ii] = varargin_1_data[b_ii];
    }
  }

  b_jj = varargin_1_size[0] - 1;
  if (varargin_1_size[1] - 1 >= 0) {
    for (b_ii = 0; b_ii <= b_jj; b_ii++) {
      paddedCost[m + paddedCost.size(0) * (b_ii + 1)] = varargin_1_data[b_ii];
    }
  }

  for (c = 0; c <= b_jj; c++) {
    paddedCost[c + paddedCost.size(0) * ((n_tmp + c) + 1)] = 30.0;
  }

  if (varargin_1_size[1] - 1 >= 0) {
    paddedCost[varargin_1_size[0]] = 30.0;
  }

  possibleMOT_Mod_perfectMatching(paddedCost, b_colToRow_data, b_colToRow_size,
    b_rowToCol_data, b_rowToCol_size);
  if ((b_colToRow_size[0] == 0) && (varargin_1_tmp > 0)) {
    maxVal = 0.0;
    c = loop_ub_tmp - 1;
    for (b_ii = 0; b_ii <= c; b_ii++) {
      absNewVal = std::abs(paddedCost[b_ii]);
      if ((absNewVal > maxVal) && (!std::isinf(absNewVal))) {
        maxVal = absNewVal;
      }
    }

    if (!std::isinf(maxVal)) {
      absNewVal = std::frexp(maxVal, &nr);
      maxVal = nr;
      if (absNewVal == 0.5) {
        maxVal = static_cast<real_T>(nr) - 1.0;
      }
    }

    maxVal = rt_powd_snf(2.0, -maxVal);
    paddedCost_0.set_size(paddedCost.size(0), paddedCost.size(1));
    b_ii = (loop_ub_tmp / 2) << 1;
    c = b_ii - 2;
    for (b_jj = 0; b_jj <= c; b_jj += 2) {
      tmp = _mm_loadu_pd(&paddedCost[b_jj]);
      _mm_storeu_pd(&paddedCost_0[b_jj], _mm_mul_pd(tmp, _mm_set1_pd(maxVal)));
    }

    for (b_jj = b_ii; b_jj < loop_ub_tmp; b_jj++) {
      paddedCost_0[b_jj] = paddedCost[b_jj] * maxVal;
    }

    possibleMOT_Mod_perfectMatching(paddedCost_0, b_colToRow_data,
      b_colToRow_size, b_rowToCol_data, b_rowToCol_size);
  }

  for (nr = 0; nr <= n_tmp; nr++) {
    if ((b_colToRow_data[0] <= m) && (varargin_1_data[b_colToRow_data[0] - 1] ==
         30.0)) {
      b_colToRow_data[0] = (m + n_tmp) + 2;
    }
  }

  nr = 0;
  if (b_colToRow_data[0] <= varargin_1_size[0]) {
    for (m = 0; m <= n_tmp; m++) {
      nr++;
    }
  }

  if (b_colToRow_data[0] <= varargin_1_size[0]) {
    for (b_ii = 0; b_ii <= n_tmp; b_ii++) {
      b_matchings_data[0] = b_colToRow_data[0];
      b_matchings_data[nr] = 1;
    }
  }

  varargout_1_size[0] = nr;
  varargout_1_size[1] = 2;
  m = nr << 1;
  for (b_jj = 0; b_jj < m; b_jj++) {
    loop_ub_tmp = b_matchings_data[b_jj];
    if (loop_ub_tmp < 0) {
      loop_ub_tmp = 0;
    }

    varargout_1_data[b_jj] = static_cast<uint32_T>(loop_ub_tmp);
  }
}

static void possibleMOT__binary_expand_op_2(boolean_T in1_data[], int32_T
  in1_size[2], boolean_T in2, int32_T in3, int32_T in4, const boolean_T
  in5_data[], const int32_T in5_size[2])
{
  int32_T in5_idx_0;
  int32_T loop_ub;
  in5_idx_0 = in5_size[1];
  in1_size[0] = in5_size[1];
  if (in4 == 1) {
    in1_size[1] = in3;
  } else {
    in1_size[1] = in4;
  }

  if (in4 == 1) {
    loop_ub = in3;
  } else {
    loop_ub = in4;
  }

  for (int32_T i_0{0}; i_0 < loop_ub; i_0++) {
    for (int32_T i{0}; i < in5_idx_0; i++) {
      in1_data[in1_size[0] * i_0] = ((!in2) && in5_data[0]);
    }
  }
}

static void possibleMOT__binary_expand_op_1(boolean_T in1_data[], int32_T
  in1_size[1], int32_T in2, int32_T in3)
{
  int32_T loop_ub;
  if (in3 == 1) {
    in1_size[0] = in2;
  } else {
    in1_size[0] = in3;
  }

  if (in3 == 1) {
    loop_ub = in2;
  } else {
    loop_ub = in3;
  }

  for (int32_T i{0}; i < loop_ub; i++) {
    in1_data[i] = true;
  }
}

static void possibleMO_GNNTracker_associate(multiObjectTracker_possibleMO_T *obj,
  const real_T costMatrix_data[], const int32_T costMatrix_size[1], uint32_T
  assigned_data[], int32_T assigned_size[2], uint32_T unassignedTrs_data[],
  int32_T unassignedTrs_size[1], uint32_T unassignedDets_data[], int32_T
  unassignedDets_size[1])
{
  coder::bounded_array<int32_T, 200U, 2U> obj_1;
  w_matlabshared_tracking_inter_T *obj_0;
  real_T costMatrix_data_0[200];
  real_T b;
  real_T origSen_data;
  real_T sensorIDs_data;
  int32_T costMatrix_size_0[2];
  int32_T insequence_size[2];
  int32_T origSen_size[2];
  int32_T sensorIDs_size[2];
  int32_T tmp_size[2];
  int32_T SensorDetections_data[1];
  int32_T c;
  int32_T i;
  int32_T lastAssigned;
  int32_T nTracks;
  int32_T trueCount;
  uint32_T b_OverallAssignments[400];
  uint32_T assignments_data[2];
  uint32_T b_OverallAssignments_tmp;
  uint8_T tmp_data_0[200];
  boolean_T isTrackAssociated[200];
  boolean_T tmp[200];
  boolean_T insequence_data;
  boolean_T isDetectionAssociated;
  boolean_T tmp_0;
  boolean_T tmp_data;
  nTracks = obj->pNumLiveTracks;
  lastAssigned = 0;
  obj_0 = obj->cDetectionManager;
  b = obj_0->pNumDetections;
  if (b < 1.0) {
    c = -1;
  } else {
    c = 0;
  }

  insequence_size[0] = 1;
  insequence_size[1] = c + 1;
  if (c >= 0) {
    insequence_data = !obj_0->pIsOOSM;
  }

  std::memset(&b_OverallAssignments[0], 0, 400U * sizeof(uint32_T));
  for (i = 0; i < 200; i++) {
    isTrackAssociated[i] = true;
  }

  if (nTracks < 1) {
    nTracks = 0;
  }

  if (nTracks - 1 >= 0) {
    std::memset(&isTrackAssociated[0], 0, static_cast<uint32_T>(nTracks) *
                sizeof(boolean_T));
  }

  isDetectionAssociated = false;
  if (obj->pNumDetections == 0.0) {
    assigned_size[0] = 0;
    assigned_size[1] = 2;
    trueCount = 0;
    for (i = 0; i < 200; i++) {
      if (!isTrackAssociated[i]) {
        trueCount++;
      }
    }

    unassignedTrs_size[0] = trueCount;
    nTracks = 0;
    for (i = 0; i < 200; i++) {
      if (!isTrackAssociated[i]) {
        unassignedTrs_data[nTracks] = static_cast<uint32_T>(i) + 1U;
        nTracks++;
      }
    }

    b = obj->pNumDetections;
    if (!(b < 1.0)) {
      lastAssigned = 1;
    }

    b = obj->pNumDetections;
    if (b < 1.0) {
      nTracks = 0;
    } else {
      nTracks = 1;
    }

    if (lastAssigned == nTracks) {
      SensorDetections_data[0] = lastAssigned;
      if (lastAssigned - 1 >= 0) {
        tmp_data = true;
      }
    } else {
      possibleMOT__binary_expand_op_1(&tmp_data, SensorDetections_data,
        lastAssigned, nTracks);
    }

    nTracks = SensorDetections_data[0] - 1;
    trueCount = 0;
    if (tmp_data) {
      for (i = 0; i <= nTracks; i++) {
        trueCount++;
      }
    }

    unassignedDets_size[0] = trueCount;
    if (trueCount - 1 >= 0) {
      unassignedDets_data[0] = 1U;
    }
  } else {
    obj_0 = obj->cDetectionManager;
    b = obj_0->pNumDetections;
    if (b < 1.0) {
      c = -1;
    } else {
      c = 0;
    }

    origSen_size[0] = 1;
    origSen_size[1] = c + 1;
    if (c >= 0) {
      origSen_data = obj_0->pOriginatingSensor;
    }

    possibleMOT_Model_unique_vector(&origSen_data, origSen_size, &sensorIDs_data,
      sensorIDs_size);
    nTracks = sensorIDs_size[1] - 1;
    trueCount = 0;
    if (sensorIDs_data > 0.0) {
      for (i = 0; i <= nTracks; i++) {
        trueCount++;
      }
    }

    TrackManager_getLiveTrackIndice(obj, obj_1.data, obj_1.size);
    c = trueCount - 1;
    for (nTracks = 0; nTracks <= c; nTracks++) {
      pos_GNNTracker_selectDetections(&origSen_data, origSen_size,
        sensorIDs_data, &insequence_data, insequence_size, SensorDetections_data,
        sensorIDs_size);
      if (sensorIDs_size[1] != 0) {
        trueCount = costMatrix_size[0];
        costMatrix_size_0[0] = costMatrix_size[0];
        costMatrix_size_0[1] = 1;
        if (trueCount - 1 >= 0) {
          std::memcpy(&costMatrix_data_0[0], &costMatrix_data[0],
                      static_cast<uint32_T>(trueCount) * sizeof(real_T));
        }

        possibleMOT_Mod_SystemCore_step(obj->cAssigner, costMatrix_data_0,
          costMatrix_size_0, assignments_data, sensorIDs_size);
        if (sensorIDs_size[0] != 0) {
          b_OverallAssignments_tmp = assignments_data[0];
          b_OverallAssignments[lastAssigned] = b_OverallAssignments_tmp;
          for (i = 0; i < 1; i++) {
            trueCount = SensorDetections_data[0];
            if (trueCount < 0) {
              trueCount = 0;
            }

            b_OverallAssignments[lastAssigned + 200] = static_cast<uint32_T>
              (trueCount);
          }

          lastAssigned++;
          isTrackAssociated[static_cast<int32_T>(b_OverallAssignments_tmp) - 1] =
            true;
        }

        if (sensorIDs_size[0] - 1 >= 0) {
          isDetectionAssociated = true;
        }
      }
    }

    trueCount = 0;
    for (i = 0; i < 200; i++) {
      tmp_0 = (b_OverallAssignments[i] > 0U);
      tmp[i] = tmp_0;
      if (tmp_0) {
        trueCount++;
      }
    }

    nTracks = 0;
    for (i = 0; i < 200; i++) {
      if (tmp[i]) {
        tmp_data_0[nTracks] = static_cast<uint8_T>(i);
        nTracks++;
      }
    }

    assigned_size[0] = trueCount;
    assigned_size[1] = 2;
    lastAssigned = trueCount;
    for (i = 0; i < 2; i++) {
      for (trueCount = 0; trueCount < lastAssigned; trueCount++) {
        assigned_data[trueCount + assigned_size[0] * i] = b_OverallAssignments
          [200 * i + tmp_data_0[trueCount]];
      }
    }

    trueCount = 0;
    for (i = 0; i < 200; i++) {
      if (!isTrackAssociated[i]) {
        trueCount++;
      }
    }

    unassignedTrs_size[0] = trueCount;
    nTracks = 0;
    for (i = 0; i < 200; i++) {
      if (!isTrackAssociated[i]) {
        unassignedTrs_data[nTracks] = static_cast<uint32_T>(i) + 1U;
        nTracks++;
      }
    }

    b = obj->pNumDetections;
    if (b < 1.0) {
      lastAssigned = 0;
    } else {
      lastAssigned = 1;
    }

    b = obj->pNumDetections;
    if (b < 1.0) {
      nTracks = 0;
    } else {
      nTracks = 1;
    }

    if (lastAssigned == nTracks) {
      tmp_size[0] = insequence_size[1];
      tmp_size[1] = lastAssigned;
      if ((lastAssigned - 1 >= 0) && (insequence_size[1] - 1 >= 0)) {
        tmp_data = ((!isDetectionAssociated) && insequence_data);
      }
    } else {
      possibleMOT__binary_expand_op_2(&tmp_data, tmp_size, isDetectionAssociated,
        lastAssigned, nTracks, &insequence_data, insequence_size);
    }

    nTracks = tmp_size[0] * tmp_size[1] - 1;
    trueCount = 0;
    if (tmp_data) {
      for (i = 0; i <= nTracks; i++) {
        trueCount++;
      }
    }

    unassignedDets_size[0] = trueCount;
    if (trueCount - 1 >= 0) {
      unassignedDets_data[0] = 1U;
    }
  }
}

static void possibleMOT_Model_eml_find(const boolean_T x[20], int32_T i_data[],
  int32_T i_size[2])
{
  int32_T b_ii;
  int32_T idx;
  boolean_T exitg1;
  idx = 0;
  b_ii = 1;
  exitg1 = false;
  while ((!exitg1) && (b_ii - 1 < 20)) {
    if (x[b_ii - 1]) {
      idx++;
      i_data[idx - 1] = b_ii;
      if (idx >= 20) {
        exitg1 = true;
      } else {
        b_ii++;
      }
    } else {
      b_ii++;
    }
  }

  if (idx < 1) {
    idx = 0;
  }

  i_size[0] = 1;
  i_size[1] = idx;
}

static void possi_GNNTracker_initiateTracks(multiObjectTracker_possibleMO_T *obj,
  const int32_T OverallUnassigned_size[1], const objectDetection dets_data[],
  const int32_T dets_size[1], uint32_T initTrIDs_data[], int32_T initTrIDs_size
  [2])
{
  c_trackHistoryLogic_possibleM_T *obj_1;
  c_trackingKF_possibleMOT_Mode_T filter;
  c_trackingKF_possibleMOT_Mode_T *KF;
  c_trackingKF_possibleMOT_Mode_T *KF2;
  v_matlabshared_tracking_inter_T *track;
  v_matlabshared_tracking_inter_T *track_0;
  w_matlabshared_tracking_inter_T *obj_0;
  real_T filter_0[36];
  real_T b_value_0[9];
  real_T b_value[6];
  real_T dets_tmp;
  real_T origSen_data;
  real_T trackTime;
  int32_T ind_data[20];
  int32_T ind_size[2];
  int32_T NewTrackNumber;
  int32_T c;
  int32_T filter_tmp;
  int32_T i;
  int32_T lastTrackInd;
  int32_T newTrackIndex;
  uint32_T q0;
  uint32_T qY;
  int8_T tmp[6];
  int8_T tmp_0[3];
  boolean_T tmp_1[50];
  boolean_T in[20];
  boolean_T tf;
  boolean_T x_idx_1;
  boolean_T x_idx_2;
  lastTrackInd = obj->pNumLiveTracks + 1;
  obj_0 = obj->cDetectionManager;
  trackTime = obj_0->pNumDetections;
  if (trackTime < 1.0) {
    c = -1;
  } else {
    c = 0;
  }

  if (c >= 0) {
    origSen_data = obj_0->pOriginatingSensor;
  }

  if (OverallUnassigned_size[0] != 0) {
    NewTrackNumber = obj->pNumLiveTracks;
    q0 = obj->pLastTrackID;
    qY = q0 + 1U;
    if (q0 + 1U < q0) {
      qY = MAX_uint32_T;
    }

    newTrackIndex = obj->pNumLiveTracks;
    if (newTrackIndex + 1 <= 200) {
      obj->pTrackIDs[newTrackIndex] = qY;
      obj->pNumLiveTracks++;
      track = obj->pTracksList[newTrackIndex];
      track->TrackID = qY;
      trackTime = std::round(dets_data[0].SensorIndex);
      if (trackTime < 4.294967296E+9) {
        if (trackTime >= 0.0) {
          q0 = static_cast<uint32_T>(trackTime);
        } else {
          q0 = 0U;
        }
      } else {
        q0 = MAX_uint32_T;
      }

      for (i = 0; i < 20; i++) {
        in[i] = (q0 == obj->pUsedSensors[i]);
      }

      possibleMOT_Model_eml_find(in, ind_data, ind_size);
      track->pObjectAttributes[ind_data[0] - 1] = dets_data[0].ObjectAttributes;
      c = ind_size[1];
      for (i = 0; i < c; i++) {
        track->pUsedObjectAttributes[ind_data[i] - 1] = true;
      }

      dets_tmp = dets_data[0].Time;
      track->Time = dets_data[0].Time;
      track->UpdateTime = dets_data[0].Time;
      track->pAge = 1U;
      obj_1 = track->TrackLogic;
      for (i = 0; i < 50; i++) {
        obj_1->pRecentHistory[i] = false;
      }

      obj_1->pIsFirstUpdate = true;
      obj_1 = track->TrackLogic;
      tmp_1[0] = true;
      for (i = 0; i < 49; i++) {
        tmp_1[i + 1] = obj_1->pRecentHistory[i];
      }

      for (i = 0; i < 50; i++) {
        obj_1->pRecentHistory[i] = tmp_1[i];
      }

      obj_1->pIsFirstUpdate = false;
      po_helperInitSimulinkDemoFilter(dets_data[0].Measurement, dets_data[0].
        MeasurementNoise, &filter);
      track_0 = obj->pTracksList[newTrackIndex];
      KF = track_0->Filter;
      for (i = 0; i < 6; i++) {
        trackTime = filter.pState[i];
        KF->pState[i] = trackTime;
        for (c = 0; c < 6; c++) {
          filter_0[c + 6 * i] = filter.pStateCovariance[((c + 1) + 6 * i) - 1];
        }
      }

      for (i = 0; i < 36; i++) {
        KF->pStateCovariance[i] = filter_0[i];
      }

      for (i = 0; i < 6; i++) {
        for (c = 0; c < 6; c++) {
          filter_tmp = ((c + 1) + 6 * i) - 1;
          trackTime = filter.pMeasurementNoise[filter_tmp];
          KF->pMeasurementNoise[filter_tmp] = trackTime;
        }
      }

      for (i = 0; i < 3; i++) {
        trackTime = filter.pProcessNoise[3 * i];
        KF->pProcessNoise[3 * i] = trackTime;
        filter_tmp = 3 * i + 1;
        trackTime = filter.pProcessNoise[filter_tmp];
        KF->pProcessNoise[filter_tmp] = trackTime;
        filter_tmp = 3 * i + 2;
        trackTime = filter.pProcessNoise[filter_tmp];
        KF->pProcessNoise[filter_tmp] = trackTime;
      }

      KF->pWasRetrodicted = filter.pWasRetrodicted;
      KF = track_0->pDistanceFilter;
      for (i = 0; i < 6; i++) {
        trackTime = filter.pState[i];
        KF->pState[i] = trackTime;
        for (c = 0; c < 6; c++) {
          filter_0[c + 6 * i] = filter.pStateCovariance[((c + 1) + 6 * i) - 1];
        }
      }

      for (i = 0; i < 36; i++) {
        KF->pStateCovariance[i] = filter_0[i];
      }

      for (i = 0; i < 6; i++) {
        for (c = 0; c < 6; c++) {
          filter_tmp = ((c + 1) + 6 * i) - 1;
          trackTime = filter.pMeasurementNoise[filter_tmp];
          KF->pMeasurementNoise[filter_tmp] = trackTime;
        }
      }

      for (i = 0; i < 3; i++) {
        trackTime = filter.pProcessNoise[3 * i];
        KF->pProcessNoise[3 * i] = trackTime;
        filter_tmp = 3 * i + 1;
        trackTime = filter.pProcessNoise[filter_tmp];
        KF->pProcessNoise[filter_tmp] = trackTime;
        filter_tmp = 3 * i + 2;
        trackTime = filter.pProcessNoise[filter_tmp];
        KF->pProcessNoise[filter_tmp] = trackTime;
      }

      KF->pWasRetrodicted = filter.pWasRetrodicted;
      if (dets_data[0].ObjectClassID != 0.0) {
        track->ObjectClassID = dets_data[0].ObjectClassID;
      }

      if (track->ObjectClassID != 0.0) {
        tf = true;
      } else {
        obj_1 = track->TrackLogic;
        if (obj_1->pIsFirstUpdate) {
          tf = false;
        } else {
          tf = obj_1->pRecentHistory[0];
          x_idx_1 = obj_1->pRecentHistory[1];
          x_idx_2 = obj_1->pRecentHistory[2];
          tf = ((tf + x_idx_1) + x_idx_2 >= 2);
        }
      }

      track->IsConfirmed = tf;
      track->pIsCoasted = false;
      obj->pConfirmedTracks[newTrackIndex] = track->IsConfirmed;
      obj->pLastTrackID = qY;
      track = obj->pTracksList[NewTrackNumber];
      tf = (origSen_data == dets_data[0].SensorIndex);
      if (dets_size[0] == 0) {
      } else {
        c = 0;
        if (!tf) {
          for (i = 0; i < 1; i++) {
            c++;
          }
        }

        if (c == 0) {
        } else {
          trackTime = track->Time;
          KF = track->pDistanceFilter;
          KF2 = track->Filter;
          for (i = 0; i < 6; i++) {
            b_value[i] = KF2->pState[i];
          }

          for (i = 0; i < 6; i++) {
            KF->pState[i] = b_value[i];
          }

          for (i = 0; i < 36; i++) {
            filter_0[i] = KF2->pStateCovariance[i];
          }

          for (i = 0; i < 6; i++) {
            tmp[i] = static_cast<int8_T>(i + 1);
          }

          for (i = 0; i < 6; i++) {
            for (c = 0; c < 6; c++) {
              KF->pStateCovariance[c + 6 * i] = filter_0[((tmp[i] - 1) * 6 +
                tmp[c]) - 1];
            }
          }

          for (i = 0; i < 36; i++) {
            filter_0[i] = KF2->pMeasurementNoise[i];
          }

          for (i = 0; i < 6; i++) {
            for (c = 0; c < 6; c++) {
              newTrackIndex = ((c + 1) + 6 * i) - 1;
              KF->pMeasurementNoise[newTrackIndex] = filter_0[newTrackIndex];
            }
          }

          for (i = 0; i < 9; i++) {
            b_value_0[i] = KF2->pProcessNoise[i];
          }

          tmp_0[0] = 1;
          tmp_0[1] = 2;
          tmp_0[2] = 3;
          for (i = 0; i < 3; i++) {
            c = (tmp_0[i] - 1) * 3;
            KF->pProcessNoise[3 * i] = b_value_0[c];
            KF->pProcessNoise[3 * i + 1] = b_value_0[c + 1];
            KF->pProcessNoise[3 * i + 2] = b_value_0[c + 2];
          }

          KF->pWasRetrodicted = KF2->pWasRetrodicted;
          for (c = 0; c < 1; c++) {
            KF = track->pDistanceFilter;
            for (i = 0; i < 36; i++) {
              KF->pMeasurementNoise[i] = dets_data[0].MeasurementNoise[i];
            }

            if ((track->ObjectClassID == 0.0) || (dets_data[0].ObjectClassID ==
                 0.0) || (track->ObjectClassID == dets_data[0].ObjectClassID)) {
              trackTime = dets_tmp - trackTime;
              if (trackTime > 0.0) {
                possibleMOT__predictTrackFilter(track->pDistanceFilter,
                  trackTime);
              }

              trackTime = dets_tmp;
              ObjectTrack_calcCostOneDetectio(track, dets_data[0].Measurement);
            }
          }
        }
      }

      obj->pConfirmedTracks[NewTrackNumber] = obj->pTracksList[NewTrackNumber]
        ->IsConfirmed;
    }
  }

  c = obj->pNumLiveTracks;
  if (lastTrackInd > c) {
    lastTrackInd = 0;
    c = 0;
  } else {
    lastTrackInd--;
  }

  initTrIDs_size[0] = 1;
  c -= lastTrackInd;
  initTrIDs_size[1] = c;
  for (i = 0; i < c; i++) {
    initTrIDs_data[i] = obj->pTrackIDs[lastTrackInd + i];
  }
}

static void possibleMOT_Mod_unique_vector_i(const uint32_T a_data[], const
  int32_T a_size[1], uint32_T b_data[], int32_T b_size[1])
{
  int32_T idx_data[200];
  int32_T iwork_data[200];
  int32_T i;
  int32_T i2;
  int32_T k;
  int32_T n;
  n = a_size[0] + 1;
  k = a_size[0];
  if (k - 1 >= 0) {
    std::memset(&idx_data[0], 0, static_cast<uint32_T>(k) * sizeof(int32_T));
  }

  if (a_size[0] != 0) {
    k = a_size[0];
    for (i = 1; i <= k - 1; i += 2) {
      if (a_data[i - 1] <= a_data[i]) {
        idx_data[i - 1] = i;
        idx_data[i] = i + 1;
      } else {
        idx_data[i - 1] = i + 1;
        idx_data[i] = i;
      }
    }

    if ((static_cast<uint32_T>(a_size[0]) & 1U) != 0U) {
      idx_data[a_size[0] - 1] = a_size[0];
    }

    i = 2;
    while (i < n - 1) {
      int32_T j;
      int32_T pEnd;
      i2 = i << 1;
      j = 1;
      pEnd = i + 1;
      while (pEnd < n) {
        int32_T kEnd;
        int32_T p;
        int32_T q;
        int32_T qEnd;
        p = j - 1;
        q = pEnd - 1;
        qEnd = j + i2;
        if (qEnd > n) {
          qEnd = n;
        }

        k = 0;
        kEnd = qEnd - j;
        while (k + 1 <= kEnd) {
          if (a_data[idx_data[p] - 1] <= a_data[idx_data[q] - 1]) {
            iwork_data[k] = idx_data[p];
            p++;
            if (p + 1 == pEnd) {
              while (q + 1 < qEnd) {
                k++;
                iwork_data[k] = idx_data[q];
                q++;
              }
            }
          } else {
            iwork_data[k] = idx_data[q];
            q++;
            if (q + 1 == qEnd) {
              while (p + 1 < pEnd) {
                k++;
                iwork_data[k] = idx_data[p];
                p++;
              }
            }
          }

          k++;
        }

        for (pEnd = 0; pEnd < kEnd; pEnd++) {
          idx_data[(j + pEnd) - 1] = iwork_data[pEnd];
        }

        j = qEnd;
        pEnd = qEnd + i;
      }

      i = i2;
    }
  }

  n = a_size[0] - 1;
  for (i = 0; i <= n; i++) {
    b_data[i] = a_data[idx_data[i] - 1];
  }

  i2 = a_size[0];
  i = -1;
  k = 0;
  while (k + 1 <= i2) {
    uint32_T x;
    x = b_data[k];
    do {
      k++;
    } while (!((k + 1 > i2) || (b_data[k] != x)));

    i++;
    b_data[i] = x;
  }

  if (i + 1 < 1) {
    b_size[0] = 0;
  } else {
    b_size[0] = i + 1;
  }
}

static void GNNTracker_updateAssignedTracks(multiObjectTracker_possibleMO_T *obj,
  const uint32_T OverallAssignments_data[], const int32_T
  OverallAssignments_size[2], const objectDetection dets_data[])
{
  __m128d tmp_0;
  c_trackHistoryLogic_possibleM_T *obj_1;
  c_trackingKF_possibleMOT_Mode_T *obj_0;
  v_matlabshared_tracking_inter_T *track;
  real_T P_corr[36];
  real_T a[36];
  real_T a_0[36];
  real_T b[36];
  real_T b_0[36];
  real_T c_1[36];
  real_T residualCovariance[36];
  real_T detTime_data[20];
  real_T trackDetections_0[6];
  real_T x[6];
  real_T dt;
  real_T dt_tmp;
  int32_T iidx_data[20];
  int32_T b_ipiv[6];
  int32_T b_size[2];
  int32_T OverallAssignments_size_0[1];
  int32_T UniqueTracks_size[1];
  int32_T detTime_size[1];
  int32_T b_i;
  int32_T b_tmp;
  int32_T c;
  int32_T c_0;
  int32_T end_tmp;
  int32_T ind_size_idx_1;
  int32_T jBcol_tmp;
  int32_T jp;
  int32_T kBcol;
  int32_T loop_ub;
  int32_T nz;
  int32_T tmp_size_idx_0;
  uint32_T OverallAssignments_data_0[200];
  uint32_T UniqueTracks_data[200];
  uint32_T ind_data[20];
  uint32_T usedSensors[20];
  uint32_T UniqueTracks;
  uint32_T qY;
  boolean_T tmp_data[200];
  boolean_T tmp[50];
  boolean_T trackDetections[20];
  boolean_T x_idx_0;
  boolean_T x_idx_1;
  boolean_T x_idx_2;
  if (OverallAssignments_size[0] != 0) {
    OverallAssignments_size_0[0] = OverallAssignments_size[0];
    loop_ub = OverallAssignments_size[0];
    std::memcpy(&OverallAssignments_data_0[0], &OverallAssignments_data[0],
                static_cast<uint32_T>(loop_ub) * sizeof(uint32_T));
    possibleMOT_Mod_unique_vector_i(OverallAssignments_data_0,
      OverallAssignments_size_0, UniqueTracks_data, UniqueTracks_size);
    c = UniqueTracks_size[0] - 1;
    for (b_i = 0; b_i <= c; b_i++) {
      UniqueTracks = UniqueTracks_data[b_i];
      nz = OverallAssignments_size[0];
      for (jp = 0; jp < nz; jp++) {
        tmp_data[jp] = (OverallAssignments_data[jp] == UniqueTracks);
      }

      jp = OverallAssignments_size[0] - 1;
      nz = 0;
      for (loop_ub = 0; loop_ub <= jp; loop_ub++) {
        if (tmp_data[loop_ub]) {
          nz++;
        }
      }

      tmp_size_idx_0 = nz;
      if (nz != 0) {
        c_0 = nz - 1;
        for (nz = 0; nz <= c_0; nz++) {
          possibleMOT_Model_B.trackDetections_data[nz] = dets_data[0];
        }
      }

      jp = tmp_size_idx_0 - 2;
      for (loop_ub = 0; loop_ub <= jp; loop_ub++) {
        possibleMOT_Model_B.trackDetections_data[loop_ub + 1] = dets_data[0];
      }

      if (tmp_size_idx_0 != 0) {
        track = obj->pTracksList[static_cast<int32_T>(UniqueTracks_data[b_i]) -
          1];
        for (jp = 0; jp < 20; jp++) {
          usedSensors[jp] = obj->pUsedSensors[jp];
        }

        b_tmp = tmp_size_idx_0 - 1;
        detTime_size[0] = tmp_size_idx_0;
        for (loop_ub = 0; loop_ub <= b_tmp; loop_ub++) {
          detTime_data[loop_ub] =
            possibleMOT_Model_B.trackDetections_data[loop_ub].Time;
        }

        possibleMOT_Model_sort_iq4(detTime_data, detTime_size, iidx_data,
          OverallAssignments_size_0);
        loop_ub = OverallAssignments_size_0[0];
        for (jp = 0; jp < loop_ub; jp++) {
          detTime_data[jp] = iidx_data[jp];
        }

        for (nz = 0; nz <= b_tmp; nz++) {
          for (jp = 0; jp < 20; jp++) {
            trackDetections[jp] = (possibleMOT_Model_B.trackDetections_data[
              static_cast<int32_T>(detTime_data[nz]) - 1].SensorIndex ==
              usedSensors[jp]);
          }

          possibleMOT_Model_eml_find(trackDetections, iidx_data, b_size);
          ind_size_idx_1 = b_size[1];
          loop_ub = b_size[1];
          for (jp = 0; jp < loop_ub; jp++) {
            tmp_size_idx_0 = iidx_data[jp];
            if (tmp_size_idx_0 < 0) {
              tmp_size_idx_0 = 0;
            }

            ind_data[jp] = static_cast<uint32_T>(tmp_size_idx_0);
          }

          end_tmp = static_cast<int32_T>(detTime_data[nz]) - 1;
          track->pObjectAttributes[static_cast<int32_T>(ind_data[0]) - 1] =
            possibleMOT_Model_B.trackDetections_data[end_tmp].ObjectAttributes;
          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < ind_size_idx_1;
               tmp_size_idx_0++) {
            iidx_data[tmp_size_idx_0] = static_cast<int32_T>
              (ind_data[tmp_size_idx_0]);
          }

          loop_ub = b_size[1];
          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < loop_ub; tmp_size_idx_0++) {
            track->pUsedObjectAttributes[iidx_data[tmp_size_idx_0] - 1] = true;
          }

          dt_tmp = possibleMOT_Model_B.trackDetections_data[end_tmp].Time;
          dt = dt_tmp - track->Time;
          if (!(dt <= 0.0)) {
            possibleMOT__predictTrackFilter(track->Filter, dt);
            track->Time = dt_tmp;
          }

          obj_0 = track->Filter;
          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 36; tmp_size_idx_0++) {
            obj_0->pMeasurementNoise[tmp_size_idx_0] =
              possibleMOT_Model_B.trackDetections_data[end_tmp]
              .MeasurementNoise[tmp_size_idx_0];
          }

          obj_0 = track->Filter;
          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 36; tmp_size_idx_0++) {
            b[tmp_size_idx_0] = obj_0->MeasurementModel[tmp_size_idx_0];
            P_corr[tmp_size_idx_0] = obj_0->pStateCovariance[tmp_size_idx_0];
            c_1[tmp_size_idx_0] = obj_0->MeasurementModel[tmp_size_idx_0];
            a[tmp_size_idx_0] = obj_0->MeasurementModel[tmp_size_idx_0];
            b_0[tmp_size_idx_0] = obj_0->pStateCovariance[tmp_size_idx_0];
          }

          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
            for (loop_ub = 0; loop_ub < 6; loop_ub++) {
              dt = 0.0;
              for (ind_size_idx_1 = 0; ind_size_idx_1 < 6; ind_size_idx_1++) {
                dt += a[6 * ind_size_idx_1 + tmp_size_idx_0] * b_0[6 * loop_ub +
                  ind_size_idx_1];
              }

              a_0[tmp_size_idx_0 + 6 * loop_ub] = dt;
            }

            for (loop_ub = 0; loop_ub < 6; loop_ub++) {
              dt = 0.0;
              for (ind_size_idx_1 = 0; ind_size_idx_1 < 6; ind_size_idx_1++) {
                dt += a_0[6 * ind_size_idx_1 + tmp_size_idx_0] * c_1[6 *
                  ind_size_idx_1 + loop_ub];
              }

              ind_size_idx_1 = 6 * loop_ub + tmp_size_idx_0;
              residualCovariance[ind_size_idx_1] = obj_0->
                pMeasurementNoise[ind_size_idx_1] + dt;
            }
          }

          possibleMOT_Model_xzgetrf(residualCovariance, b_0, b_ipiv, &loop_ub);
          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
            for (loop_ub = 0; loop_ub < 6; loop_ub++) {
              dt = 0.0;
              for (ind_size_idx_1 = 0; ind_size_idx_1 < 6; ind_size_idx_1++) {
                dt += P_corr[6 * ind_size_idx_1 + tmp_size_idx_0] * b[6 *
                  ind_size_idx_1 + loop_ub];
              }

              residualCovariance[tmp_size_idx_0 + 6 * loop_ub] = dt;
            }
          }

          for (jp = 0; jp < 6; jp++) {
            jBcol_tmp = 6 * jp - 1;
            c_0 = jp - 1;
            for (tmp_size_idx_0 = 0; tmp_size_idx_0 <= c_0; tmp_size_idx_0++) {
              kBcol = 6 * tmp_size_idx_0 - 1;
              dt = b_0[(tmp_size_idx_0 + jBcol_tmp) + 1];
              if (dt != 0.0) {
                for (loop_ub = 0; loop_ub < 6; loop_ub++) {
                  ind_size_idx_1 = (loop_ub + jBcol_tmp) + 1;
                  residualCovariance[ind_size_idx_1] -= residualCovariance
                    [(loop_ub + kBcol) + 1] * dt;
                }
              }
            }

            dt = 1.0 / b_0[(jp + jBcol_tmp) + 1];
            for (loop_ub = 0; loop_ub <= 4; loop_ub += 2) {
              tmp_size_idx_0 = (loop_ub + jBcol_tmp) + 1;
              tmp_0 = _mm_loadu_pd(&residualCovariance[tmp_size_idx_0]);
              _mm_storeu_pd(&residualCovariance[tmp_size_idx_0], _mm_mul_pd
                            (tmp_0, _mm_set1_pd(dt)));
            }
          }

          for (tmp_size_idx_0 = 5; tmp_size_idx_0 >= 0; tmp_size_idx_0--) {
            jBcol_tmp = 6 * tmp_size_idx_0 - 1;
            for (jp = tmp_size_idx_0 + 2; jp < 7; jp++) {
              kBcol = (jp - 1) * 6 - 1;
              dt = b_0[jp + jBcol_tmp];
              if (dt != 0.0) {
                for (loop_ub = 0; loop_ub < 6; loop_ub++) {
                  ind_size_idx_1 = (loop_ub + jBcol_tmp) + 1;
                  residualCovariance[ind_size_idx_1] -= residualCovariance
                    [(loop_ub + kBcol) + 1] * dt;
                }
              }
            }
          }

          for (tmp_size_idx_0 = 4; tmp_size_idx_0 >= 0; tmp_size_idx_0--) {
            jp = b_ipiv[tmp_size_idx_0];
            if (tmp_size_idx_0 + 1 != jp) {
              for (loop_ub = 0; loop_ub < 6; loop_ub++) {
                jBcol_tmp = 6 * tmp_size_idx_0 + loop_ub;
                dt = residualCovariance[jBcol_tmp];
                ind_size_idx_1 = (jp - 1) * 6 + loop_ub;
                residualCovariance[jBcol_tmp] =
                  residualCovariance[ind_size_idx_1];
                residualCovariance[ind_size_idx_1] = dt;
              }
            }
          }

          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 36; tmp_size_idx_0++) {
            P_corr[tmp_size_idx_0] = obj_0->MeasurementModel[tmp_size_idx_0];
          }

          for (loop_ub = 0; loop_ub < 6; loop_ub++) {
            x[loop_ub] = obj_0->pState[loop_ub];
          }

          for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
            dt = 0.0;
            for (loop_ub = 0; loop_ub < 6; loop_ub++) {
              dt += P_corr[6 * loop_ub + tmp_size_idx_0] * x[loop_ub];
            }

            trackDetections_0[tmp_size_idx_0] =
              possibleMOT_Model_B.trackDetections_data[end_tmp]
              .Measurement[tmp_size_idx_0] - dt;
          }

          for (jp = 0; jp < 6; jp++) {
            dt = 0.0;
            for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
              dt += residualCovariance[6 * tmp_size_idx_0 + jp] *
                trackDetections_0[tmp_size_idx_0];
            }

            x[jp] = obj_0->pState[jp] + dt;
          }

          for (jp = 0; jp < 36; jp++) {
            b[jp] = obj_0->MeasurementModel[jp];
            b_0[jp] = obj_0->pStateCovariance[jp];
          }

          for (loop_ub = 0; loop_ub < 6; loop_ub++) {
            for (jp = 0; jp < 6; jp++) {
              dt = 0.0;
              for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
                dt += residualCovariance[6 * tmp_size_idx_0 + loop_ub] * b[6 *
                  jp + tmp_size_idx_0];
              }

              c_1[loop_ub + 6 * jp] = dt;
            }

            for (jp = 0; jp < 6; jp++) {
              dt = 0.0;
              for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
                dt += c_1[6 * tmp_size_idx_0 + loop_ub] * b_0[6 * jp +
                  tmp_size_idx_0];
              }

              tmp_size_idx_0 = 6 * jp + loop_ub;
              P_corr[tmp_size_idx_0] = obj_0->pStateCovariance[tmp_size_idx_0] -
                dt;
            }

            obj_0->pState[loop_ub] = x[loop_ub];
          }

          for (jp = 0; jp < 6; jp++) {
            for (tmp_size_idx_0 = 0; tmp_size_idx_0 < 6; tmp_size_idx_0++) {
              loop_ub = 6 * jp + tmp_size_idx_0;
              obj_0->pStateCovariance[loop_ub] = (P_corr[6 * tmp_size_idx_0 + jp]
                + P_corr[loop_ub]) * 0.5;
            }
          }

          obj_0->pHasPrediction = false;
          if (!obj_0->pIsInitialized) {
            obj_0->pIsDistributionsSetup = true;
          }

          obj_0->pWasRetrodicted = false;
          track->UpdateTime = dt_tmp;
          obj_1 = track->TrackLogic;
          tmp[0] = true;
          for (jp = 0; jp < 49; jp++) {
            tmp[jp + 1] = obj_1->pRecentHistory[jp];
          }

          for (jp = 0; jp < 50; jp++) {
            obj_1->pRecentHistory[jp] = tmp[jp];
          }

          obj_1->pIsFirstUpdate = false;
          UniqueTracks = track->pAge;
          qY = UniqueTracks + 1U;
          if (UniqueTracks + 1U < UniqueTracks) {
            qY = MAX_uint32_T;
          }

          track->pAge = qY;
        }

        for (loop_ub = 0; loop_ub <= b_tmp; loop_ub++) {
          dt_tmp = possibleMOT_Model_B.trackDetections_data[loop_ub].
            ObjectClassID;
          if (dt_tmp != 0.0) {
            track->ObjectClassID = dt_tmp;
          }
        }

        track->pIsCoasted = false;
        if (!track->IsConfirmed) {
          if (track->ObjectClassID != 0.0) {
            x_idx_0 = true;
          } else {
            obj_1 = track->TrackLogic;
            if (obj_1->pIsFirstUpdate) {
              x_idx_0 = false;
            } else {
              x_idx_0 = obj_1->pRecentHistory[0];
              x_idx_1 = obj_1->pRecentHistory[1];
              x_idx_2 = obj_1->pRecentHistory[2];
              x_idx_0 = ((x_idx_0 + x_idx_1) + x_idx_2 >= 2);
            }
          }

          track->IsConfirmed = x_idx_0;
        }
      }

      UniqueTracks = UniqueTracks_data[b_i];
      obj->pConfirmedTracks[static_cast<int32_T>(UniqueTracks) - 1] =
        obj->pTracksList[static_cast<int32_T>(UniqueTracks) - 1]->IsConfirmed;
    }
  }
}

static void possib_GNNTracker_coreAlgorithm(multiObjectTracker_possibleMO_T *obj,
  const objectDetection dets_data[], const int32_T dets_size[1], real_T b_time)
{
  coder::bounded_array<int32_T, 200U, 2U> obj_1;
  coder::bounded_array<uint32_T, 200U, 2U> obj_2;
  c_trackHistoryLogic_possibleM_T *obj_0;
  v_matlabshared_tracking_inter_T *temp;
  real_T costMatrix_data[200];
  real_T dt;
  int32_T liveTrackIdx_data[200];
  int32_T assigned_size[2];
  int32_T liveTrackIdx_size[2];
  int32_T costMatrix_size[1];
  int32_T unassignedDets_size[1];
  int32_T unassignedTrs_size[1];
  int32_T NumberOfTracks;
  int32_T b;
  int32_T idx;
  int32_T k;
  int32_T liveTrackIdx_tmp;
  int32_T nz;
  int32_T vlen;
  uint32_T assigned_data[400];
  uint32_T m_data[201];
  uint32_T unassignedTrs_data[200];
  uint32_T q0;
  uint32_T qY;
  uint32_T qY_0;
  uint32_T unassignedDets_data;
  boolean_T g_data[201];
  boolean_T toDelete[200];
  boolean_T tmp[50];
  boolean_T x_data[5];
  boolean_T exitg1;
  boolean_T tentativeTrack;
  boolean_T x_idx_1;
  boolean_T x_idx_2;
  TrackManager_getLiveTrackIndice(obj, obj_1.data, obj_1.size);
  GNNTracker_calcCostMatrixAllSen(obj, dets_data, dets_size, costMatrix_data,
    costMatrix_size);
  TrackManager_getLiveTrackIndice(obj, obj_1.data, obj_1.size);
  possibleMO_GNNTracker_associate(obj, costMatrix_data, costMatrix_size,
    assigned_data, assigned_size, unassignedTrs_data, unassignedTrs_size,
    &unassignedDets_data, unassignedDets_size);
  TrackManager_getLiveTrackIndice(obj, liveTrackIdx_data, liveTrackIdx_size);
  NumberOfTracks = liveTrackIdx_size[1];
  for (vlen = 0; vlen < NumberOfTracks; vlen++) {
    obj->pWasDetectable[liveTrackIdx_data[vlen] - 1] = true;
  }

  possi_GNNTracker_initiateTracks(obj, unassignedDets_size, dets_data, dets_size,
    obj_2.data, obj_2.size);
  GNNTracker_updateAssignedTracks(obj, assigned_data, assigned_size, dets_data);
  NumberOfTracks = unassignedTrs_size[0];
  std::memset(&toDelete[0], 0, 200U * sizeof(boolean_T));
  for (idx = NumberOfTracks; idx >= 1; idx--) {
    unassignedDets_data = unassignedTrs_data[idx - 1];
    if (obj->pWasDetectable[static_cast<int32_T>(unassignedDets_data) - 1]) {
      temp = obj->pTracksList[static_cast<int32_T>(unassignedDets_data) - 1];
      temp->pIsCoasted = true;
      obj_0 = temp->TrackLogic;
      tmp[0] = false;
      for (vlen = 0; vlen < 49; vlen++) {
        tmp[vlen + 1] = obj_0->pRecentHistory[vlen];
      }

      for (vlen = 0; vlen < 50; vlen++) {
        obj_0->pRecentHistory[vlen] = tmp[vlen];
      }

      obj_0->pIsFirstUpdate = false;
      q0 = temp->pAge;
      qY_0 = q0 + 1U;
      if (q0 + 1U < q0) {
        qY_0 = MAX_uint32_T;
      }

      temp->pAge = qY_0;
      temp = obj->pTracksList[static_cast<int32_T>(unassignedDets_data) - 1];
      obj_0 = temp->TrackLogic;
      tentativeTrack = !temp->IsConfirmed;
      q0 = temp->pAge;
      if (obj_0->pIsFirstUpdate) {
        toDelete[static_cast<int32_T>(unassignedDets_data) - 1] = false;
      } else if (!tentativeTrack) {
        if (q0 > 5U) {
          for (vlen = 0; vlen < 5; vlen++) {
            x_data[vlen] = !obj_0->pRecentHistory[vlen];
          }

          toDelete[static_cast<int32_T>(unassignedDets_data) - 1] = ((((x_data[0]
            + x_data[1]) + x_data[2]) + x_data[3]) + x_data[4] >= 5);
        } else {
          if (q0 < 1U) {
            b = 0;
          } else {
            b = static_cast<int32_T>(q0);
          }

          for (vlen = 0; vlen < b; vlen++) {
            x_data[vlen] = !obj_0->pRecentHistory[vlen];
          }

          if (b == 0) {
            nz = 0;
          } else {
            nz = x_data[0];
            for (k = 2; k <= b; k++) {
              nz += x_data[k - 1];
            }
          }

          if (nz < 0) {
            nz = 0;
          }

          toDelete[static_cast<int32_T>(unassignedDets_data) - 1] = (
            static_cast<uint32_T>(nz) >= 5U);
        }
      } else {
        tentativeTrack = obj_0->pRecentHistory[0];
        x_idx_1 = obj_0->pRecentHistory[1];
        x_idx_2 = obj_0->pRecentHistory[2];
        nz = (tentativeTrack + x_idx_1) + x_idx_2;
        qY_0 = 2U - static_cast<uint32_T>(nz);
        if (2U - static_cast<uint32_T>(nz) > 2U) {
          qY_0 = 0U;
        }

        qY = 3U - q0;
        if (3U - q0 > 3U) {
          qY = 0U;
        }

        toDelete[static_cast<int32_T>(unassignedDets_data) - 1] = (qY_0 > qY);
      }
    }
  }

  nz = toDelete[0];
  for (k = 0; k < 199; k++) {
    nz += toDelete[k + 1];
  }

  idx = -1;
  k = 1;
  exitg1 = false;
  while ((!exitg1) && (k - 1 < 200)) {
    if (toDelete[k - 1]) {
      idx++;
      liveTrackIdx_data[idx] = k;
      if (idx + 1 >= 200) {
        exitg1 = true;
      } else {
        k++;
      }
    } else {
      k++;
    }
  }

  for (k = 0; k < nz; k++) {
    possibleMOT_ObjectTrack_nullify(obj->pTracksList[liveTrackIdx_data[k] - 1]);
  }

  for (idx = nz; idx >= 1; idx--) {
    liveTrackIdx_tmp = liveTrackIdx_data[idx - 1];
    temp = obj->pTracksList[liveTrackIdx_tmp - 1];
    NumberOfTracks = obj->pNumLiveTracks;
    for (k = liveTrackIdx_tmp + 1; k <= NumberOfTracks; k++) {
      obj->pTracksList[k - 2] = obj->pTracksList[k - 1];
    }

    obj->pTracksList[obj->pNumLiveTracks - 1] = temp;
    obj->pNumLiveTracks--;
    if (liveTrackIdx_tmp + 1 > 200) {
      k = 0;
      b = -1;
    } else {
      k = liveTrackIdx_tmp;
      b = 199;
    }

    NumberOfTracks = b - k;
    b = NumberOfTracks + 2;
    for (vlen = 0; vlen <= NumberOfTracks; vlen++) {
      g_data[vlen] = obj->pConfirmedTracks[k + vlen];
    }

    g_data[NumberOfTracks + 1] = false;
    for (vlen = 0; vlen < b; vlen++) {
      obj->pConfirmedTracks[(liveTrackIdx_tmp + vlen) - 1] = g_data[vlen];
    }

    if (liveTrackIdx_tmp + 1 > 200) {
      b = 0;
      k = -1;
    } else {
      b = liveTrackIdx_tmp;
      k = 199;
    }

    NumberOfTracks = k - b;
    k = NumberOfTracks + 2;
    for (vlen = 0; vlen <= NumberOfTracks; vlen++) {
      m_data[vlen] = obj->pTrackIDs[b + vlen];
    }

    m_data[NumberOfTracks + 1] = 0U;
    for (vlen = 0; vlen < k; vlen++) {
      obj->pTrackIDs[(liveTrackIdx_tmp + vlen) - 1] = m_data[vlen];
    }
  }

  nz = obj->pNumLiveTracks - 1;
  if (b_time > obj->pLastTimeStamp) {
    for (k = 0; k <= nz; k++) {
      if (b_time > obj->pTracksList[k]->Time) {
        temp = obj->pTracksList[k];
        dt = b_time - temp->Time;
        if (!(dt <= 0.0)) {
          possibleMOT__predictTrackFilter(temp->Filter, dt);
          temp->Time = b_time;
        }
      }
    }
  }

  obj->pLastTimeStamp = b_time;
}

static void possibleMOT__SystemCore_release(multiObjectTracker_possibleMO_T *obj)
{
  y_matlabshared_tracking_inter_T *obj_0;
  if ((obj->isInitialized == 1) && obj->isSetupComplete) {
    obj->pNumLiveTracks = 0;
    for (int32_T i{0}; i < 200; i++) {
      obj->pTrackIDs[i] = 0U;
    }

    for (int32_T i{0}; i < 200; i++) {
      obj->pConfirmedTracks[i] = false;
    }

    obj->pLastTrackID = 0U;
    obj->pLastTimeStamp = -0.2;
    obj_0 = obj->cAssigner;
    if (obj_0->isInitialized == 1) {
      obj_0->isInitialized = 2;
    }
  }
}

/* Model step function */
void possibleMOT_Model_step(void)
{
  coder::array<BusMultiObjectTracker1Tracks, 1U> tracks;
  BusMultiObjectTracker1Tracks expl_temp;
  BusMultiObjectTracker1Tracks track;
  Detections rtb_BusConversion_InsertedFor_M;
  objectDetection b_dets_data;
  sArCRpd1lmVEl4JRGErKViE_possi_T expl_temp_0;
  v_matlabshared_tracking_inter_T *tracksList[200];
  w_matlabshared_tracking_inter_T *obj;
  real_T b;
  real_T n;
  real_T sensors_data;
  int32_T liveTracks_data[200];
  int32_T tmp_data[200];
  int32_T sensors_size[2];
  int32_T tmp_size[2];
  int32_T b_dets_size[1];
  int32_T ia_size[1];
  int32_T ib_size[1];
  int32_T ii_data[1];
  int32_T b_i;
  int32_T b_ii;
  int32_T i;
  int32_T ii_size_idx_1;
  int32_T nz;
  uint32_T tmp[20];
  uint32_T x[20];
  uint32_T sensors_data_0;
  uint32_T tmp_data_0;
  boolean_T list[200];
  boolean_T in[20];
  boolean_T exitg1;

  /* BusCreator generated from: '<Root>/Multi-Object Tracker' incorporates:
   *  Constant: '<S1>/Constant1'
   *  Constant: '<S1>/Constant2'
   *  Constant: '<S1>/Constant3'
   *  Constant: '<S1>/Constant4'
   *  Constant: '<S1>/Constant5'
   *  Inport: '<Root>/Time'
   *  Inport: '<Root>/Time1'
   *  Inport: '<Root>/Time2'
   *  Inport: '<Root>/Time3'
   *  Inport: '<Root>/Time4'
   *  Inport: '<Root>/Time5'
   *  Inport: '<Root>/Time6'
   */
  rtb_BusConversion_InsertedFor_M.Detections.Time = possibleMOT_Model_U.Time;
  for (i = 0; i < 6; i++) {
    rtb_BusConversion_InsertedFor_M.Detections.Measurement[i] =
      possibleMOT_Model_U.Time5[i];
  }

  std::memcpy(&rtb_BusConversion_InsertedFor_M.Detections.MeasurementNoise[0],
              &possibleMOT_Model_U.Time6[0], 36U * sizeof(real_T));
  rtb_BusConversion_InsertedFor_M.Detections.SensorIndex =
    possibleMOT_Model_U.Time1;
  rtb_BusConversion_InsertedFor_M.Detections.ObjectClassID =
    possibleMOT_Model_U.Time4;
  rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.Frame =
    possibleMOT_Model_P.Constant5_Value;
  rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.OriginPosition
    [0] = possibleMOT_Model_P.Constant1_Value[0];
  rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.OriginPosition
    [1] = possibleMOT_Model_P.Constant1_Value[1];
  rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.OriginPosition
    [2] = possibleMOT_Model_P.Constant1_Value[2];
  std::memcpy
    (&rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.Orientation
     [0], &possibleMOT_Model_P.Constant2_Value[0], 9U * sizeof(real_T));
  rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.HasVelocity =
    possibleMOT_Model_P.Constant3_Value;
  rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.HasElevation =
    possibleMOT_Model_P.Constant4_Value;
  rtb_BusConversion_InsertedFor_M.Detections.ObjectAttributes.TargetIndex =
    possibleMOT_Model_U.Time2;
  rtb_BusConversion_InsertedFor_M.Detections.ObjectAttributes.SNR =
    possibleMOT_Model_U.Time3;

  /* End of BusCreator generated from: '<Root>/Multi-Object Tracker' */

  /* MATLABSystem: '<Root>/Multi-Object Tracker' incorporates:
   *  BusCreator generated from: '<Root>/Multi-Object Tracker'
   *  Inport: '<Root>/Input1'
   *  Outport: '<Root>/Output'
   */
  if (possibleMOT_Model_DW.obj.TunablePropsChanged) {
    possibleMOT_Model_DW.obj.TunablePropsChanged = false;
  }

  obj = possibleMOT_Model_DW.obj.cDetectionManager;
  n = possibleMOT_Model_DW.obj.pLastTimeStamp;
  if (obj->isInitialized != 1) {
    obj->isInitialized = 1;
    obj->pDetections = rtb_BusConversion_InsertedFor_M.Detections;
    obj->pOriginatingSensor = 0.0;
    obj->pIsOOSM = false;
    obj->pNumDetections = possibleMOT_Model_U.NumDetections;
    obj->pNumDetections = 0.0;
    obj->pOriginatingSensor = 0.0;
    obj->pIsOOSM = false;
  }

  obj->pNumDetections = possibleMOT_Model_U.NumDetections;
  if (possibleMOT_Model_U.NumDetections > 0.0) {
    b = obj->pNumDetections;
    nz = static_cast<int32_T>(b) - 1;
    for (b_i = 0; b_i <= nz; b_i++) {
      obj->pDetections = rtb_BusConversion_InsertedFor_M.Detections;
    }
  }

  obj->pOriginatingSensor = 0.0;
  obj->pIsOOSM = false;
  b = obj->pNumDetections;
  nz = static_cast<int32_T>(b) - 1;
  for (b_i = 0; b_i <= nz; b_i++) {
    obj->pOriginatingSensor = obj->pDetections.SensorIndex;
    b = obj->pDetections.Time;
    obj->pIsOOSM = (b <= n);
  }

  possibleMOT_Model_DW.obj.pNumDetections = possibleMOT_Model_U.NumDetections;
  obj = possibleMOT_Model_DW.obj.cDetectionManager;
  b = obj->pNumDetections;
  if (b < 1.0) {
    nz = -1;
  } else {
    nz = 0;
  }

  for (i = 0; i <= nz; i++) {
    sensors_data = obj->pOriginatingSensor;
  }

  std::memcpy(&x[0], &possibleMOT_Model_DW.obj.pUsedSensors[0], 20U * sizeof
              (uint32_T));
  sensors_size[0] = 1;
  sensors_size[1] = nz + 1;
  if (nz >= 0) {
    n = std::round(sensors_data);
    if (n < 4.294967296E+9) {
      if (n >= 0.0) {
        sensors_data_0 = static_cast<uint32_T>(n);
      } else {
        sensors_data_0 = 0U;
      }
    } else {
      sensors_data_0 = MAX_uint32_T;
    }
  }

  possibleMOT_Model_sort(&sensors_data_0, sensors_size, &tmp_data_0, tmp_size);
  possibleMOT_Model_sort_i(x, tmp);
  possibleMOT_Model_do_vectors(&tmp_data_0, tmp_size, tmp, &sensors_data_0,
    sensors_size, ii_data, ia_size, ib_size);
  nz = sensors_size[1] - 1;
  for (b_i = 0; b_i <= nz; b_i++) {
    for (i = 0; i < 20; i++) {
      in[i] = (possibleMOT_Model_DW.obj.pUsedSensors[i] == 0U);
    }

    i = 0;
    ii_size_idx_1 = 1;
    b_ii = 1;
    exitg1 = false;
    while ((!exitg1) && (b_ii - 1 < 20)) {
      if (in[b_ii - 1]) {
        i = 1;
        ii_data[0] = b_ii;
        exitg1 = true;
      } else {
        b_ii++;
      }
    }

    if (i == 0) {
      ii_size_idx_1 = 0;
    }

    for (i = 0; i < ii_size_idx_1; i++) {
      possibleMOT_Model_DW.obj.pUsedSensors[ii_data[0] - 1] = sensors_data_0;
    }
  }

  obj = possibleMOT_Model_DW.obj.cDetectionManager;
  if (obj->pNumDetections > 0.0) {
    n = obj->pNumDetections;
    nz = static_cast<int32_T>(n) - 1;
    b_dets_size[0] = static_cast<int32_T>(n);
    for (b_i = 0; b_i <= nz; b_i++) {
      b_dets_data = obj->pDetections;
    }
  } else {
    b_dets_size[0] = 0;
  }

  possib_GNNTracker_coreAlgorithm(&possibleMOT_Model_DW.obj, &b_dets_data,
    b_dets_size, (((possibleMOT_Model_M->Timing.clockTick0+
                    possibleMOT_Model_M->Timing.clockTickH0* 4294967296.0)) *
                  0.2));
  for (i = 0; i < 200; i++) {
    tracksList[i] = possibleMOT_Model_DW.obj.pTracksList[i];
  }

  std::memcpy(&list[0], &possibleMOT_Model_DW.obj.pConfirmedTracks[0], 200U *
              sizeof(boolean_T));
  nz = list[0];
  for (b_i = 0; b_i < 199; b_i++) {
    nz += list[b_i + 1];
  }

  TrackManager_getLiveTrackIndice(&possibleMOT_Model_DW.obj, liveTracks_data,
    tmp_size);
  possi_ObjectTrack_trackToStruct(tracksList[0], &expl_temp_0);
  track.TrackID = expl_temp_0.TrackID;
  track.BranchID = expl_temp_0.BranchID;
  track.SourceIndex = 0U;
  track.UpdateTime = expl_temp_0.UpdateTime;
  track.Age = expl_temp_0.Age;
  for (i = 0; i < 6; i++) {
    track.State[i] = expl_temp_0.State[i];
  }

  std::memcpy(&track.StateCovariance[0], &expl_temp_0.StateCovariance[0], 36U *
              sizeof(real_T));
  track.ObjectClassID = expl_temp_0.ObjectClassID;
  track.TrackLogic = trackLogicType::History;
  for (i = 0; i < 5; i++) {
    track.TrackLogicState[i] = expl_temp_0.TrackLogicState[i];
  }

  track.IsConfirmed = expl_temp_0.IsConfirmed;
  track.IsCoasted = expl_temp_0.IsCoasted;
  track.IsSelfReported = true;
  std::memcpy(&track.ObjectAttributes[0], &expl_temp_0.ObjectAttributes[0], 20U *
              sizeof(ObjectAttribute));
  tracks.set_size(nz);
  for (i = 0; i < nz; i++) {
    tracks[i] = track;
  }

  if (nz > 0) {
    nz--;
    expl_temp.SourceIndex = 0U;
    expl_temp.TrackLogic = trackLogicType::History;
    expl_temp.IsSelfReported = true;
    for (b_i = 0; b_i <= nz; b_i++) {
      b_ii = 0;
      for (i = 0; i < 200; i++) {
        if (list[i]) {
          tmp_data[b_ii] = i;
          b_ii++;
        }
      }

      possi_ObjectTrack_trackToStruct(tracksList[liveTracks_data[tmp_data[b_i]]
        - 1], &expl_temp_0);
      expl_temp.TrackID = expl_temp_0.TrackID;
      expl_temp.BranchID = expl_temp_0.BranchID;
      expl_temp.UpdateTime = expl_temp_0.UpdateTime;
      expl_temp.Age = expl_temp_0.Age;
      for (i = 0; i < 6; i++) {
        expl_temp.State[i] = expl_temp_0.State[i];
      }

      std::memcpy(&expl_temp.StateCovariance[0], &expl_temp_0.StateCovariance[0],
                  36U * sizeof(real_T));
      expl_temp.ObjectClassID = expl_temp_0.ObjectClassID;
      for (i = 0; i < 5; i++) {
        expl_temp.TrackLogicState[i] = expl_temp_0.TrackLogicState[i];
      }

      expl_temp.IsConfirmed = expl_temp_0.IsConfirmed;
      expl_temp.IsCoasted = expl_temp_0.IsCoasted;
      std::memcpy(&expl_temp.ObjectAttributes[0], &expl_temp_0.ObjectAttributes
                  [0], 20U * sizeof(ObjectAttribute));
      tracks[b_i] = expl_temp;
    }
  }

  for (i = 0; i < 200; i++) {
    possibleMOT_Model_Y.Output.Tracks[i] = track;
  }

  if (tracks.size(0) < 1) {
    nz = 0;
  } else {
    nz = tracks.size(0);
  }

  for (i = 0; i < nz; i++) {
    possibleMOT_Model_Y.Output.Tracks[i] = tracks[i];
  }

  possibleMOT_Model_Y.Output.NumTracks = tracks.size(0);

  /* End of MATLABSystem: '<Root>/Multi-Object Tracker' */

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 0.2, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  possibleMOT_Model_M->Timing.clockTick0++;
  if (!possibleMOT_Model_M->Timing.clockTick0) {
    possibleMOT_Model_M->Timing.clockTickH0++;
  }
}

/* Model initialize function */
void possibleMOT_Model_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* states (dwork) */
  (void) std::memset(static_cast<void *>(&possibleMOT_Model_DW), 0,
                     sizeof(DW_possibleMOT_Model_T));

  /* external inputs */
  (void)std::memset(&possibleMOT_Model_U, 0, sizeof(ExtU_possibleMOT_Model_T));

  /* external outputs */
  possibleMOT_Model_Y.Output = possibleMOT_Model_rtZBusMultiOb;

  {
    Detections rtb_BusConversion_InsertedFor_M;

    /* Start for MATLABSystem: '<Root>/Multi-Object Tracker' incorporates:
     *  BusCreator generated from: '<Root>/Multi-Object Tracker'
     */
    possibleMOT_Model_DW.obj.currentTime = -1.0;
    possibleMOT_Model_DW.obj.isInitialized = 0;
    possibleMOT_Model_DW.obj.matlabCodegenIsDeleted = false;
    possibleMOT_Model_DW.objisempty = true;
    possibleMOT_Mo_SystemCore_setup(&possibleMOT_Model_DW.obj,
      rtb_BusConversion_InsertedFor_M.NumDetections,
      rtb_BusConversion_InsertedFor_M.Detections.Time,
      rtb_BusConversion_InsertedFor_M.Detections.Measurement,
      rtb_BusConversion_InsertedFor_M.Detections.MeasurementNoise,
      rtb_BusConversion_InsertedFor_M.Detections.SensorIndex,
      rtb_BusConversion_InsertedFor_M.Detections.ObjectClassID,
      rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.Frame,
      rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.OriginPosition,
      rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.Orientation,
      rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.HasVelocity,
      rtb_BusConversion_InsertedFor_M.Detections.MeasurementParameters.HasElevation,
      rtb_BusConversion_InsertedFor_M.Detections.ObjectAttributes.TargetIndex,
      rtb_BusConversion_InsertedFor_M.Detections.ObjectAttributes.SNR);
  }

  /* InitializeConditions for MATLABSystem: '<Root>/Multi-Object Tracker' */
  possibleMO_GNNTracker_resetImpl(&possibleMOT_Model_DW.obj);
}

/* Model terminate function */
void possibleMOT_Model_terminate(void)
{
  /* Terminate for MATLABSystem: '<Root>/Multi-Object Tracker' */
  if (!possibleMOT_Model_DW.obj.matlabCodegenIsDeleted) {
    possibleMOT_Model_DW.obj.matlabCodegenIsDeleted = true;
    possibleMOT__SystemCore_release(&possibleMOT_Model_DW.obj);
  }

  /* End of Terminate for MATLABSystem: '<Root>/Multi-Object Tracker' */
}
