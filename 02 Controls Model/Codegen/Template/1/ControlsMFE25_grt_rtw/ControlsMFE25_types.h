/*
 * ControlsMFE25_types.h
 *
 * Academic License - for use in teaching, academic research, and meeting
 * course requirements at degree granting institutions only.  Not for
 * government, commercial, or other organizational use.
 *
 * Code generation for model "ControlsMFE25".
 *
 * Model version              : 1.4
 * Simulink Coder version : 9.7 (R2022a) 13-Nov-2021
 * C source code generated on : Sun May 11 15:29:41 2025
 *
 * Target selection: grt.tlc
 * Note: GRT includes extra infrastructure and instrumentation for prototyping
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objective: Debugging
 * Validation result: Not run
 */

#ifndef RTW_HEADER_ControlsMFE25_types_h_
#define RTW_HEADER_ControlsMFE25_types_h_
#include "rtwtypes.h"

/* Model Code Variants */

/* Custom Type definition for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
#include "coder_posix_time.h"
#ifndef struct_tag_sdAmwXbnJnEmimT0NaJRtAD
#define struct_tag_sdAmwXbnJnEmimT0NaJRtAD

struct tag_sdAmwXbnJnEmimT0NaJRtAD
{
  real_T tv_sec;
  real_T tv_nsec;
};

#endif                                 /* struct_tag_sdAmwXbnJnEmimT0NaJRtAD */

#ifndef typedef_sdAmwXbnJnEmimT0NaJRtAD_Contr_T
#define typedef_sdAmwXbnJnEmimT0NaJRtAD_Contr_T

typedef struct tag_sdAmwXbnJnEmimT0NaJRtAD sdAmwXbnJnEmimT0NaJRtAD_Contr_T;

#endif                             /* typedef_sdAmwXbnJnEmimT0NaJRtAD_Contr_T */

#ifndef struct_tag_sF7ecKzAoqUt0jrk31NyRZH
#define struct_tag_sF7ecKzAoqUt0jrk31NyRZH

struct tag_sF7ecKzAoqUt0jrk31NyRZH
{
  real_T xstar[5];
  real_T fstar;
  real_T firstorderopt;
  real_T lambda[10];
  int32_T state;
  real_T maxConstr;
  int32_T iterations;
  real_T searchDir[5];
};

#endif                                 /* struct_tag_sF7ecKzAoqUt0jrk31NyRZH */

#ifndef typedef_sF7ecKzAoqUt0jrk31NyRZH_Contr_T
#define typedef_sF7ecKzAoqUt0jrk31NyRZH_Contr_T

typedef struct tag_sF7ecKzAoqUt0jrk31NyRZH sF7ecKzAoqUt0jrk31NyRZH_Contr_T;

#endif                             /* typedef_sF7ecKzAoqUt0jrk31NyRZH_Contr_T */

#ifndef struct_tag_szdozZxcClCeUpd1TsA9nJF
#define struct_tag_szdozZxcClCeUpd1TsA9nJF

struct tag_szdozZxcClCeUpd1TsA9nJF
{
  real_T grad[5];
  real_T Hx[4];
  boolean_T hasLinear;
  int32_T nvar;
  int32_T maxVar;
  real_T beta;
  real_T rho;
  int32_T objtype;
  int32_T prev_objtype;
  int32_T prev_nvar;
  boolean_T prev_hasLinear;
  real_T gammaScalar;
};

#endif                                 /* struct_tag_szdozZxcClCeUpd1TsA9nJF */

#ifndef typedef_szdozZxcClCeUpd1TsA9nJF_Contr_T
#define typedef_szdozZxcClCeUpd1TsA9nJF_Contr_T

typedef struct tag_szdozZxcClCeUpd1TsA9nJF szdozZxcClCeUpd1TsA9nJF_Contr_T;

#endif                             /* typedef_szdozZxcClCeUpd1TsA9nJF_Contr_T */

#ifndef struct_tag_sY034dY3cx1IgSIMa0jtlQE
#define struct_tag_sY034dY3cx1IgSIMa0jtlQE

struct tag_sY034dY3cx1IgSIMa0jtlQE
{
  real_T FMat[25];
  int32_T ldm;
  int32_T ndims;
  int32_T info;
  real_T scaleFactor;
  boolean_T ConvexCheck;
  real_T regTol_;
  real_T workspace_[240];
  real_T workspace2_[240];
};

#endif                                 /* struct_tag_sY034dY3cx1IgSIMa0jtlQE */

#ifndef typedef_sY034dY3cx1IgSIMa0jtlQE_Contr_T
#define typedef_sY034dY3cx1IgSIMa0jtlQE_Contr_T

typedef struct tag_sY034dY3cx1IgSIMa0jtlQE sY034dY3cx1IgSIMa0jtlQE_Contr_T;

#endif                             /* typedef_sY034dY3cx1IgSIMa0jtlQE_Contr_T */

#ifndef struct_tag_sisnsZ1AM9QRiMKnwqarOXF
#define struct_tag_sisnsZ1AM9QRiMKnwqarOXF

struct tag_sisnsZ1AM9QRiMKnwqarOXF
{
  int32_T ldq;
  real_T QR[50];
  real_T Q[25];
  int32_T jpvt[10];
  int32_T mrows;
  int32_T ncols;
  real_T tau[5];
  int32_T minRowCol;
  boolean_T usedPivoting;
};

#endif                                 /* struct_tag_sisnsZ1AM9QRiMKnwqarOXF */

