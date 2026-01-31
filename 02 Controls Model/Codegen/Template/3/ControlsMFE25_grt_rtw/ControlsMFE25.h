/*
 * ControlsMFE25.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "ControlsMFE25".
 *
 * Model version              : 1.8
 * Simulink Coder version : 9.7 (R2022a) 13-Nov-2021
 * C source code generated on : Tue May 20 18:23:06 2025
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objective: Debugging
 * Validation result: Not run
 */

#ifndef RTW_HEADER_ControlsMFE25_h_
#define RTW_HEADER_ControlsMFE25_h_
#ifndef ControlsMFE25_COMMON_INCLUDES_
#define ControlsMFE25_COMMON_INCLUDES_
#include <stdio.h>
#include "rtwtypes.h"
#include "rtw_continuous.h"
#include "rtw_solver.h"
#include "coder_posix_time.h"
#endif                                 /* ControlsMFE25_COMMON_INCLUDES_ */

#include "ControlsMFE25_types.h"
#include "rtGetInf.h"
#include "rt_nonfinite.h"
#include <stddef.h>
#include <string.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block signals (default storage) */
typedef struct {
  real_T Probe[2];                     /* '<S287>/Probe' */
} B_ControlsMFE25_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  sdAmwXbnJnEmimT0NaJRtAD_Contr_T savedTime;
                                    /* '<S7>/Torque Allocation QP Normalized' */
  real_T Integrator_DSTATE;            /* '<S292>/Integrator' */
  real_T Delay4_DSTATE;                /* '<S15>/Delay4' */
  real_T Delay3_DSTATE[2];             /* '<S15>/Delay3' */
  real_T Delay2_DSTATE[3];             /* '<S15>/Delay2' */
  real_T Delay1_DSTATE[4];             /* '<S15>/Delay1' */
  real_T Filter_DSTATE;                /* '<S108>/Filter' */
  real_T Integrator_DSTATE_k;          /* '<S113>/Integrator' */
  real_T Filter_DSTATE_k;              /* '<S160>/Filter' */
  real_T Integrator_DSTATE_p;          /* '<S165>/Integrator' */
  real_T Filter_DSTATE_f;              /* '<S212>/Filter' */
  real_T Integrator_DSTATE_kg;         /* '<S217>/Integrator' */
  real_T Filter_DSTATE_d;              /* '<S264>/Filter' */
  real_T Integrator_DSTATE_o;          /* '<S269>/Integrator' */
  real_T Filter_DSTATE_c;              /* '<S50>/Filter' */
  real_T Integrator_DSTATE_a;          /* '<S55>/Integrator' */
  real_T DelayOneStep_DSTATE[4];       /* '<S7>/Delay One Step' */
  real_T DelayInput2_DSTATE[4];        /* '<S9>/Delay Input2' */
  real_T Delay1_DSTATE_p;              /* '<S296>/Delay1' */
  real_T Delay2_DSTATE_e;              /* '<S296>/Delay2' */
  real_T Delay3_DSTATE_c;              /* '<S296>/Delay3' */
  real_T x_pred[2];                    /* '<S15>/MATLAB Function2' */
  real_T P_pred[4];                    /* '<S15>/MATLAB Function2' */
  real_T freq;                      /* '<S7>/Torque Allocation QP Normalized' */
  uint32_T m_bpIndex;                  /* '<S10>/1-D Lookup Table' */
  uint32_T m_bpIndex_d;                /* '<S10>/1-D Lookup Table1' */
  uint32_T m_bpIndex_h;                /* '<S10>/1-D Lookup Table2' */
  uint32_T m_bpIndex_i;                /* '<S10>/1-D Lookup Table3' */
  uint32_T m_bpIndex_p;                /* '<S74>/kp' */
  uint32_T m_bpIndex_c;                /* '<S74>/kd' */
  uint32_T m_bpIndex_ie;               /* '<S74>/ki' */
  uint32_T m_bpIndex_e;                /* '<S20>/kp' */
  uint32_T m_bpIndex_im;               /* '<S20>/kd' */
  uint32_T m_bpIndex_o;                /* '<S20>/ki' */
  uint32_T m_bpIndex_g;                /* '<S8>/Pedal Mapping w//o Regen' */
  uint32_T m_bpIndex_m;                /* '<S8>/Pedal Mapping w//Regen' */
  int8_T Integrator_PrevResetState;    /* '<S292>/Integrator' */
  int8_T Filter_PrevResetState;        /* '<S108>/Filter' */
  int8_T Integrator_PrevResetState_n;  /* '<S113>/Integrator' */
  int8_T Filter_PrevResetState_a;      /* '<S160>/Filter' */
  int8_T Integrator_PrevResetState_e;  /* '<S165>/Integrator' */
  int8_T Filter_PrevResetState_k;      /* '<S212>/Filter' */
  int8_T Integrator_PrevResetState_f;  /* '<S217>/Integrator' */
  int8_T Filter_PrevResetState_p;      /* '<S264>/Filter' */
  int8_T Integrator_PrevResetState_m;  /* '<S269>/Integrator' */
  int8_T Filter_PrevResetState_ag;     /* '<S50>/Filter' */
  int8_T Integrator_PrevResetState_nn; /* '<S55>/Integrator' */
  uint8_T Integrator_IC_LOADING;       /* '<S292>/Integrator' */
  boolean_T is_initialized_not_empty;  /* '<S15>/MATLAB Function2' */
  boolean_T freq_not_empty;         /* '<S7>/Torque Allocation QP Normalized' */
  boolean_T savedTime_not_empty;    /* '<S7>/Torque Allocation QP Normalized' */
} DW_ControlsMFE25_T;

