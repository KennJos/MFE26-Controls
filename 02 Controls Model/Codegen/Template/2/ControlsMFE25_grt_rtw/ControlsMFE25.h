/*
 * ControlsMFE25.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "ControlsMFE25".
 *
 * Model version              : 1.5
 * Simulink Coder version : 9.7 (R2022a) 13-Nov-2021
 * C source code generated on : Mon May 19 17:14:39 2025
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
#include "rt_logging.h"
#include "coder_posix_time.h"
#endif                                 /* ControlsMFE25_COMMON_INCLUDES_ */

#include "ControlsMFE25_types.h"
#include "rtGetInf.h"
#include "rt_nonfinite.h"
#include <float.h>
#include <string.h>
#include <stddef.h>

/* Macros for accessing real-time model data structure */
#ifndef rtmGetFinalTime
#define rtmGetFinalTime(rtm)           ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetRTWLogInfo
#define rtmGetRTWLogInfo(rtm)          ((rtm)->rtwLogInfo)
#endif

#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

#ifndef rtmGetStopRequested
#define rtmGetStopRequested(rtm)       ((rtm)->Timing.stopRequestedFlag)
#endif

#ifndef rtmSetStopRequested
#define rtmSetStopRequested(rtm, val)  ((rtm)->Timing.stopRequestedFlag = (val))
#endif

#ifndef rtmGetStopRequestedPtr
#define rtmGetStopRequestedPtr(rtm)    (&((rtm)->Timing.stopRequestedFlag))
#endif

#ifndef rtmGetT
#define rtmGetT(rtm)                   ((rtm)->Timing.taskTime0)
#endif

#ifndef rtmGetTFinal
#define rtmGetTFinal(rtm)              ((rtm)->Timing.tFinal)
#endif

#ifndef rtmGetTPtr
#define rtmGetTPtr(rtm)                (&(rtm)->Timing.taskTime0)
#endif