#ifndef typedef_sisnsZ1AM9QRiMKnwqarOXF_Contr_T
#define typedef_sisnsZ1AM9QRiMKnwqarOXF_Contr_T

typedef struct tag_sisnsZ1AM9QRiMKnwqarOXF sisnsZ1AM9QRiMKnwqarOXF_Contr_T;

#endif                             /* typedef_sisnsZ1AM9QRiMKnwqarOXF_Contr_T */

#ifndef struct_tag_sw9GVICOvJtcodpKmzM66XE
#define struct_tag_sw9GVICOvJtcodpKmzM66XE

struct tag_sw9GVICOvJtcodpKmzM66XE
{
  real_T workspace_double[50];
  int32_T workspace_int[10];
  int32_T workspace_sort[10];
};

#endif                                 /* struct_tag_sw9GVICOvJtcodpKmzM66XE */

#ifndef typedef_sw9GVICOvJtcodpKmzM66XE_Contr_T
#define typedef_sw9GVICOvJtcodpKmzM66XE_Contr_T

typedef struct tag_sw9GVICOvJtcodpKmzM66XE sw9GVICOvJtcodpKmzM66XE_Contr_T;

#endif                             /* typedef_sw9GVICOvJtcodpKmzM66XE_Contr_T */

#ifndef struct_tag_s18w5MCz6685sBFJwJZKJdG
#define struct_tag_s18w5MCz6685sBFJwJZKJdG

struct tag_s18w5MCz6685sBFJwJZKJdG
{
  int32_T mConstr;
  int32_T mConstrOrig;
  int32_T mConstrMax;
  int32_T nVar;
  int32_T nVarOrig;
  int32_T nVarMax;
  int32_T ldA;
  real_T Aineq[5];
  real_T bineq;
  real_T lb[5];
  real_T ub[5];
  int32_T indexLB[5];
  int32_T indexUB[5];
  int32_T indexFixed[5];
  int32_T mEqRemoved;
  real_T ATwset[50];
  real_T bwset[10];
  int32_T nActiveConstr;
  real_T maxConstrWorkspace[10];
  int32_T sizes[5];
  int32_T sizesNormal[5];
  int32_T sizesPhaseOne[5];
  int32_T sizesRegularized[5];
  int32_T sizesRegPhaseOne[5];
  int32_T isActiveIdx[6];
  int32_T isActiveIdxNormal[6];
  int32_T isActiveIdxPhaseOne[6];
  int32_T isActiveIdxRegularized[6];
  int32_T isActiveIdxRegPhaseOne[6];
  boolean_T isActiveConstr[10];
  int32_T Wid[10];
  int32_T Wlocalidx[10];
  int32_T nWConstr[5];
  int32_T probType;
  real_T SLACK0;
};

#endif                                 /* struct_tag_s18w5MCz6685sBFJwJZKJdG */

#ifndef typedef_s18w5MCz6685sBFJwJZKJdG_Contr_T
#define typedef_s18w5MCz6685sBFJwJZKJdG_Contr_T

typedef struct tag_s18w5MCz6685sBFJwJZKJdG s18w5MCz6685sBFJwJZKJdG_Contr_T;

#endif                             /* typedef_s18w5MCz6685sBFJwJZKJdG_Contr_T */

#ifndef struct_tag_sSOeZ9WO10chPn9Si6PKiCB
#define struct_tag_sSOeZ9WO10chPn9Si6PKiCB

struct tag_sSOeZ9WO10chPn9Si6PKiCB
{
  real_T InitDamping;
  char_T FiniteDifferenceType[7];
  boolean_T SpecifyObjectiveGradient;
  boolean_T ScaleProblem;
  boolean_T SpecifyConstraintGradient;
  boolean_T NonFiniteSupport;
  boolean_T IterDisplaySQP;
  real_T FiniteDifferenceStepSize;
  real_T MaxFunctionEvaluations;
  boolean_T IterDisplayQP;
  real_T PricingTolerance;
  char_T Algorithm[10];
  real_T ObjectiveLimit;
  real_T ConstraintTolerance;
  real_T OptimalityTolerance;
  real_T StepTolerance;
  real_T MaxIterations;
  real_T FunctionTolerance;
  char_T SolverName[8];
  boolean_T CheckGradients;
  char_T Diagnostics[3];
  real_T DiffMaxChange;
  real_T DiffMinChange;
  char_T Display[5];
  char_T FunValCheck[3];
  boolean_T UseParallel;
  char_T LinearSolver[4];
  char_T SubproblemAlgorithm[2];
};

#endif                                 /* struct_tag_sSOeZ9WO10chPn9Si6PKiCB */

#ifndef typedef_sSOeZ9WO10chPn9Si6PKiCB_Contr_T
#define typedef_sSOeZ9WO10chPn9Si6PKiCB_Contr_T

typedef struct tag_sSOeZ9WO10chPn9Si6PKiCB sSOeZ9WO10chPn9Si6PKiCB_Contr_T;

#endif                             /* typedef_sSOeZ9WO10chPn9Si6PKiCB_Contr_T */

/* Parameters (default storage) */
typedef struct P_ControlsMFE25_T_ P_ControlsMFE25_T;

/* Forward declaration for rtModel */
typedef struct tag_RTM_ControlsMFE25_T RT_MODEL_ControlsMFE25_T;

#endif                                 /* RTW_HEADER_ControlsMFE25_types_h_ */