/* Constant parameters (default storage) */
typedef struct {
  /* Expression: [-1 -1 0 0 1 1]
   * Referenced by: '<S8>/Pedal Mapping w//Regen'
   */
  real_T PedalMappingwRegen_tableData[6];

  /* Expression: [-1 0 0.08 0.1 1 2]
   * Referenced by: '<S8>/Pedal Mapping w//Regen'
   */
  real_T PedalMappingwRegen_bp01Data[6];

  /* Expression: [0 0 1 1]
   * Referenced by: '<S8>/Pedal Mapping w//o Regen'
   */
  real_T PedalMappingwoRegen_tableData[4];

  /* Expression: [-1 0 1 2]
   * Referenced by: '<S8>/Pedal Mapping w//o Regen'
   */
  real_T PedalMappingwoRegen_bp01Data[4];

  /* Pooled Parameter (Mixed Expressions)
   * Referenced by:
   *   '<Root>/Constant'
   *   '<Root>/Constant6'
   */
  real_T pooled4[3];

  /* Pooled Parameter (Mixed Expressions)
   * Referenced by:
   *   '<Root>/Constant1'
   *   '<Root>/Constant2'
   */
  real_T pooled5[3];

  /* Expression: CyalphaLookUp
   * Referenced by: '<Root>/Constant23'
   */
  real_T Constant23_Value[589];

  /* Expression: pid_kd_long
   * Referenced by: '<Root>/Constant3'
   */
  real_T Constant3_Value[3];

  /* Expression: y_ref
   * Referenced by: '<Root>/Constant4'
   */
  real_T Constant4_Value[200];

  /* Expression: Fz_curve
   * Referenced by: '<Root>/Constant5'
   */
  real_T Constant5_Value[200];

  /* Expression: pid_kp_lat
   * Referenced by: '<Root>/Constant7'
   */
  real_T Constant7_Value[3];

  /* Expression: pid_ki_lat
   * Referenced by: '<Root>/Constant8'
   */
  real_T Constant8_Value[3];

  /* Expression: pid_kd_lat
   * Referenced by: '<Root>/Constant9'
   */
  real_T Constant9_Value[3];

  /* Expression: diag([0.1, 0.1])
   * Referenced by: '<S17>/Q'
   */
  real_T Q_Value[4];

  /* Pooled Parameter (Expression: )
   * Referenced by:
   *   '<S14>/2-D Lookup Table'
   *   '<S14>/2-D Lookup Table1'
   *   '<S14>/2-D Lookup Table2'
   *   '<S14>/2-D Lookup Table3'
   */
  real_T pooled16[19];

  /* Pooled Parameter (Expression: [225:50:1125])
   * Referenced by:
   *   '<S14>/2-D Lookup Table'
   *   '<S14>/2-D Lookup Table1'
   *   '<S14>/2-D Lookup Table2'
   *   '<S14>/2-D Lookup Table3'
   */
  real_T pooled17[31];

  /* Pooled Parameter (Expression: [-15:1:15])
   * Referenced by:
   *   '<S14>/2-D Lookup Table'
   *   '<S14>/2-D Lookup Table1'
   *   '<S14>/2-D Lookup Table2'
   *   '<S14>/2-D Lookup Table3'
   */
  uint32_T pooled18[2];
} ConstP_ControlsMFE25_T;