/* Block signals (default storage) */
typedef struct {
  real_T sampletime;                   /* '<S9>/sample time' */
  real_T deltariselimit;               /* '<S9>/delta rise limit' */
  real_T Product;                      /* '<S7>/Product' */
  real_T Product1;                     /* '<S7>/Product1' */
  real_T TmpSignalConversionAtDotProduct[4];
  real_T TireVelocities[4];            /* '<S15>/Gain' */
  real_T Probe[2];                     /* '<S287>/Probe' */
  real_T Sum1;                         /* '<S287>/Sum1' */
  real_T K;                            /* '<S4>/K' */
  real_T Integrator;                   /* '<S292>/Integrator' */
  real_T vx_z1;                        /* '<S15>/Delay4' */
  real_T vx_z2;                        /* '<S15>/Delay3' */
  real_T vx_z3;                        /* '<S15>/Delay2' */
  real_T vx_z4;                        /* '<S15>/Delay1' */
  real_T vx_z0;                        /* '<S15>/Delay' */
  real_T Min;                          /* '<S15>/Min' */
  real_T Max;                          /* '<S15>/Max' */
  real_T max_change;                   /* '<S15>/Subtract' */
  real_T r_imu;                        /* '<S15>/Switch' */
  real_T Switch;                       /* '<S1>/Switch' */
  real_T Switch1;                      /* '<S8>/Switch1' */
  real_T RegenEnabled;                 /* '<S8>/Product3' */
  real_T mappedthrottle;               /* '<S8>/Switch' */
  real_T Product_b;                    /* '<S8>/Product' */
  real_T Sign;                         /* '<S8>/Sign' */
  real_T Switch3;                      /* '<S8>/Switch3' */
  real_T Saturation_h[4];              /* '<S18>/Saturation' */
  real_T Switch2[4];                   /* '<S1>/Switch2' */
  real_T Product3[4];                  /* '<S1>/Product3' */
  real_T Targetkappa;                  /* '<S10>/1-D Lookup Table' */
  real_T Targetkappa_e;                /* '<S10>/1-D Lookup Table1' */
  real_T Targetkappa_c;                /* '<S10>/1-D Lookup Table2' */
  real_T Targetkappa_e1;               /* '<S10>/1-D Lookup Table3' */
  real_T TmpSignalConversionAtTranspose1[4];
  real_T target_kappa[4];              /* '<S10>/Transpose1' */
  real_T Reference;                    /* '<S10>/Max' */
  real_T reference[4];                 /* '<S10>/Product' */
  real_T Divide1[4];                   /* '<S10>/Divide1' */
  real_T AddConstant4[4];              /* '<S10>/Add Constant4' */
  real_T Product4[4];                  /* '<S10>/Product4' */
  real_T D_T4[4];                      /* '<S10>/Product3' */
  real_T mu4[4];                       /* '<S10>/mu4' */
  real_T SS_T4[4];                     /* '<S10>/Product1' */
  real_T Add4[4];                      /* '<S10>/Add4' */
  real_T Product_n[4];                 /* '<S1>/Product' */
  real_T msr[4];                       /* '<S1>/Sum' */
  real_T error_long[4];                /* '<S3>/Sum1' */
  real_T kp;                           /* '<S74>/kp' */
  real_T PProdOut;                     /* '<S118>/PProd Out' */
  real_T kd;                           /* '<S74>/kd' */
  real_T DProdOut;                     /* '<S107>/DProd Out' */
  real_T Filter;                       /* '<S108>/Filter' */
  real_T SumD;                         /* '<S108>/SumD' */
  real_T NProdOut;                     /* '<S116>/NProd Out' */
  real_T SumFdbk;                      /* '<S124>/Sum Fdbk' */
  real_T Switch2_c;                    /* '<S8>/Switch2' */
  real_T Switch_a;                     /* '<S106>/Switch' */
  real_T Diff;                         /* '<S106>/Diff' */
  real_T ki;                           /* '<S74>/ki' */
  real_T IProdOut;                     /* '<S110>/IProd Out' */
  real_T Switch_n;                     /* '<S103>/Switch' */
  real_T Integrator_a;                 /* '<S113>/Integrator' */
  real_T Sum;                          /* '<S123>/Sum' */
  real_T Switch2_p;                    /* '<S121>/Switch2' */
  real_T PProdOut_p;                   /* '<S170>/PProd Out' */
  real_T DProdOut_m;                   /* '<S159>/DProd Out' */
  real_T Filter_i;                     /* '<S160>/Filter' */
  real_T SumD_a;                       /* '<S160>/SumD' */
  real_T NProdOut_h;                   /* '<S168>/NProd Out' */
  real_T SumFdbk_h;                    /* '<S176>/Sum Fdbk' */
  real_T Switch_d;                     /* '<S158>/Switch' */
  real_T Diff_f;                       /* '<S158>/Diff' */
  real_T IProdOut_e;                   /* '<S162>/IProd Out' */
  real_T Switch_ao;                    /* '<S155>/Switch' */
  real_T Integrator_n;                 /* '<S165>/Integrator' */
  real_T Sum_b;                        /* '<S175>/Sum' */
  real_T Switch2_cu;                   /* '<S173>/Switch2' */
  real_T PProdOut_c;                   /* '<S222>/PProd Out' */
  real_T DProdOut_l;                   /* '<S211>/DProd Out' */
  real_T Filter_m;                     /* '<S212>/Filter' */
  real_T SumD_c;                       /* '<S212>/SumD' */
  real_T NProdOut_e;                   /* '<S220>/NProd Out' */
  real_T SumFdbk_g;                    /* '<S228>/Sum Fdbk' */
  real_T Switch_m;                     /* '<S210>/Switch' */
  real_T Diff_b;                       /* '<S210>/Diff' */
  real_T IProdOut_k;                   /* '<S214>/IProd Out' */
  real_T Switch_o;                     /* '<S207>/Switch' */
  real_T Integrator_h;                 /* '<S217>/Integrator' */
  real_T Sum_p;                        /* '<S227>/Sum' */
  real_T Switch2_a;                    /* '<S225>/Switch2' */
  real_T PProdOut_h;                   /* '<S274>/PProd Out' */
  real_T DProdOut_e;                   /* '<S263>/DProd Out' */
  real_T Filter_h;                     /* '<S264>/Filter' */
  real_T SumD_j;                       /* '<S264>/SumD' */
  real_T NProdOut_hj;                  /* '<S272>/NProd Out' */
  real_T SumFdbk_k;                    /* '<S280>/Sum Fdbk' */
  real_T Switch_o4;                    /* '<S262>/Switch' */
  real_T Diff_l;                       /* '<S262>/Diff' */
  real_T IProdOut_a;                   /* '<S266>/IProd Out' */
  real_T Switch_aj;                    /* '<S259>/Switch' */
  real_T Integrator_n2;                /* '<S269>/Integrator' */
  real_T Sum_i;                        /* '<S279>/Sum' */
  real_T Switch2_o;                    /* '<S277>/Switch2' */
  real_T Sum1_k[4];                    /* '<S1>/Sum1' */
  real_T Switch_or[4];                 /* '<S13>/Switch' */
  real_T Switch2_l[4];                 /* '<S13>/Switch2' */
  real_T Saturation_a[4];              /* '<S14>/Saturation' */
  real_T CyAlphaFL;                    /* '<S14>/2-D Lookup Table' */
  real_T CyAlphaFR;                    /* '<S14>/2-D Lookup Table1' */
  real_T Add;                          /* '<S14>/Add' */
  real_T CyAlphaF;                     /* '<S14>/Gain' */
  real_T CyAlphaRL;                    /* '<S14>/2-D Lookup Table2' */
  real_T CyAlphaRR;                    /* '<S14>/2-D Lookup Table3' */
  real_T Add1;                         /* '<S14>/Add1' */
  real_T CyAlphaR;                     /* '<S14>/Gain1' */
  real_T Switch1_k;                    /* '<S1>/Switch1' */
  real_T error_lat;                    /* '<S2>/Sum1' */
  real_T kp_e;                         /* '<S20>/kp' */
  real_T PProdOut_e;                   /* '<S60>/PProd Out' */
  real_T kd_e;                         /* '<S20>/kd' */
  real_T DProdOut_j;                   /* '<S49>/DProd Out' */
  real_T Filter_b;                     /* '<S50>/Filter' */
  real_T SumD_i;                       /* '<S50>/SumD' */
  real_T NProdOut_l;                   /* '<S58>/NProd Out' */
  real_T SumFdbk_b;                    /* '<S66>/Sum Fdbk' */
  real_T Gain;                         /* '<S2>/Gain' */
  real_T Switch_mk;                    /* '<S48>/Switch' */
  real_T Diff_i;                       /* '<S48>/Diff' */
  real_T ki_o;                         /* '<S20>/ki' */
  real_T IProdOut_b;                   /* '<S52>/IProd Out' */
  real_T Switch_f;                     /* '<S45>/Switch' */
  real_T Integrator_i;                 /* '<S55>/Integrator' */
  real_T Sum_e;                        /* '<S65>/Sum' */
  real_T Gain1;                        /* '<S1>/Gain1' */
  real_T Gain2;                        /* '<S1>/Gain2' */
  real_T Sum2;                         /* '<S1>/Sum2' */
  real_T DelayOneStep[4];              /* '<S7>/Delay One Step' */
  real_T Switch_oy[4];                 /* '<S16>/Switch' */
  real_T slipR[4];                     /* '<S1>/Divide' */
  real_T aSlip;                        /* '<S1>/Atan2' */
  real_T x1[4];
  real_T Yk1[4];                       /* '<S9>/Delay Input2' */
  real_T UkYk1[4];                     /* '<S9>/Difference Inputs1' */
  real_T deltafalllimit;               /* '<S9>/delta fall limit' */
  real_T Switch_dr[4];                 /* '<S294>/Switch' */
  real_T Switch2_p2[4];                /* '<S294>/Switch2' */
  real_T DifferenceInputs2[4];         /* '<S9>/Difference Inputs2' */
  real_T DotProduct;                   /* '<S1>/Dot Product' */
  real_T Max_o;                        /* '<S287>/Max' */
  real_T AvoidDividebyZero;            /* '<S287>/Avoid Divide by Zero' */
  real_T Sum1_c;                       /* '<S4>/Sum1' */
  real_T uT;                           /* '<S4>/1//T' */
  real_T Add_c;                        /* '<S16>/Add' */
  real_T Gain_i;                       /* '<S16>/Gain' */
  real_T Add1_m;                       /* '<S16>/Add1' */
  real_T Gain1_i;                      /* '<S16>/Gain1' */
  real_T TmpSignalConversionAtSFunctionI[2];/* '<S15>/MATLAB Function2' */
  real_T TmpSignalConversionAtSFunctio_n[7];/* '<S15>/MATLAB Function2' */
  real_T vx_est[2];                    /* '<S15>/MATLAB Function2' */
  real_T R_diag[7];                    /* '<S15>/MATLAB Function2' */
  real_T vy_model;                     /* '<S15>/MATLAB Function1' */
  real_T sa_fl;                        /* '<S297>/MATLAB Function' */
  real_T sa_fr;                        /* '<S297>/MATLAB Function' */
  real_T sa_rl;                        /* '<S297>/MATLAB Function' */
  real_T sa_rr;                        /* '<S297>/MATLAB Function' */
  real_T Gain_n;                       /* '<S1>/Gain' */
  real_T Switch_me;                    /* '<S12>/Switch' */
  real_T Delay1;                       /* '<S296>/Delay1' */
  real_T Delay2;                       /* '<S296>/Delay2' */
  real_T Delay3;                       /* '<S296>/Delay3' */
  real_T Product1_b;                   /* '<S296>/Product1' */
  real_T Sum1_o;                       /* '<S296>/Sum1' */
  real_T Switch_du;                    /* '<S296>/Switch' */
  real_T Product2;                     /* '<S296>/Product2' */
  real_T Product3_h;                   /* '<S296>/Product3' */
  real_T Product4_e;                   /* '<S296>/Product4' */
  real_T Product5;                     /* '<S296>/Product5' */
  real_T Sum2_n;                       /* '<S296>/Sum2' */
  real_T Sum3;                         /* '<S296>/Sum3' */
  real_T FF_gain;                      /* '<S11>/MATLAB Function' */
  real_T b0;                           /* '<S11>/MATLAB Function' */
  real_T a1;                           /* '<S11>/MATLAB Function' */
  real_T b1;                           /* '<S11>/MATLAB Function' */
  real_T a2;                           /* '<S11>/MATLAB Function' */
  real_T b2;                           /* '<S11>/MATLAB Function' */
  real_T PedalMappingwoRegen;          /* '<S8>/Pedal Mapping w//o Regen' */
  real_T PedalMappingwRegen;           /* '<S8>/Pedal Mapping w//Regen' */
  real_T Gain_m;                       /* '<S8>/Gain' */
  real_T TmpSignalConversionAtSFunctio_a[4];
                                    /* '<S7>/Torque Allocation QP Normalized' */
  real_T TmpSignalConversionAtSFunctio_i[3];
                                    /* '<S7>/Torque Allocation QP Normalized' */
  real_T u1;                        /* '<S7>/Torque Allocation QP Normalized' */
  real_T u2;                        /* '<S7>/Torque Allocation QP Normalized' */
  real_T u3;                        /* '<S7>/Torque Allocation QP Normalized' */
  real_T u4;                        /* '<S7>/Torque Allocation QP Normalized' */
  real_T costfunc1;                 /* '<S7>/Torque Allocation QP Normalized' */
  real_T costfunc2;                 /* '<S7>/Torque Allocation QP Normalized' */
  real_T costfunc3;                 /* '<S7>/Torque Allocation QP Normalized' */
  real_T time1;                     /* '<S7>/Torque Allocation QP Normalized' */
  real_T sumdx;                     /* '<S7>/Torque Allocation QP Normalized' */
  real_T fz_fl;                        /* '<S1>/MATLAB Function3' */
  real_T fz_fr;                        /* '<S1>/MATLAB Function3' */
  real_T fz_rl;                        /* '<S1>/MATLAB Function3' */
  real_T fz_rr;                        /* '<S1>/MATLAB Function3' */
  real_T y;                            /* '<S1>/MATLAB Function2' */
  real_T Switch_j;                     /* '<S277>/Switch' */
  real_T Switch1_n;                    /* '<S262>/Switch1' */
  real_T Switch_dc;                    /* '<S225>/Switch' */
  real_T Switch1_l;                    /* '<S210>/Switch1' */
  real_T Switch_i;                     /* '<S173>/Switch' */
  real_T Switch1_d;                    /* '<S158>/Switch1' */
  real_T Switch_ou;                    /* '<S121>/Switch' */
  real_T Switch1_ld;                   /* '<S106>/Switch1' */
  real_T Switch_b;                     /* '<S63>/Switch' */
  real_T Switch1_m;                    /* '<S48>/Switch1' */
  int8_T Switch1_a;                    /* '<S103>/Switch1' */
  int8_T Switch2_pn;                   /* '<S103>/Switch2' */
  int8_T Switch1_f;                    /* '<S155>/Switch1' */
  int8_T Switch2_f;                    /* '<S155>/Switch2' */
  int8_T Switch1_o;                    /* '<S207>/Switch1' */
  int8_T Switch2_lu;                   /* '<S207>/Switch2' */
  int8_T Switch1_oi;                   /* '<S259>/Switch1' */
  int8_T Switch2_i;                    /* '<S259>/Switch2' */
  int8_T Switch1_h;                    /* '<S45>/Switch1' */
  int8_T Switch2_j;                    /* '<S45>/Switch2' */
  boolean_T Compare;                   /* '<S290>/Compare' */
  boolean_T oppp;                      /* '<S15>/Relational Operator' */
  boolean_T u_GTE_up;                  /* '<S106>/u_GTE_up' */
  boolean_T RelationalOperator;        /* '<S103>/Relational Operator' */
  boolean_T fixforDTpropagationissue;/* '<S103>/fix for DT propagation issue' */
  boolean_T fixforDTpropagationissue1;
                                    /* '<S103>/fix for DT propagation issue1' */
  boolean_T Equal1;                    /* '<S103>/Equal1' */
  boolean_T AND3;                      /* '<S103>/AND3' */
  boolean_T LowerRelop1;               /* '<S121>/LowerRelop1' */
  boolean_T u_GTE_up_k;                /* '<S158>/u_GTE_up' */
  boolean_T RelationalOperator_c;      /* '<S155>/Relational Operator' */
  boolean_T fixforDTpropagationissue_h;
                                     /* '<S155>/fix for DT propagation issue' */
  boolean_T fixforDTpropagationissue1_g;
                                    /* '<S155>/fix for DT propagation issue1' */
  boolean_T Equal1_p;                  /* '<S155>/Equal1' */
  boolean_T AND3_o;                    /* '<S155>/AND3' */
  boolean_T LowerRelop1_h;             /* '<S173>/LowerRelop1' */
  boolean_T u_GTE_up_kn;               /* '<S210>/u_GTE_up' */
  boolean_T RelationalOperator_j;      /* '<S207>/Relational Operator' */
  boolean_T fixforDTpropagationissue_n;
                                     /* '<S207>/fix for DT propagation issue' */
  boolean_T fixforDTpropagationissue1_k;
                                    /* '<S207>/fix for DT propagation issue1' */
  boolean_T Equal1_h;                  /* '<S207>/Equal1' */
  boolean_T AND3_n;                    /* '<S207>/AND3' */
  boolean_T LowerRelop1_n;             /* '<S225>/LowerRelop1' */
  boolean_T u_GTE_up_b;                /* '<S262>/u_GTE_up' */
  boolean_T RelationalOperator_a;      /* '<S259>/Relational Operator' */
  boolean_T fixforDTpropagationissue_c;
                                     /* '<S259>/fix for DT propagation issue' */
  boolean_T fixforDTpropagationissue1_n;
                                    /* '<S259>/fix for DT propagation issue1' */
  boolean_T Equal1_e;                  /* '<S259>/Equal1' */
  boolean_T AND3_f;                    /* '<S259>/AND3' */
  boolean_T LowerRelop1_o;             /* '<S277>/LowerRelop1' */
  boolean_T LowerRelop1_nk[4];         /* '<S13>/LowerRelop1' */
  boolean_T UpperRelop[4];             /* '<S13>/UpperRelop' */
  boolean_T u_GTE_up_f;                /* '<S48>/u_GTE_up' */
  boolean_T RelationalOperator_n;      /* '<S45>/Relational Operator' */
  boolean_T fixforDTpropagationissue_i;
                                      /* '<S45>/fix for DT propagation issue' */
  boolean_T fixforDTpropagationissue1_b;
                                     /* '<S45>/fix for DT propagation issue1' */
  boolean_T Equal1_n;                  /* '<S45>/Equal1' */
  boolean_T AND3_e;                    /* '<S45>/AND3' */
  boolean_T LowerRelop1_a;             /* '<S63>/LowerRelop1' */
  boolean_T LowerRelop1_ha;            /* '<S12>/LowerRelop1' */
  boolean_T LowerRelop1_h1[4];         /* '<S294>/LowerRelop1' */
  boolean_T UpperRelop_g[4];           /* '<S294>/UpperRelop' */
  boolean_T UpperRelop_f;              /* '<S12>/UpperRelop' */
  boolean_T IsNaN;                     /* '<S296>/IsNaN' */
  boolean_T UpperRelop_m;              /* '<S277>/UpperRelop' */
  boolean_T u_GT_lo;                   /* '<S262>/u_GT_lo' */
  boolean_T UpperRelop_d;              /* '<S225>/UpperRelop' */
  boolean_T u_GT_lo_a;                 /* '<S210>/u_GT_lo' */
  boolean_T UpperRelop_l;              /* '<S173>/UpperRelop' */
  boolean_T u_GT_lo_e;                 /* '<S158>/u_GT_lo' */
  boolean_T UpperRelop_e;              /* '<S121>/UpperRelop' */
  boolean_T u_GT_lo_i;                 /* '<S106>/u_GT_lo' */
  boolean_T UpperRelop_i;              /* '<S63>/UpperRelop' */
  boolean_T u_GT_lo_ij;                /* '<S48>/u_GT_lo' */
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
  real_T Long_FF[4];                   /* '<Root>/Long_FF' */
  real_T Long_PID[4];                  /* '<Root>/Long_PID' */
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
} ExtY_ControlsMFE25_T;