/* External inputs (root inport signals with default storage) */
typedef struct {
  real_T ResetSignal;                  /* '<Root>/ResetSignal' */
  real_T vehicle_speed;                /* '<Root>/vehicle_speed' */
  real_T min_speed;                    /* '<Root>/min_speed' */
  real_T P_max;                        /* '<Root>/P_max' */
  real_T lamda1;                       /* '<Root>/lamda1' */
  real_T lamda2;                       /* '<Root>/lamda2' */
  real_T lamda3;                       /* '<Root>/lamda3' */
  real_T om_fl;                        /* '<Root>/om_fl' */
  real_T om_fr;                        /* '<Root>/om_fr' */
  real_T om_rl;                        /* '<Root>/om_rl' */
  real_T om_rr;                        /* '<Root>/om_rr' */
  real_T efficiency;                   /* '<Root>/efficiency' */
  real_T N_long;                       /* '<Root>/N_long' */
  real_T ax;                           /* '<Root>/ax' */
  real_T SWA;                          /* '<Root>/SWA' */
  real_T vy;                           /* '<Root>/vy' */
  real_T yaw_rate;                     /* '<Root>/yaw_rate' */
  real_T rThrottlePedal;               /* '<Root>/rThrottlePedal' */
  real_T BRegenEnabledButton;          /* '<Root>/BRegenEnabledButton' */
  real_T T_i_max;                      /* '<Root>/T_i_max' */
  real_T R_max;                        /* '<Root>/R_max' */
  real_T yrr_scaling;                  /* '<Root>/yrr_scaling' */
  real_T Fz_gain;                      /* '<Root>/Fz_gain' */
  real_T ay;                           /* '<Root>/ay' */
  real_T use_imu_vel_x;                /* '<Root>/use_imu_vel_x' */
  real_T use_imu_vel_y;                /* '<Root>/use_imu_vel_y' */
  real_T use_pushrod_loadcells;        /* '<Root>/use_pushrod_loadcells' */
  real_T fz_fl;                        /* '<Root>/fz_fl' */
  real_T fz_fr;                        /* '<Root>/fz_fr' */
  real_T fz_rl;                        /* '<Root>/fz_rl' */
  real_T fz_rr;                        /* '<Root>/fz_rr' */
  real_T slip_ref_scaling;             /* '<Root>/slip_ref_scaling' */
} ExtU_ControlsMFE25_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T tau1;                         /* '<Root>/tau1' */
  real_T tau2;                         /* '<Root>/tau2' */
  real_T tau3;                         /* '<Root>/tau3' */
  real_T tau4;                         /* '<Root>/tau4' */
  real_T wheelA_filtered;              /* '<Root>/wheelA_filtered' */
  real_T wheelA;                       /* '<Root>/wheelA' */
  real_T kalman_vx;                    /* '<Root>/kalman_vx' */
  real_T kalman_vy;                    /* '<Root>/kalman_vy' */
  real_T yaw_rate_ref;                 /* '<Root>/yaw_rate_ref' */
  real_T Mz_FF;                        /* '<Root>/Mz_FF' */
  real_T Mz_PID;                       /* '<Root>/Mz_PID' */
  real_T Mz_Target;                    /* '<Root>/Mz_Target' */
  real_T Pmech;                        /* '<Root>/Pmech' */
  real_T Pelect_estimated;             /* '<Root>/Pelect_estimated' */
  real_T fz_calc_fl;                   /* '<Root>/fz_calc_fl' */
  real_T fz_calc_fr;                   /* '<Root>/fz_calc_fr' */
  real_T fz_calc_rl;                   /* '<Root>/fz_calc_rl' */
  real_T fz_calc_rr;                   /* '<Root>/fz_calc_rr' */
  real_T msr_ref_fl;                   /* '<Root>/msr_ref_fl' */
  real_T msr_ref_fr;                   /* '<Root>/msr_ref_fr' */
  real_T msr_ref_rl;                   /* '<Root>/msr_ref_rl' */
  real_T msr_ref_rr;                   /* '<Root>/msr_ref_rr' */
  real_T msr_actual_fl;                /* '<Root>/msr_actual_fl' */
  real_T msr_actual_fr;                /* '<Root>/msr_actual_fr' */
  real_T msr_actual_rl;                /* '<Root>/msr_actual_rl' */
  real_T msr_actual_rr;                /* '<Root>/msr_actual_rr' */
  real_T Long_FF_fl;                   /* '<Root>/Long_FF_fl' */
  real_T Long_FF_fr;                   /* '<Root>/Long_FF_fr' */
  real_T Long_FF_rl;                   /* '<Root>/Long_FF_rl' */
  real_T Long_FF_rr;                   /* '<Root>/Long_FF_rr' */
  real_T Long_PID_fl;                  /* '<Root>/Long_PID_fl' */
  real_T Long_PID_fr;                  /* '<Root>/Long_PID_fr' */
  real_T Long_PID_rl;                  /* '<Root>/Long_PID_rl' */
  real_T Long_PID_rr;                  /* '<Root>/Long_PID_rr' */
} ExtY_ControlsMFE25_T;

/* Real-time Model Data Structure */
struct tag_RTM_ControlsMFE25_T {
  const char_T *errorStatus;
};

/* Block signals (default storage) */
extern B_ControlsMFE25_T ControlsMFE25_B;

/* Block states (default storage) */
extern DW_ControlsMFE25_T ControlsMFE25_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_ControlsMFE25_T ControlsMFE25_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_ControlsMFE25_T ControlsMFE25_Y;

/* Constant parameters (default storage) */
extern const ConstP_ControlsMFE25_T ControlsMFE25_ConstP;

/* Model entry point functions */
extern void ControlsMFE25_initialize(void);
extern void ControlsMFE25_step(void);
extern void ControlsMFE25_terminate(void);

/* Real-time Model object */
extern RT_MODEL_ControlsMFE25_T *const ControlsMFE25_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<Root>/Constant14' : Unused code path elimination
 * Block '<S63>/Data Type Duplicate' : Unused code path elimination
 * Block '<S63>/Data Type Propagation' : Unused code path elimination
 * Block '<S121>/Data Type Duplicate' : Unused code path elimination
 * Block '<S121>/Data Type Propagation' : Unused code path elimination
 * Block '<S173>/Data Type Duplicate' : Unused code path elimination
 * Block '<S173>/Data Type Propagation' : Unused code path elimination
 * Block '<S225>/Data Type Duplicate' : Unused code path elimination
 * Block '<S225>/Data Type Propagation' : Unused code path elimination
 * Block '<S277>/Data Type Duplicate' : Unused code path elimination
 * Block '<S277>/Data Type Propagation' : Unused code path elimination
 * Block '<S9>/FixPt Data Type Duplicate' : Unused code path elimination
 * Block '<S294>/Data Type Duplicate' : Unused code path elimination
 * Block '<S294>/Data Type Propagation' : Unused code path elimination
 * Block '<S12>/Data Type Duplicate' : Unused code path elimination
 * Block '<S12>/Data Type Propagation' : Unused code path elimination
 * Block '<S13>/Data Type Duplicate' : Unused code path elimination
 * Block '<S13>/Data Type Propagation' : Unused code path elimination
 * Block '<S299>/Gain' : Unused code path elimination
 * Block '<S297>/Saturation' : Unused code path elimination
 * Block '<S18>/Constant' : Unused code path elimination
 * Block '<S1>/Gain1' : Eliminated nontunable gain of 1
 * Block '<S1>/Gain2' : Eliminated nontunable gain of 1
 * Block '<S292>/Saturation' : Eliminated Saturate block
 * Block '<S4>/K' : Eliminated nontunable gain of 1
 * Block '<S15>/Delay' : Eliminated Zero Delay block after compile
 * Block '<S16>/Add' : Unused code path elimination
 * Block '<S16>/Add1' : Unused code path elimination
 * Block '<S16>/Constant' : Unused code path elimination
 * Block '<S16>/Gain' : Unused code path elimination
 * Block '<S16>/Gain1' : Unused code path elimination
 */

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
 * '<Root>' : 'ControlsMFE25'
 * '<S1>'   : 'ControlsMFE25/Subsystem Reference'
 * '<S2>'   : 'ControlsMFE25/Subsystem Reference/Feedback Lat'
 * '<S3>'   : 'ControlsMFE25/Subsystem Reference/Feedback Long'
 * '<S4>'   : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)'
 * '<S5>'   : 'ControlsMFE25/Subsystem Reference/MATLAB Function2'
 * '<S6>'   : 'ControlsMFE25/Subsystem Reference/MATLAB Function3'
 * '<S7>'   : 'ControlsMFE25/Subsystem Reference/MOLLS'
 * '<S8>'   : 'ControlsMFE25/Subsystem Reference/Pedal Mapping'
 * '<S9>'   : 'ControlsMFE25/Subsystem Reference/Rate Limiter Dynamic'
 * '<S10>'  : 'ControlsMFE25/Subsystem Reference/Reference Generator and FeedForward Long'
 * '<S11>'  : 'ControlsMFE25/Subsystem Reference/Reference and FF Lat'
 * '<S12>'  : 'ControlsMFE25/Subsystem Reference/Saturation Dynamic'
 * '<S13>'  : 'ControlsMFE25/Subsystem Reference/Saturation Dynamic4'
 * '<S14>'  : 'ControlsMFE25/Subsystem Reference/Subsystem'
 * '<S15>'  : 'ControlsMFE25/Subsystem Reference/Subsystem Reference'
 * '<S16>'  : 'ControlsMFE25/Subsystem Reference/Subsystem1'
 * '<S17>'  : 'ControlsMFE25/Subsystem Reference/Tuned Kalman Filter Values'
 * '<S18>'  : 'ControlsMFE25/Subsystem Reference/fz safety check'
 * '<S19>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1'
 * '<S20>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/Subsystem'
 * '<S21>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Anti-windup'
 * '<S22>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/D Gain'
 * '<S23>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Filter'
 * '<S24>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Filter ICs'
 * '<S25>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/I Gain'
 * '<S26>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Ideal P Gain'
 * '<S27>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Ideal P Gain Fdbk'
 * '<S28>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Integrator'
 * '<S29>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Integrator ICs'
 * '<S30>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/N Copy'
 * '<S31>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/N Gain'
 * '<S32>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/P Copy'
 * '<S33>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Parallel P Gain'
 * '<S34>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Reset Signal'
 * '<S35>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Saturation'
 * '<S36>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Saturation Fdbk'
 * '<S37>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Sum'
 * '<S38>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Sum Fdbk'
 * '<S39>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tracking Mode'
 * '<S40>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tracking Mode Sum'
 * '<S41>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tsamp - Integral'
 * '<S42>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tsamp - Ngain'
 * '<S43>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/postSat Signal'
 * '<S44>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/preSat Signal'
 * '<S45>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Anti-windup/Disc. Clamping Parallel'
 * '<S46>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S47>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S48>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S49>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/D Gain/External Parameters'
 * '<S50>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Filter/Disc. Forward Euler Filter'
 * '<S51>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Filter ICs/Internal IC - Filter'
 * '<S52>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/I Gain/External Parameters'
 * '<S53>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Ideal P Gain/Passthrough'
 * '<S54>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Ideal P Gain Fdbk/Passthrough'
 * '<S55>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Integrator/Discrete'
 * '<S56>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Integrator ICs/Internal IC'
 * '<S57>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/N Copy/Disabled'
 * '<S58>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/N Gain/External Parameters'
 * '<S59>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/P Copy/Disabled'
 * '<S60>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Parallel P Gain/External Parameters'
 * '<S61>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Reset Signal/External Reset'
 * '<S62>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Saturation/External'
 * '<S63>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Saturation/External/Saturation Dynamic'
 * '<S64>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Saturation Fdbk/Passthrough'
 * '<S65>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Sum/Sum_PID'
 * '<S66>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Sum Fdbk/Enabled'
 * '<S67>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tracking Mode/Disabled'
 * '<S68>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tracking Mode Sum/Passthrough'
 * '<S69>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tsamp - Integral/Passthrough'
 * '<S70>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/Tsamp - Ngain/Passthrough'
 * '<S71>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/postSat Signal/Feedback_Path'
 * '<S72>'  : 'ControlsMFE25/Subsystem Reference/Feedback Lat/PID 1/preSat Signal/Feedback_Path'
 * '<S73>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID'
 * '<S74>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/Subsystem'
 * '<S75>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1'
 * '<S76>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2'
 * '<S77>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3'
 * '<S78>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4'
 * '<S79>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Anti-windup'
 * '<S80>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/D Gain'
 * '<S81>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Filter'
 * '<S82>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Filter ICs'
 * '<S83>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/I Gain'
 * '<S84>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Ideal P Gain'
 * '<S85>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Ideal P Gain Fdbk'
 * '<S86>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Integrator'
 * '<S87>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Integrator ICs'
 * '<S88>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/N Copy'
 * '<S89>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/N Gain'
 * '<S90>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/P Copy'
 * '<S91>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Parallel P Gain'
 * '<S92>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Reset Signal'
 * '<S93>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Saturation'
 * '<S94>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Saturation Fdbk'
 * '<S95>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Sum'
 * '<S96>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Sum Fdbk'
 * '<S97>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tracking Mode'
 * '<S98>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tracking Mode Sum'
 * '<S99>'  : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tsamp - Integral'
 * '<S100>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tsamp - Ngain'
 * '<S101>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/postSat Signal'
 * '<S102>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/preSat Signal'
 * '<S103>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Anti-windup/Disc. Clamping Parallel'
 * '<S104>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S105>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S106>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S107>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/D Gain/External Parameters'
 * '<S108>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Filter/Disc. Forward Euler Filter'
 * '<S109>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Filter ICs/Internal IC - Filter'
 * '<S110>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/I Gain/External Parameters'
 * '<S111>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Ideal P Gain/Passthrough'
 * '<S112>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Ideal P Gain Fdbk/Passthrough'
 * '<S113>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Integrator/Discrete'
 * '<S114>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Integrator ICs/Internal IC'
 * '<S115>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/N Copy/Disabled'
 * '<S116>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/N Gain/External Parameters'
 * '<S117>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/P Copy/Disabled'
 * '<S118>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Parallel P Gain/External Parameters'
 * '<S119>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Reset Signal/External Reset'
 * '<S120>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Saturation/External'
 * '<S121>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Saturation/External/Saturation Dynamic'
 * '<S122>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Saturation Fdbk/Passthrough'
 * '<S123>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Sum/Sum_PID'
 * '<S124>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Sum Fdbk/Enabled'
 * '<S125>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tracking Mode/Disabled'
 * '<S126>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tracking Mode Sum/Passthrough'
 * '<S127>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tsamp - Integral/Passthrough'
 * '<S128>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/Tsamp - Ngain/Passthrough'
 * '<S129>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/postSat Signal/Feedback_Path'
 * '<S130>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 1/preSat Signal/Feedback_Path'
 * '<S131>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Anti-windup'
 * '<S132>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/D Gain'
 * '<S133>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Filter'
 * '<S134>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Filter ICs'
 * '<S135>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/I Gain'
 * '<S136>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Ideal P Gain'
 * '<S137>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Ideal P Gain Fdbk'
 * '<S138>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Integrator'
 * '<S139>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Integrator ICs'
 * '<S140>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/N Copy'
 * '<S141>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/N Gain'
 * '<S142>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/P Copy'
 * '<S143>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Parallel P Gain'
 * '<S144>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Reset Signal'
 * '<S145>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Saturation'
 * '<S146>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Saturation Fdbk'
 * '<S147>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Sum'
 * '<S148>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Sum Fdbk'
 * '<S149>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tracking Mode'
 * '<S150>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tracking Mode Sum'
 * '<S151>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tsamp - Integral'
 * '<S152>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tsamp - Ngain'
 * '<S153>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/postSat Signal'
 * '<S154>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/preSat Signal'
 * '<S155>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Anti-windup/Disc. Clamping Parallel'
 * '<S156>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S157>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S158>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S159>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/D Gain/External Parameters'
 * '<S160>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Filter/Disc. Forward Euler Filter'
 * '<S161>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Filter ICs/Internal IC - Filter'
 * '<S162>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/I Gain/External Parameters'
 * '<S163>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Ideal P Gain/Passthrough'
 * '<S164>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Ideal P Gain Fdbk/Passthrough'
 * '<S165>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Integrator/Discrete'
 * '<S166>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Integrator ICs/Internal IC'
 * '<S167>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/N Copy/Disabled'
 * '<S168>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/N Gain/External Parameters'
 * '<S169>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/P Copy/Disabled'
 * '<S170>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Parallel P Gain/External Parameters'
 * '<S171>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Reset Signal/External Reset'
 * '<S172>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Saturation/External'
 * '<S173>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Saturation/External/Saturation Dynamic'
 * '<S174>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Saturation Fdbk/Passthrough'
 * '<S175>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Sum/Sum_PID'
 * '<S176>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Sum Fdbk/Enabled'
 * '<S177>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tracking Mode/Disabled'
 * '<S178>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tracking Mode Sum/Passthrough'
 * '<S179>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tsamp - Integral/Passthrough'
 * '<S180>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/Tsamp - Ngain/Passthrough'
 * '<S181>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/postSat Signal/Feedback_Path'
 * '<S182>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 2/preSat Signal/Feedback_Path'
 * '<S183>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Anti-windup'
 * '<S184>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/D Gain'
 * '<S185>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Filter'
 * '<S186>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Filter ICs'
 * '<S187>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/I Gain'
 * '<S188>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Ideal P Gain'
 * '<S189>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Ideal P Gain Fdbk'
 * '<S190>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Integrator'
 * '<S191>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Integrator ICs'
 * '<S192>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/N Copy'
 * '<S193>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/N Gain'
 * '<S194>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/P Copy'
 * '<S195>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Parallel P Gain'
 * '<S196>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Reset Signal'
 * '<S197>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Saturation'
 * '<S198>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Saturation Fdbk'
 * '<S199>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Sum'
 * '<S200>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Sum Fdbk'
 * '<S201>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tracking Mode'
 * '<S202>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tracking Mode Sum'
 * '<S203>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tsamp - Integral'
 * '<S204>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tsamp - Ngain'
 * '<S205>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/postSat Signal'
 * '<S206>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/preSat Signal'
 * '<S207>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Anti-windup/Disc. Clamping Parallel'
 * '<S208>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S209>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S210>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S211>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/D Gain/External Parameters'
 * '<S212>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Filter/Disc. Forward Euler Filter'
 * '<S213>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Filter ICs/Internal IC - Filter'
 * '<S214>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/I Gain/External Parameters'
 * '<S215>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Ideal P Gain/Passthrough'
 * '<S216>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Ideal P Gain Fdbk/Passthrough'
 * '<S217>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Integrator/Discrete'
 * '<S218>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Integrator ICs/Internal IC'
 * '<S219>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/N Copy/Disabled'
 * '<S220>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/N Gain/External Parameters'
 * '<S221>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/P Copy/Disabled'
 * '<S222>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Parallel P Gain/External Parameters'
 * '<S223>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Reset Signal/External Reset'
 * '<S224>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Saturation/External'
 * '<S225>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Saturation/External/Saturation Dynamic'
 * '<S226>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Saturation Fdbk/Passthrough'
 * '<S227>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Sum/Sum_PID'
 * '<S228>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Sum Fdbk/Enabled'
 * '<S229>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tracking Mode/Disabled'
 * '<S230>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tracking Mode Sum/Passthrough'
 * '<S231>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tsamp - Integral/Passthrough'
 * '<S232>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/Tsamp - Ngain/Passthrough'
 * '<S233>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/postSat Signal/Feedback_Path'
 * '<S234>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 3/preSat Signal/Feedback_Path'
 * '<S235>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Anti-windup'
 * '<S236>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/D Gain'
 * '<S237>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Filter'
 * '<S238>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Filter ICs'
 * '<S239>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/I Gain'
 * '<S240>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Ideal P Gain'
 * '<S241>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Ideal P Gain Fdbk'
 * '<S242>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Integrator'
 * '<S243>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Integrator ICs'
 * '<S244>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/N Copy'
 * '<S245>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/N Gain'
 * '<S246>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/P Copy'
 * '<S247>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Parallel P Gain'
 * '<S248>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Reset Signal'
 * '<S249>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Saturation'
 * '<S250>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Saturation Fdbk'
 * '<S251>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Sum'
 * '<S252>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Sum Fdbk'
 * '<S253>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tracking Mode'
 * '<S254>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tracking Mode Sum'
 * '<S255>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tsamp - Integral'
 * '<S256>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tsamp - Ngain'
 * '<S257>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/postSat Signal'
 * '<S258>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/preSat Signal'
 * '<S259>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Anti-windup/Disc. Clamping Parallel'
 * '<S260>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Anti-windup/Disc. Clamping Parallel/Dead Zone'
 * '<S261>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Anti-windup/Disc. Clamping Parallel/Dead Zone/External'
 * '<S262>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Anti-windup/Disc. Clamping Parallel/Dead Zone/External/Dead Zone Dynamic'
 * '<S263>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/D Gain/External Parameters'
 * '<S264>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Filter/Disc. Forward Euler Filter'
 * '<S265>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Filter ICs/Internal IC - Filter'
 * '<S266>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/I Gain/External Parameters'
 * '<S267>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Ideal P Gain/Passthrough'
 * '<S268>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Ideal P Gain Fdbk/Passthrough'
 * '<S269>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Integrator/Discrete'
 * '<S270>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Integrator ICs/Internal IC'
 * '<S271>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/N Copy/Disabled'
 * '<S272>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/N Gain/External Parameters'
 * '<S273>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/P Copy/Disabled'
 * '<S274>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Parallel P Gain/External Parameters'
 * '<S275>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Reset Signal/External Reset'
 * '<S276>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Saturation/External'
 * '<S277>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Saturation/External/Saturation Dynamic'
 * '<S278>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Saturation Fdbk/Passthrough'
 * '<S279>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Sum/Sum_PID'
 * '<S280>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Sum Fdbk/Enabled'
 * '<S281>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tracking Mode/Disabled'
 * '<S282>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tracking Mode Sum/Passthrough'
 * '<S283>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tsamp - Integral/Passthrough'
 * '<S284>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/Tsamp - Ngain/Passthrough'
 * '<S285>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/postSat Signal/Feedback_Path'
 * '<S286>' : 'ControlsMFE25/Subsystem Reference/Feedback Long/PID/PID 4/preSat Signal/Feedback_Path'
 * '<S287>' : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)/Enable//disable time constant'
 * '<S288>' : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)/Initialization'
 * '<S289>' : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)/Integrator (Discrete or Continuous)'
 * '<S290>' : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)/Enable//disable time constant/Compare To Zero'
 * '<S291>' : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)/Initialization/Init_u'
 * '<S292>' : 'ControlsMFE25/Subsystem Reference/Low-Pass Filter (Discrete or Continuous)/Integrator (Discrete or Continuous)/Discrete'
 * '<S293>' : 'ControlsMFE25/Subsystem Reference/MOLLS/Torque Allocation QP Normalized'
 * '<S294>' : 'ControlsMFE25/Subsystem Reference/Rate Limiter Dynamic/Saturation Dynamic'
 * '<S295>' : 'ControlsMFE25/Subsystem Reference/Reference and FF Lat/MATLAB Function'
 * '<S296>' : 'ControlsMFE25/Subsystem Reference/Reference and FF Lat/Subsystem'
 * '<S297>' : 'ControlsMFE25/Subsystem Reference/Subsystem/slip angles'
 * '<S298>' : 'ControlsMFE25/Subsystem Reference/Subsystem/slip angles/MATLAB Function'
 * '<S299>' : 'ControlsMFE25/Subsystem Reference/Subsystem/slip angles/Radians to Degrees'
 * '<S300>' : 'ControlsMFE25/Subsystem Reference/Subsystem Reference/MATLAB Function1'
 * '<S301>' : 'ControlsMFE25/Subsystem Reference/Subsystem Reference/MATLAB Function2'
 */
#endif                                 /* RTW_HEADER_ControlsMFE25_h_ */