/* Parameters (default storage) */
struct P_ControlsMFE25_T_ {
  real_T CyalphaLookUp[589];           /* Variable: CyalphaLookUp
                                        * Referenced by: '<Root>/Constant23'
                                        */
  real_T Fz_curve[200];                /* Variable: Fz_curve
                                        * Referenced by: '<Root>/Constant5'
                                        */
  real_T Mz_max;                       /* Variable: Mz_max
                                        * Referenced by: '<Root>/Constant16'
                                        */
  real_T N_lat;                        /* Variable: N_lat
                                        * Referenced by: '<Root>/Constant15'
                                        */
  real_T Ts;                           /* Variable: Ts
                                        * Referenced by: '<S15>/Constant8'
                                        */
  real_T gearR;                        /* Variable: gearR
                                        * Referenced by: '<Root>/Constant18'
                                        */
  real_T izz;                          /* Variable: izz
                                        * Referenced by: '<Root>/Constant10'
                                        */
  real_T jw;                           /* Variable: jw
                                        * Referenced by: '<Root>/Constant19'
                                        */
  real_T l_f;                          /* Variable: l_f
                                        * Referenced by:
                                        *   '<Root>/Constant11'
                                        *   '<S297>/Constant'
                                        */
  real_T l_r;                          /* Variable: l_r
                                        * Referenced by:
                                        *   '<Root>/Constant13'
                                        *   '<S297>/Constant1'
                                        */
  real_T m;                            /* Variable: m
                                        * Referenced by: '<Root>/Constant12'
                                        */
  real_T pid_kd_lat[3];                /* Variable: pid_kd_lat
                                        * Referenced by: '<Root>/Constant9'
                                        */
  real_T pid_kd_long[3];               /* Variable: pid_kd_long
                                        * Referenced by: '<Root>/Constant3'
                                        */
  real_T pid_ki_lat[3];                /* Variable: pid_ki_lat
                                        * Referenced by: '<Root>/Constant8'
                                        */
  real_T pid_ki_long[3];               /* Variable: pid_ki_long
                                        * Referenced by: '<Root>/Constant2'
                                        */
  real_T pid_kp_lat[3];                /* Variable: pid_kp_lat
                                        * Referenced by: '<Root>/Constant7'
                                        */
  real_T pid_kp_long[3];               /* Variable: pid_kp_long
                                        * Referenced by: '<Root>/Constant1'
                                        */
  real_T rw;                           /* Variable: rw
                                        * Referenced by: '<Root>/Constant17'
                                        */
  real_T steerR;                       /* Variable: steerR
                                        * Referenced by: '<Root>/Constant21'
                                        */
  real_T t;                            /* Variable: t
                                        * Referenced by:
                                        *   '<Root>/Constant20'
                                        *   '<S297>/Constant2'
                                        */
  real_T velocity_lookup_lat[3];       /* Variable: velocity_lookup_lat
                                        * Referenced by: '<Root>/Constant6'
                                        */
  real_T velocity_lookup_long[3];      /* Variable: velocity_lookup_long
                                        * Referenced by: '<Root>/Constant'
                                        */
  real_T y_ref[200];                   /* Variable: y_ref
                                        * Referenced by: '<Root>/Constant4'
                                        */
  real_T PID1_InitialConditionForFilter;
                               /* Mask Parameter: PID1_InitialConditionForFilter
                                * Referenced by: '<S108>/Filter'
                                */
  real_T PID2_InitialConditionForFilter;
                               /* Mask Parameter: PID2_InitialConditionForFilter
                                * Referenced by: '<S160>/Filter'
                                */
  real_T PID3_InitialConditionForFilter;
                               /* Mask Parameter: PID3_InitialConditionForFilter
                                * Referenced by: '<S212>/Filter'
                                */
  real_T PID4_InitialConditionForFilter;
                               /* Mask Parameter: PID4_InitialConditionForFilter
                                * Referenced by: '<S264>/Filter'
                                */
  real_T PID1_InitialConditionForFilte_g;
                              /* Mask Parameter: PID1_InitialConditionForFilte_g
                               * Referenced by: '<S50>/Filter'
                               */
  real_T PID1_InitialConditionForIntegra;
                              /* Mask Parameter: PID1_InitialConditionForIntegra
                               * Referenced by: '<S113>/Integrator'
                               */
  real_T PID2_InitialConditionForIntegra;
                              /* Mask Parameter: PID2_InitialConditionForIntegra
                               * Referenced by: '<S165>/Integrator'
                               */
  real_T PID3_InitialConditionForIntegra;
                              /* Mask Parameter: PID3_InitialConditionForIntegra
                               * Referenced by: '<S217>/Integrator'
                               */
  real_T PID4_InitialConditionForIntegra;
                              /* Mask Parameter: PID4_InitialConditionForIntegra
                               * Referenced by: '<S269>/Integrator'
                               */
  real_T PID1_InitialConditionForInteg_k;
                              /* Mask Parameter: PID1_InitialConditionForInteg_k
                               * Referenced by: '<S55>/Integrator'
                               */
  real_T LowPassFilterDiscreteorContinuo;
                              /* Mask Parameter: LowPassFilterDiscreteorContinuo
                               * Referenced by: '<S4>/K'
                               */
  real_T LowPassFilterDiscreteorContin_n;
                              /* Mask Parameter: LowPassFilterDiscreteorContin_n
                               * Referenced by: '<S287>/Time constant'
                               */
  real_T Constant_Value;               /* Expression: 1
                                        * Referenced by: '<S8>/Constant'
                                        */
  real_T Constant1_Value;              /* Expression: 0
                                        * Referenced by: '<S8>/Constant1'
                                        */
  real_T Gain_Gain;                    /* Expression: -1
                                        * Referenced by: '<S8>/Gain'
                                        */
  real_T PedalMappingwRegen_tableData[6];/* Expression: [-1 -1 0 0 1 1]
                                          * Referenced by: '<S8>/Pedal Mapping w//Regen'
                                          */
  real_T PedalMappingwRegen_bp01Data[6];/* Expression: [-1 0 0.08 0.1 1 2]
                                         * Referenced by: '<S8>/Pedal Mapping w//Regen'
                                         */
  real_T PedalMappingwoRegen_tableData[4];/* Expression: [0 0 1 1]
                                           * Referenced by: '<S8>/Pedal Mapping w//o Regen'
                                           */
  real_T PedalMappingwoRegen_bp01Data[4];/* Expression: [-1 0 1 2]
                                          * Referenced by: '<S8>/Pedal Mapping w//o Regen'
                                          */
  real_T Delay1_InitialCondition;      /* Expression: 0
                                        * Referenced by: '<S296>/Delay1'
                                        */
  real_T Delay2_InitialCondition;      /* Expression: 0
                                        * Referenced by: '<S296>/Delay2'
                                        */
  real_T Delay3_InitialCondition;      /* Expression: 0
                                        * Referenced by: '<S296>/Delay3'
                                        */
  real_T Gain_Gain_l;                  /* Expression: -1
                                        * Referenced by: '<S1>/Gain'
                                        */
  real_T r_imu_frozen_Value;           /* Expression: 1e6
                                        * Referenced by: '<S17>/r_imu_frozen'
                                        */
  real_T r_imu_normal_Value;           /* Expression: 0.05
                                        * Referenced by: '<S17>/r_imu_normal'
                                        */
  real_T Gain_Gain_c;                  /* Expression: 0.5
                                        * Referenced by: '<S16>/Gain'
                                        */
  real_T Gain1_Gain;                   /* Expression: 0.5
                                        * Referenced by: '<S16>/Gain1'
                                        */
  real_T Constant1_Value_j;            /* Expression: 0
                                        * Referenced by: '<S45>/Constant1'
                                        */
  real_T Constant1_Value_a;            /* Expression: 0
                                        * Referenced by: '<S103>/Constant1'
                                        */
  real_T Constant1_Value_n;            /* Expression: 0
                                        * Referenced by: '<S155>/Constant1'
                                        */
  real_T Constant1_Value_b;            /* Expression: 0
                                        * Referenced by: '<S207>/Constant1'
                                        */
  real_T Constant1_Value_jp;           /* Expression: 0
                                        * Referenced by: '<S259>/Constant1'
                                        */
  real_T Constant_Value_n;             /* Expression: 0
                                        * Referenced by: '<S290>/Constant'
                                        */
  real_T Constant1_Value_l;            /* Expression: inf
                                        * Referenced by: '<S1>/Constant1'
                                        */
  real_T sampletime_WtEt;              /* Computed Parameter: sampletime_WtEt
                                        * Referenced by: '<S9>/sample time'
                                        */
  real_T Gain_Gain_f;                  /* Expression: 0.1975
                                        * Referenced by: '<S15>/Gain'
                                        */
  real_T Integrator_gainval;           /* Computed Parameter: Integrator_gainval
                                        * Referenced by: '<S292>/Integrator'
                                        */
  real_T Integrator_UpperSat;          /* Expression: antiwindupUpperLimit
                                        * Referenced by: '<S292>/Integrator'
                                        */
  real_T Integrator_LowerSat;          /* Expression: antiwindupLowerLimit
                                        * Referenced by: '<S292>/Integrator'
                                        */
  real_T Saturation_UpperSat;          /* Expression: windupUpperLimit
                                        * Referenced by: '<S292>/Saturation'
                                        */
  real_T Saturation_LowerSat;          /* Expression: windupLowerLimit
                                        * Referenced by: '<S292>/Saturation'
                                        */
  real_T Q_Value[4];                   /* Expression: diag([0.1, 0.1])
                                        * Referenced by: '<S17>/Q'
                                        */
  real_T r0_Value;                     /* Expression: 0.1
                                        * Referenced by: '<S17>/r0'
                                        */
  real_T r1_Value;                     /* Expression: 2
                                        * Referenced by: '<S17>/r1'
                                        */
  real_T Delay4_InitialCondition;      /* Expression: 0.0
                                        * Referenced by: '<S15>/Delay4'
                                        */
  real_T Delay3_InitialCondition_d;    /* Expression: 0.0
                                        * Referenced by: '<S15>/Delay3'
                                        */
  real_T Delay2_InitialCondition_b;    /* Expression: 0.0
                                        * Referenced by: '<S15>/Delay2'
                                        */
  real_T Delay1_InitialCondition_c;    /* Expression: 0.0
                                        * Referenced by: '<S15>/Delay1'
                                        */
  real_T Delay_InitialCondition;       /* Expression: 0.0
                                        * Referenced by: '<S15>/Delay'
                                        */
  real_T change_threshold_Value;       /* Expression: 0.05
                                        * Referenced by: '<S17>/change_threshold'
                                        */
  real_T Switch_Threshold;             /* Expression: 0
                                        * Referenced by: '<S1>/Switch'
                                        */
  real_T Switch1_Threshold;            /* Expression: 5
                                        * Referenced by: '<S8>/Switch1'
                                        */
  real_T Switch_Threshold_i;           /* Expression: 0
                                        * Referenced by: '<S8>/Switch'
                                        */
  real_T lowertorquelimit_Value;       /* Expression: -5
                                        * Referenced by: '<S8>/lower torque limit'
                                        */
  real_T Switch3_Threshold;            /* Expression: 0
                                        * Referenced by: '<S8>/Switch3'
                                        */
  real_T Saturation_UpperSat_g;        /* Expression: inf
                                        * Referenced by: '<S18>/Saturation'
                                        */
  real_T Saturation_LowerSat_m;        /* Expression: 1
                                        * Referenced by: '<S18>/Saturation'
                                        */
  real_T Switch2_Threshold;            /* Expression: 0
                                        * Referenced by: '<S1>/Switch2'
                                        */
  real_T AddConstant4_Bias;            /* Expression: 1
                                        * Referenced by: '<S10>/Add Constant4'
                                        */
  real_T mu4_Gain;                     /* Expression: 1.2
                                        * Referenced by: '<S10>/mu4'
                                        */
  real_T Clamping_zero_Value;          /* Expression: 0
                                        * Referenced by: '<S103>/Clamping_zero'
                                        */
  real_T Filter_gainval;               /* Computed Parameter: Filter_gainval
                                        * Referenced by: '<S108>/Filter'
                                        */
  real_T Switch2_Threshold_n;          /* Expression: 0
                                        * Referenced by: '<S8>/Switch2'
                                        */
  real_T Integrator_gainval_c;       /* Computed Parameter: Integrator_gainval_c
                                      * Referenced by: '<S113>/Integrator'
                                      */
  real_T Clamping_zero_Value_i;        /* Expression: 0
                                        * Referenced by: '<S155>/Clamping_zero'
                                        */
  real_T Filter_gainval_g;             /* Computed Parameter: Filter_gainval_g
                                        * Referenced by: '<S160>/Filter'
                                        */
  real_T Integrator_gainval_cf;     /* Computed Parameter: Integrator_gainval_cf
                                     * Referenced by: '<S165>/Integrator'
                                     */
  real_T Clamping_zero_Value_b;        /* Expression: 0
                                        * Referenced by: '<S207>/Clamping_zero'
                                        */
  real_T Filter_gainval_c;             /* Computed Parameter: Filter_gainval_c
                                        * Referenced by: '<S212>/Filter'
                                        */
  real_T Integrator_gainval_m;       /* Computed Parameter: Integrator_gainval_m
                                      * Referenced by: '<S217>/Integrator'
                                      */
  real_T Clamping_zero_Value_f;        /* Expression: 0
                                        * Referenced by: '<S259>/Clamping_zero'
                                        */
  real_T Filter_gainval_b;             /* Computed Parameter: Filter_gainval_b
                                        * Referenced by: '<S264>/Filter'
                                        */
  real_T Integrator_gainval_i;       /* Computed Parameter: Integrator_gainval_i
                                      * Referenced by: '<S269>/Integrator'
                                      */
  real_T Saturation_UpperSat_j;        /* Expression: 1500
                                        * Referenced by: '<S14>/Saturation'
                                        */
  real_T Saturation_LowerSat_a;        /* Expression: 100
                                        * Referenced by: '<S14>/Saturation'
                                        */
  real_T Constant_Value_m;             /* Expression: 0
                                        * Referenced by: '<S14>/Constant'
                                        */
  real_T uDLookupTable_bp01Data[19];   /* Expression: [225:50:1125]
                                        * Referenced by: '<S14>/2-D Lookup Table'
                                        */
  real_T uDLookupTable_bp02Data[31];   /* Expression: [-15:1:15]
                                        * Referenced by: '<S14>/2-D Lookup Table'
                                        */
  real_T uDLookupTable1_bp01Data[19];  /* Expression: [225:50:1125]
                                        * Referenced by: '<S14>/2-D Lookup Table1'
                                        */
  real_T uDLookupTable1_bp02Data[31];  /* Expression: [-15:1:15]
                                        * Referenced by: '<S14>/2-D Lookup Table1'
                                        */
  real_T Gain_Gain_cu;                 /* Expression: 0.5
                                        * Referenced by: '<S14>/Gain'
                                        */
  real_T uDLookupTable2_bp01Data[19];  /* Expression: [225:50:1125]
                                        * Referenced by: '<S14>/2-D Lookup Table2'
                                        */
  real_T uDLookupTable2_bp02Data[31];  /* Expression: [-15:1:15]
                                        * Referenced by: '<S14>/2-D Lookup Table2'
                                        */
  real_T uDLookupTable3_bp01Data[19];  /* Expression: [225:50:1125]
                                        * Referenced by: '<S14>/2-D Lookup Table3'
                                        */
  real_T uDLookupTable3_bp02Data[31];  /* Expression: [-15:1:15]
                                        * Referenced by: '<S14>/2-D Lookup Table3'
                                        */
  real_T Gain1_Gain_n;                 /* Expression: 0.5
                                        * Referenced by: '<S14>/Gain1'
                                        */
  real_T Switch1_Threshold_a;          /* Expression: 0
                                        * Referenced by: '<S1>/Switch1'
                                        */
  real_T Clamping_zero_Value_d;        /* Expression: 0
                                        * Referenced by: '<S45>/Clamping_zero'
                                        */
  real_T Filter_gainval_g3;            /* Computed Parameter: Filter_gainval_g3
                                        * Referenced by: '<S50>/Filter'
                                        */
  real_T Gain_Gain_lb;                 /* Expression: -1
                                        * Referenced by: '<S2>/Gain'
                                        */
  real_T Integrator_gainval_b;       /* Computed Parameter: Integrator_gainval_b
                                      * Referenced by: '<S55>/Integrator'
                                      */
  real_T Gain1_Gain_i;                 /* Expression: 1
                                        * Referenced by: '<S1>/Gain1'
                                        */
  real_T Gain2_Gain;                   /* Expression: 1
                                        * Referenced by: '<S1>/Gain2'
                                        */
  real_T DelayOneStep_InitialCondition[4];/* Expression: [0.5, 0.5, 0.5, 0.5]
                                           * Referenced by: '<S7>/Delay One Step'
                                           */
  real_T Constant_Value_h;             /* Expression: 0
                                        * Referenced by: '<S16>/Constant'
                                        */
  real_T Switch_Threshold_l;           /* Expression: 0
                                        * Referenced by: '<S16>/Switch'
                                        */
  real_T DelayInput2_InitialCondition; /* Expression: 0
                                        * Referenced by: '<S9>/Delay Input2'
                                        */
  real_T Constant2_Value;              /* Expression: -inf
                                        * Referenced by: '<S1>/Constant2'
                                        */
  uint32_T uDLookupTable_maxIndex[2];
                                   /* Computed Parameter: uDLookupTable_maxIndex
                                    * Referenced by: '<S14>/2-D Lookup Table'
                                    */
  uint32_T uDLookupTable1_maxIndex[2];
                                  /* Computed Parameter: uDLookupTable1_maxIndex
                                   * Referenced by: '<S14>/2-D Lookup Table1'
                                   */
  uint32_T uDLookupTable2_maxIndex[2];
                                  /* Computed Parameter: uDLookupTable2_maxIndex
                                   * Referenced by: '<S14>/2-D Lookup Table2'
                                   */
  uint32_T uDLookupTable3_maxIndex[2];
                                  /* Computed Parameter: uDLookupTable3_maxIndex
                                   * Referenced by: '<S14>/2-D Lookup Table3'
                                   */
  int8_T Constant_Value_n1;            /* Computed Parameter: Constant_Value_n1
                                        * Referenced by: '<S45>/Constant'
                                        */
  int8_T Constant2_Value_o;            /* Computed Parameter: Constant2_Value_o
                                        * Referenced by: '<S45>/Constant2'
                                        */
  int8_T Constant3_Value;              /* Computed Parameter: Constant3_Value
                                        * Referenced by: '<S45>/Constant3'
                                        */
  int8_T Constant4_Value;              /* Computed Parameter: Constant4_Value
                                        * Referenced by: '<S45>/Constant4'
                                        */
  int8_T Constant_Value_i;             /* Computed Parameter: Constant_Value_i
                                        * Referenced by: '<S103>/Constant'
                                        */
  int8_T Constant2_Value_l;            /* Computed Parameter: Constant2_Value_l
                                        * Referenced by: '<S103>/Constant2'
                                        */
  int8_T Constant3_Value_c;            /* Computed Parameter: Constant3_Value_c
                                        * Referenced by: '<S103>/Constant3'
                                        */
  int8_T Constant4_Value_b;            /* Computed Parameter: Constant4_Value_b
                                        * Referenced by: '<S103>/Constant4'
                                        */
  int8_T Constant_Value_c;             /* Computed Parameter: Constant_Value_c
                                        * Referenced by: '<S155>/Constant'
                                        */
  int8_T Constant2_Value_m;            /* Computed Parameter: Constant2_Value_m
                                        * Referenced by: '<S155>/Constant2'
                                        */
  int8_T Constant3_Value_o;            /* Computed Parameter: Constant3_Value_o
                                        * Referenced by: '<S155>/Constant3'
                                        */
  int8_T Constant4_Value_d;            /* Computed Parameter: Constant4_Value_d
                                        * Referenced by: '<S155>/Constant4'
                                        */
  int8_T Constant_Value_d;             /* Computed Parameter: Constant_Value_d
                                        * Referenced by: '<S207>/Constant'
                                        */
  int8_T Constant2_Value_b;            /* Computed Parameter: Constant2_Value_b
                                        * Referenced by: '<S207>/Constant2'
                                        */
  int8_T Constant3_Value_c0;           /* Computed Parameter: Constant3_Value_c0
                                        * Referenced by: '<S207>/Constant3'
                                        */
  int8_T Constant4_Value_n;            /* Computed Parameter: Constant4_Value_n
                                        * Referenced by: '<S207>/Constant4'
                                        */
  int8_T Constant_Value_nb;            /* Computed Parameter: Constant_Value_nb
                                        * Referenced by: '<S259>/Constant'
                                        */
  int8_T Constant2_Value_a;            /* Computed Parameter: Constant2_Value_a
                                        * Referenced by: '<S259>/Constant2'
                                        */
  int8_T Constant3_Value_oz;           /* Computed Parameter: Constant3_Value_oz
                                        * Referenced by: '<S259>/Constant3'
                                        */
  int8_T Constant4_Value_g;            /* Computed Parameter: Constant4_Value_g
                                        * Referenced by: '<S259>/Constant4'
                                        */
};

/* Real-time Model Data Structure */
struct tag_RTM_ControlsMFE25_T {
  const char_T *errorStatus;
  RTWLogInfo *rtwLogInfo;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    time_T taskTime0;
    uint32_T clockTick0;
    uint32_T clockTickH0;
    time_T stepSize0;
    time_T tFinal;
    boolean_T stopRequestedFlag;
  } Timing;
};

/* Block parameters (default storage) */
extern P_ControlsMFE25_T ControlsMFE25_P;

/* Block signals (default storage) */
extern B_ControlsMFE25_T ControlsMFE25_B;

/* Block states (default storage) */
extern DW_ControlsMFE25_T ControlsMFE25_DW;

/* External inputs (root inport signals with default storage) */
extern ExtU_ControlsMFE25_T ControlsMFE25_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_ControlsMFE25_T ControlsMFE25_Y;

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
