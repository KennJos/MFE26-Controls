/*
 * ControlsMFE25.c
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

#include "ControlsMFE25.h"
#include "rtwtypes.h"
#include "ControlsMFE25_types.h"
#include <math.h>
#include <string.h>
#include "rt_nonfinite.h"
#include "ControlsMFE25_private.h"
#include <emmintrin.h>
#include "coder_posix_time.h"
#include "rt_defines.h"

/* Block signals (default storage) */
B_ControlsMFE25_T ControlsMFE25_B;

/* Block states (default storage) */
DW_ControlsMFE25_T ControlsMFE25_DW;

/* External inputs (root inport signals with default storage) */
ExtU_ControlsMFE25_T ControlsMFE25_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_ControlsMFE25_T ControlsMFE25_Y;

/* Real-time model */
static RT_MODEL_ControlsMFE25_T ControlsMFE25_M_;
RT_MODEL_ControlsMFE25_T *const ControlsMFE25_M = &ControlsMFE25_M_;

/* Forward declaration for local functions */
static void ControlsMFE25_timeKeeper(real_T newTime_tv_sec, real_T
  newTime_tv_nsec);
static void ControlsMFE25_tic(void);
static void Control_modifyOverheadPhaseOne_(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj);
static void ControlsMFE25_setProblemType(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T PROBLEM_TYPE);
static real_T ControlsMFE25_xnrm2(int32_T n, const real_T x[50], int32_T ix0);
static real_T ControlsMFE25_xzlarfg(int32_T n, real_T *alpha1, real_T x[50],
  int32_T ix0);
static void ControlsMFE25_xzlarf(int32_T m, int32_T n, int32_T iv0, real_T tau,
  real_T C[50], int32_T ic0, real_T work[10]);
static void ControlsMFE25_qrf(real_T A[50], int32_T m, int32_T n, int32_T nfxd,
  real_T tau[5]);
static void ControlsMFE25_factorQRE(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj,
  int32_T mrows, int32_T ncols);
static void ControlsMFE25_computeQ_(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj,
  int32_T nrows);
static void ControlsMFE_IndexOfDependentEq_(int32_T depIdx[10], int32_T mFixed,
  int32_T nDep, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, int32_T mRows,
  int32_T nCols);
static void ControlsMFE25_countsort(int32_T x[10], int32_T xLen, int32_T
  workspace[10], int32_T xMin, int32_T xMax);
static void ControlsMFE_removeAllIneqConstr(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj);
static void ControlsMFE25_removeConstr(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T idx_global);
static void ControlsMF_RemoveDependentIneq_(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager,
  sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace, real_T tolfactor);
static void ControlsMFE25_factorQR(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj, const
  real_T A[50], int32_T mrows, int32_T ncols);
static real_T Controls_maxConstraintViolation(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *obj, const real_T x[50]);
static real_T Contro_maxConstraintViolation_e(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *obj, const real_T x[50]);
static boolean_T Control_feasibleX0ForWorkingSet(real_T workspace[50], real_T
  xCurrent[5], s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset,
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager);
static real_T Contr_maxConstraintViolation_eh(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *obj, const real_T x[5]);
static void ControlsMFE25_removeEqConstr(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T idx_global);
static void ControlsMFE2_PresolveWorkingSet(sF7ecKzAoqUt0jrk31NyRZH_Contr_T
  *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace,
  s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T
  *qrmanager);
static void ControlsMFE25_linearForm_(int32_T obj_nvar, real_T workspace[50],
  const real_T H[16], const real_T f[4], const real_T x[5]);
static real_T ControlsMFE25_computeFval(const szdozZxcClCeUpd1TsA9nJF_Contr_T
  *obj, real_T workspace[50], const real_T H[16], const real_T f[4], const
  real_T x[5]);
static void ControlsMFE25_xgemv(int32_T m, int32_T n, const real_T A[16],
  int32_T lda, const real_T x[5], real_T y[4]);
static void ControlsMFE_computeGrad_StoreHx(szdozZxcClCeUpd1TsA9nJF_Contr_T *obj,
  const real_T H[16], const real_T f[4], const real_T x[5]);
static real_T ControlsMFE_computeFval_ReuseHx(const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *obj, real_T workspace[50], const real_T f[4],
  const real_T x[5]);
static void ControlsMFE25_xrotg(real_T *a, real_T *b, real_T *c, real_T *s);
static void ControlsMFE25_deleteColMoveEnd(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj,
  int32_T idx);
static void Control_computeProjectedHessian(const real_T H[16],
  sY034dY3cx1IgSIMa0jtlQE_Contr_T *cholmanager, const
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace);
static int32_T ControlsMFE25_ixamax(int32_T n, const real_T x[25]);
static void ControlsMFE25_fullColLDL2_(sY034dY3cx1IgSIMa0jtlQE_Contr_T *obj,
  int32_T NColsRemain, real_T REG_PRIMAL);
static void ControlsMFE25_xgemv_l(int32_T m, int32_T n, const real_T A[25],
  int32_T ia0, const real_T x[50], real_T y[5]);
static void ControlsMFE25_compute_deltax(const real_T H[16],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace, const sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager,
  sY034dY3cx1IgSIMa0jtlQE_Contr_T *cholmanager, const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective);
static real_T ControlsMFE25_xnrm2_i(int32_T n, const real_T x[5]);
static void ControlsMFE25_xgemv_lj(int32_T m, const real_T A[5], const real_T x
  [5], real_T y[50]);
static void ControlsMFE25_xgemv_ljp(int32_T m, const real_T A[5], const real_T
  x[5], real_T y[50]);
static void ControlsMFE25_ratiotest(const real_T solution_xstar[5], const real_T
  solution_searchDir[5], real_T workspace[50], int32_T workingset_nVar, const
  real_T workingset_Aineq[5], real_T workingset_bineq, const real_T
  workingset_lb[5], const real_T workingset_ub[5], const int32_T
  workingset_indexLB[5], const int32_T workingset_indexUB[5], const int32_T
  workingset_sizes[5], const int32_T workingset_isActiveIdx[6], const boolean_T
  workingset_isActiveConstr[10], const int32_T workingset_nWConstr[5], real_T
  *toldelta, real_T *alpha, boolean_T *newBlocking, int32_T *constrType, int32_T
  *constrIdx);
static void ControlsMFE25_feasibleratiotest(const real_T solution_xstar[5],
  const real_T solution_searchDir[5], real_T workspace[50], int32_T
  workingset_nVar, const real_T workingset_Aineq[5], real_T workingset_bineq,
  const real_T workingset_lb[5], const real_T workingset_ub[5], const int32_T
  workingset_indexLB[5], const int32_T workingset_indexUB[5], const int32_T
  workingset_sizes[5], const int32_T workingset_isActiveIdx[6], const boolean_T
  workingset_isActiveConstr[10], const int32_T workingset_nWConstr[5], boolean_T
  isPhaseOne, real_T *alpha, boolean_T *newBlocking, int32_T *constrType,
  int32_T *constrIdx);
static void Cont_addBoundToActiveSetMatrix_(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T TYPE, int32_T idx_local);
static void ControlsMFE25_compute_lambda(real_T workspace[50],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, const
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager);
static void Cont_checkStoppingAndUpdateFval(int32_T *activeSetChangeID, const
  real_T f[4], sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution,
  sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace, const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, s18w5MCz6685sBFJwJZKJdG_Contr_T
  *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, real_T
  options_ObjectiveLimit, int32_T runTimeOptions_MaxIterations, real_T
  runTimeOptions_ConstrRelTolFact, boolean_T *updateFval);
static void ControlsMFE25_iterate(const real_T H[16], const real_T f[4],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace, s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset,
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, sY034dY3cx1IgSIMa0jtlQE_Contr_T
  *cholmanager, szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, real_T
  options_ObjectiveLimit, real_T options_StepTolerance, int32_T
  runTimeOptions_MaxIterations, real_T runTimeOptions_ConstrRelTolFact, real_T
  runTimeOptions_ProbRelTolFactor, boolean_T runTimeOptions_RemainFeasible);
static void ControlsMF_PresolveWorkingSet_m(sF7ecKzAoqUt0jrk31NyRZH_Contr_T
  *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace,
  s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T
  *qrmanager);
static void ControlsMF_computeFirstOrderOpt(sF7ecKzAoqUt0jrk31NyRZH_Contr_T
  *solution, const szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, int32_T
  workingset_nVar, const real_T workingset_ATwset[50], int32_T
  workingset_nActiveConstr, real_T workspace[50]);
static void ControlsMFE25_driver(const real_T H[16], const real_T f[4],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace, s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset,
  sY034dY3cx1IgSIMa0jtlQE_Contr_T *cholmanager, int32_T
  runTimeOptions_MaxIterations, real_T runTimeOptions_ConstrRelTolFact, real_T
  runTimeOptions_ProbRelTolFactor, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager,
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective);
static void ControlsMFE25_quadprog(const real_T H[16], const real_T f[4], const
  real_T Aineq[4], real_T bineq, const real_T lb[4], const real_T ub[4], const
  real_T x0[4], real_T x[4]);
static void ControlsMFE25_timeKeeper_b(real_T *outTime_tv_sec, real_T
  *outTime_tv_nsec);
static real_T ControlsMFE25_toc(void);
static real_T ControlsMFE25_norm(const real_T x[4]);
real_T look1_pbinlcapw(real_T u0, const real_T bp0[], const real_T table[],
  uint32_T prevIndex[], uint32_T maxIndex)
{
  real_T frac;
  real_T y;
  uint32_T bpIdx;

  /* Column-major Lookup 1-D
     Search method: 'binary'
     Use previous index: 'on'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Clip'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Clip'
     Use previous index: 'on'
     Use last breakpoint for index at or above upper limit: 'on'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    bpIdx = 0U;
    frac = 0.0;
  } else if (u0 < bp0[maxIndex]) {
    uint32_T found;
    uint32_T iLeft;
    uint32_T iRght;

    /* Binary Search using Previous Index */
    bpIdx = prevIndex[0U];
    iLeft = 0U;
    iRght = maxIndex;
    found = 0U;
    while (found == 0U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx - 1U;
        bpIdx = ((bpIdx + iLeft) - 1U) >> 1U;
      } else if (u0 < bp0[bpIdx + 1U]) {
        found = 1U;
      } else {
        iLeft = bpIdx + 1U;
        bpIdx = ((bpIdx + iRght) + 1U) >> 1U;
      }
    }

    frac = (u0 - bp0[bpIdx]) / (bp0[bpIdx + 1U] - bp0[bpIdx]);
  } else {
    bpIdx = maxIndex;
    frac = 0.0;
  }

  prevIndex[0U] = bpIdx;

  /* Column-major Interpolation 1-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'on'
     Overflow mode: 'portable wrapping'
   */
  if (bpIdx == maxIndex) {
    y = table[bpIdx];
  } else {
    real_T yL_0d0;
    yL_0d0 = table[bpIdx];
    y = (table[bpIdx + 1U] - yL_0d0) * frac + yL_0d0;
  }

  return y;
}

real_T look2_binlxpw(real_T u0, real_T u1, const real_T bp0[], const real_T bp1[],
                     const real_T table[], const uint32_T maxIndex[], uint32_T
                     stride)
{
  real_T fractions[2];
  real_T frac;
  real_T yL_0d0;
  real_T yL_0d1;
  uint32_T bpIndices[2];
  uint32_T bpIdx;
  uint32_T iLeft;
  uint32_T iRght;

  /* Column-major Lookup 2-D
     Search method: 'binary'
     Use previous index: 'off'
     Interpolation method: 'Linear point-slope'
     Extrapolation method: 'Linear'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Linear'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u0 <= bp0[0U]) {
    iLeft = 0U;
    frac = (u0 - bp0[0U]) / (bp0[1U] - bp0[0U]);
  } else if (u0 < bp0[maxIndex[0U]]) {
    /* Binary Search */
    bpIdx = maxIndex[0U] >> 1U;
    iLeft = 0U;
    iRght = maxIndex[0U];
    while (iRght - iLeft > 1U) {
      if (u0 < bp0[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u0 - bp0[iLeft]) / (bp0[iLeft + 1U] - bp0[iLeft]);
  } else {
    iLeft = maxIndex[0U] - 1U;
    frac = (u0 - bp0[maxIndex[0U] - 1U]) / (bp0[maxIndex[0U]] - bp0[maxIndex[0U]
      - 1U]);
  }

  fractions[0U] = frac;
  bpIndices[0U] = iLeft;

  /* Prelookup - Index and Fraction
     Index Search method: 'binary'
     Extrapolation method: 'Linear'
     Use previous index: 'off'
     Use last breakpoint for index at or above upper limit: 'off'
     Remove protection against out-of-range input in generated code: 'off'
   */
  if (u1 <= bp1[0U]) {
    iLeft = 0U;
    frac = (u1 - bp1[0U]) / (bp1[1U] - bp1[0U]);
  } else if (u1 < bp1[maxIndex[1U]]) {
    /* Binary Search */
    bpIdx = maxIndex[1U] >> 1U;
    iLeft = 0U;
    iRght = maxIndex[1U];
    while (iRght - iLeft > 1U) {
      if (u1 < bp1[bpIdx]) {
        iRght = bpIdx;
      } else {
        iLeft = bpIdx;
      }

      bpIdx = (iRght + iLeft) >> 1U;
    }

    frac = (u1 - bp1[iLeft]) / (bp1[iLeft + 1U] - bp1[iLeft]);
  } else {
    iLeft = maxIndex[1U] - 1U;
    frac = (u1 - bp1[maxIndex[1U] - 1U]) / (bp1[maxIndex[1U]] - bp1[maxIndex[1U]
      - 1U]);
  }

  /* Column-major Interpolation 2-D
     Interpolation method: 'Linear point-slope'
     Use last breakpoint for index at or above upper limit: 'off'
     Overflow mode: 'portable wrapping'
   */
  bpIdx = iLeft * stride + bpIndices[0U];
  yL_0d0 = table[bpIdx];
  yL_0d0 += (table[bpIdx + 1U] - yL_0d0) * fractions[0U];
  bpIdx += stride;
  yL_0d1 = table[bpIdx];
  return (((table[bpIdx + 1U] - yL_0d1) * fractions[0U] + yL_0d1) - yL_0d0) *
    frac + yL_0d0;
}

real_T rt_atan2d_snf(real_T u0, real_T u1)
{
  real_T y;
  if (rtIsNaN(u0) || rtIsNaN(u1)) {
    y = (rtNaN);
  } else if (rtIsInf(u0) && rtIsInf(u1)) {
    int32_T tmp;
    int32_T tmp_0;
    if (u1 > 0.0) {
      tmp = 1;
    } else {
      tmp = -1;
    }

    if (u0 > 0.0) {
      tmp_0 = 1;
    } else {
      tmp_0 = -1;
    }

    y = atan2(tmp_0, tmp);
  } else if (u1 == 0.0) {
    if (u0 > 0.0) {
      y = RT_PI / 2.0;
    } else if (u0 < 0.0) {
      y = -(RT_PI / 2.0);
    } else {
      y = 0.0;
    }
  } else {
    y = atan2(u0, u1);
  }

  return y;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_timeKeeper(real_T newTime_tv_sec, real_T
  newTime_tv_nsec)
{
  coderTimespec b_timespec;
  if (!ControlsMFE25_DW.savedTime_not_empty) {
    if (!ControlsMFE25_DW.freq_not_empty) {
      ControlsMFE25_DW.freq_not_empty = true;
      coderInitTimeFunctions(&ControlsMFE25_DW.freq);
    }

    coderTimeClockGettimeMonotonic(&b_timespec, ControlsMFE25_DW.freq);
    ControlsMFE25_DW.savedTime_not_empty = true;
  }

  ControlsMFE25_DW.savedTime.tv_sec = newTime_tv_sec;
  ControlsMFE25_DW.savedTime.tv_nsec = newTime_tv_nsec;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_tic(void)
{
  coderTimespec b_timespec;
  real_T t_tv_nsec;
  real_T t_tv_sec;
  if (!ControlsMFE25_DW.freq_not_empty) {
    ControlsMFE25_DW.freq_not_empty = true;
    coderInitTimeFunctions(&ControlsMFE25_DW.freq);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, ControlsMFE25_DW.freq);
  t_tv_sec = b_timespec.tv_sec;
  t_tv_nsec = b_timespec.tv_nsec;
  ControlsMFE25_timeKeeper(t_tv_sec, t_tv_nsec);
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void Control_modifyOverheadPhaseOne_(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj)
{
  int32_T c_idx;
  int32_T idxUpperExisting;
  for (idxUpperExisting = 0; idxUpperExisting < obj->sizes[0]; idxUpperExisting
       ++) {
    obj->ATwset[5 * idxUpperExisting + 4] = 0.0;
  }

  obj->Aineq[4] = -1.0;
  obj->indexLB[obj->sizes[3] - 1] = 5;
  obj->lb[4] = obj->SLACK0;
  for (idxUpperExisting = obj->isActiveIdx[2]; idxUpperExisting <=
       obj->nActiveConstr; idxUpperExisting++) {
    obj->ATwset[5 * (idxUpperExisting - 1) + 4] = -1.0;
  }

  idxUpperExisting = obj->isActiveIdx[4] - 1;
  if (obj->nWConstr[4] > 0) {
    for (c_idx = obj->sizesNormal[4]; c_idx > 0; c_idx--) {
      obj->isActiveConstr[idxUpperExisting + c_idx] = obj->isActiveConstr
        [(idxUpperExisting + c_idx) - 1];
    }
  } else {
    obj->isActiveConstr[(obj->isActiveIdx[4] + obj->sizesNormal[4]) - 1] = false;
  }

  obj->isActiveConstr[obj->isActiveIdx[4] - 1] = false;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_setProblemType(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T PROBLEM_TYPE)
{
  int32_T colOffsetATw;
  int32_T idxUpperExisting;
  int32_T idx_row;
  switch (PROBLEM_TYPE) {
   case 3:
    obj->nVar = 4;
    obj->mConstr = obj->mConstrOrig;
    if (obj->nWConstr[4] > 0) {
      idxUpperExisting = obj->isActiveIdx[4] - 2;
      for (colOffsetATw = 1; colOffsetATw - 1 < obj->sizesNormal[4];
           colOffsetATw++) {
        obj->isActiveConstr[(obj->isActiveIdxNormal[4] + colOffsetATw) - 2] =
          obj->isActiveConstr[idxUpperExisting + colOffsetATw];
        obj->isActiveConstr[idxUpperExisting + colOffsetATw] = false;
      }
    }

    for (idxUpperExisting = 0; idxUpperExisting < 5; idxUpperExisting++) {
      obj->sizes[idxUpperExisting] = obj->sizesNormal[idxUpperExisting];
    }

    for (idxUpperExisting = 0; idxUpperExisting < 6; idxUpperExisting++) {
      obj->isActiveIdx[idxUpperExisting] = obj->
        isActiveIdxNormal[idxUpperExisting];
    }
    break;

   case 1:
    obj->nVar = 5;
    obj->mConstr = obj->mConstrOrig + 1;
    for (idxUpperExisting = 0; idxUpperExisting < 5; idxUpperExisting++) {
      obj->sizes[idxUpperExisting] = obj->sizesPhaseOne[idxUpperExisting];
    }

    Control_modifyOverheadPhaseOne_(obj);
    for (idxUpperExisting = 0; idxUpperExisting < 6; idxUpperExisting++) {
      obj->isActiveIdx[idxUpperExisting] = obj->
        isActiveIdxPhaseOne[idxUpperExisting];
    }
    break;

   case 2:
    obj->nVar = 4;
    obj->mConstr = 9;
    for (idxUpperExisting = 0; idxUpperExisting < 5; idxUpperExisting++) {
      obj->sizes[idxUpperExisting] = obj->sizesRegularized[idxUpperExisting];
    }

    if (obj->probType != 4) {
      obj->Aineq[4] = -1.0;
      idxUpperExisting = 4;
      for (colOffsetATw = obj->sizesNormal[3]; colOffsetATw <
           obj->sizesRegularized[3]; colOffsetATw++) {
        idxUpperExisting++;
        obj->indexLB[colOffsetATw] = idxUpperExisting;
      }

      if (obj->nWConstr[4] > 0) {
        for (idxUpperExisting = -1; idxUpperExisting < obj->sizesRegularized[4]
             - 1; idxUpperExisting++) {
          colOffsetATw = idxUpperExisting;
          obj->isActiveConstr[(obj->isActiveIdxRegularized[4] + colOffsetATw) +
            1] = obj->isActiveConstr[obj->isActiveIdx[4] + colOffsetATw];
        }
      }

      for (idxUpperExisting = obj->isActiveIdx[4]; idxUpperExisting <
           obj->isActiveIdxRegularized[4]; idxUpperExisting++) {
        obj->isActiveConstr[idxUpperExisting - 1] = false;
      }

      obj->lb[4] = 0.0;
      for (idxUpperExisting = obj->isActiveIdx[2] - 1; idxUpperExisting <
           obj->nActiveConstr; idxUpperExisting++) {
        colOffsetATw = 5 * idxUpperExisting - 1;
        if (obj->Wid[idxUpperExisting] == 3) {
          for (idx_row = 5; idx_row <= obj->Wlocalidx[idxUpperExisting] + 3;
               idx_row++) {
            obj->ATwset[idx_row + colOffsetATw] = 0.0;
          }

          obj->ATwset[(obj->Wlocalidx[idxUpperExisting] + colOffsetATw) + 4] =
            -1.0;
          for (idx_row = obj->Wlocalidx[idxUpperExisting] + 5; idx_row < 5;
               idx_row++) {
            obj->ATwset[idx_row + colOffsetATw] = 0.0;
          }
        }
      }
    }

    for (idxUpperExisting = 0; idxUpperExisting < 6; idxUpperExisting++) {
      obj->isActiveIdx[idxUpperExisting] = obj->
        isActiveIdxRegularized[idxUpperExisting];
    }
    break;

   default:
    obj->nVar = 5;
    obj->mConstr = 10;
    for (idxUpperExisting = 0; idxUpperExisting < 5; idxUpperExisting++) {
      obj->sizes[idxUpperExisting] = obj->sizesRegPhaseOne[idxUpperExisting];
    }

    Control_modifyOverheadPhaseOne_(obj);
    for (idxUpperExisting = 0; idxUpperExisting < 6; idxUpperExisting++) {
      obj->isActiveIdx[idxUpperExisting] = obj->
        isActiveIdxRegPhaseOne[idxUpperExisting];
    }
    break;
  }

  obj->probType = PROBLEM_TYPE;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE25_xnrm2(int32_T n, const real_T x[50], int32_T ix0)
{
  real_T y;
  int32_T k;
  y = 0.0;
  if (n >= 1) {
    if (n == 1) {
      y = fabs(x[ix0 - 1]);
    } else {
      real_T scale;
      int32_T kend;
      scale = 3.3121686421112381E-170;
      kend = (ix0 + n) - 1;
      for (k = ix0; k <= kend; k++) {
        real_T absxk;
        absxk = fabs(x[k - 1]);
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

      y = scale * sqrt(y);
    }
  }

  return y;
}

real_T rt_hypotd_snf(real_T u0, real_T u1)
{
  real_T a;
  real_T y;
  a = fabs(u0);
  y = fabs(u1);
  if (a < y) {
    a /= y;
    y *= sqrt(a * a + 1.0);
  } else if (a > y) {
    y /= a;
    y = sqrt(y * y + 1.0) * a;
  } else if (!rtIsNaN(y)) {
    y = a * 1.4142135623730951;
  }

  return y;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE25_xzlarfg(int32_T n, real_T *alpha1, real_T x[50],
  int32_T ix0)
{
  real_T tau;
  int32_T b_k;
  int32_T c_k;
  tau = 0.0;
  if (n > 0) {
    real_T xnorm;
    xnorm = ControlsMFE25_xnrm2(n - 1, x, ix0);
    if (xnorm != 0.0) {
      xnorm = rt_hypotd_snf(*alpha1, xnorm);
      if (*alpha1 >= 0.0) {
        xnorm = -xnorm;
      }

      if (fabs(xnorm) < 1.0020841800044864E-292) {
        real_T a;
        int32_T knt;
        knt = 0;
        do {
          knt++;
          b_k = (ix0 + n) - 2;
          for (c_k = ix0; c_k <= b_k; c_k++) {
            x[c_k - 1] *= 9.9792015476736E+291;
          }

          xnorm *= 9.9792015476736E+291;
          *alpha1 *= 9.9792015476736E+291;
        } while ((fabs(xnorm) < 1.0020841800044864E-292) && (knt < 20));

        xnorm = rt_hypotd_snf(*alpha1, ControlsMFE25_xnrm2(n - 1, x, ix0));
        if (*alpha1 >= 0.0) {
          xnorm = -xnorm;
        }

        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0 / (*alpha1 - xnorm);
        b_k = (ix0 + n) - 2;
        for (c_k = ix0; c_k <= b_k; c_k++) {
          x[c_k - 1] *= a;
        }

        for (b_k = 0; b_k < knt; b_k++) {
          xnorm *= 1.0020841800044864E-292;
        }

        *alpha1 = xnorm;
      } else {
        real_T a;
        int32_T knt;
        tau = (xnorm - *alpha1) / xnorm;
        a = 1.0 / (*alpha1 - xnorm);
        knt = (ix0 + n) - 2;
        for (b_k = ix0; b_k <= knt; b_k++) {
          x[b_k - 1] *= a;
        }

        *alpha1 = xnorm;
      }
    }
  }

  return tau;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_xzlarf(int32_T m, int32_T n, int32_T iv0, real_T tau,
  real_T C[50], int32_T ic0, real_T work[10])
{
  int32_T coltop;
  int32_T ia;
  int32_T iac;
  int32_T jy;
  int32_T lastc;
  int32_T lastv;
  if (tau != 0.0) {
    boolean_T exitg2;
    lastv = m;
    lastc = iv0 + m;
    while ((lastv > 0) && (C[lastc - 2] == 0.0)) {
      lastv--;
      lastc--;
    }

    lastc = n - 1;
    exitg2 = false;
    while ((!exitg2) && (lastc + 1 > 0)) {
      int32_T exitg1;
      coltop = lastc * 5 + ic0;
      jy = coltop;
      do {
        exitg1 = 0;
        if (jy <= (coltop + lastv) - 1) {
          if (C[jy - 1] != 0.0) {
            exitg1 = 1;
          } else {
            jy++;
          }
        } else {
          lastc--;
          exitg1 = 2;
        }
      } while (exitg1 == 0);

      if (exitg1 == 1) {
        exitg2 = true;
      }
    }
  } else {
    lastv = 0;
    lastc = -1;
  }

  if (lastv > 0) {
    real_T c;
    int32_T d;
    int32_T ix;
    if (lastc + 1 != 0) {
      for (coltop = 0; coltop <= lastc; coltop++) {
        work[coltop] = 0.0;
      }

      coltop = 0;
      jy = 5 * lastc + ic0;
      for (iac = ic0; iac <= jy; iac += 5) {
        ix = iv0;
        c = 0.0;
        d = (iac + lastv) - 1;
        for (ia = iac; ia <= d; ia++) {
          c += C[ia - 1] * C[ix - 1];
          ix++;
        }

        work[coltop] += c;
        coltop++;
      }
    }

    if (!(-tau == 0.0)) {
      coltop = ic0 - 1;
      jy = 0;
      for (iac = 0; iac <= lastc; iac++) {
        if (work[jy] != 0.0) {
          c = work[jy] * -tau;
          ix = iv0;
          d = coltop;
          ia = lastv + coltop;
          while (d + 1 <= ia) {
            C[d] += C[ix - 1] * c;
            ix++;
            d++;
          }
        }

        jy++;
        coltop += 5;
      }
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_qrf(real_T A[50], int32_T m, int32_T n, int32_T nfxd,
  real_T tau[5])
{
  real_T work[10];
  real_T b_atmp;
  int32_T i;
  memset(&work[0], 0, 10U * sizeof(real_T));
  for (i = 0; i < nfxd; i++) {
    int32_T ii;
    int32_T mmi;
    ii = i * 5 + i;
    mmi = m - i;
    if (i + 1 < m) {
      b_atmp = A[ii];
      tau[i] = ControlsMFE25_xzlarfg(mmi, &b_atmp, A, ii + 2);
      A[ii] = b_atmp;
    } else {
      tau[i] = 0.0;
    }

    if (i + 1 < n) {
      b_atmp = A[ii];
      A[ii] = 1.0;
      ControlsMFE25_xzlarf(mmi, (n - i) - 1, ii + 1, tau[i], A, ii + 6, work);
      A[ii] = b_atmp;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_factorQRE(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj,
  int32_T mrows, int32_T ncols)
{
  real_T vn1[10];
  real_T vn2[10];
  real_T work[10];
  real_T smax;
  int32_T b_iy;
  int32_T c_k;
  int32_T i;
  int32_T nfxd;
  int32_T pvt;
  if (mrows * ncols == 0) {
    obj->mrows = mrows;
    obj->ncols = ncols;
    obj->minRowCol = 0;
  } else {
    int32_T minmn;
    obj->usedPivoting = true;
    obj->mrows = mrows;
    obj->ncols = ncols;
    if (mrows <= ncols) {
      minmn = mrows;
    } else {
      minmn = ncols;
    }

    obj->minRowCol = minmn;
    if (mrows <= ncols) {
      minmn = mrows;
    } else {
      minmn = ncols;
    }

    for (i = 0; i < 5; i++) {
      obj->tau[i] = 0.0;
    }

    if (minmn < 1) {
      for (nfxd = 0; nfxd < ncols; nfxd++) {
        obj->jpvt[nfxd] = nfxd + 1;
      }
    } else {
      int32_T ii;
      int32_T mmi;
      int32_T nmi;
      nfxd = -1;
      for (i = 0; i < ncols; i++) {
        mmi = i;
        if (obj->jpvt[mmi] != 0) {
          nfxd++;
          if (mmi + 1 != nfxd + 1) {
            ii = mmi * 5;
            nmi = nfxd * 5;
            for (pvt = 0; pvt < mrows; pvt++) {
              smax = obj->QR[ii];
              obj->QR[ii] = obj->QR[nmi];
              obj->QR[nmi] = smax;
              ii++;
              nmi++;
            }

            obj->jpvt[mmi] = obj->jpvt[nfxd];
            obj->jpvt[nfxd] = mmi + 1;
          } else {
            obj->jpvt[mmi] = mmi + 1;
          }
        } else {
          obj->jpvt[mmi] = mmi + 1;
        }
      }

      nfxd++;
      if (nfxd > minmn) {
        nfxd = minmn;
      }

      for (i = 0; i < 5; i++) {
        obj->tau[i] = 0.0;
      }

      ControlsMFE25_qrf(obj->QR, mrows, ncols, nfxd, obj->tau);
      if (nfxd < minmn) {
        if (mrows <= ncols) {
          minmn = mrows;
        } else {
          minmn = ncols;
        }

        memset(&work[0], 0, 10U * sizeof(real_T));
        memset(&vn1[0], 0, 10U * sizeof(real_T));
        memset(&vn2[0], 0, 10U * sizeof(real_T));
        for (i = nfxd; i < ncols; i++) {
          vn1[i] = ControlsMFE25_xnrm2(mrows - nfxd, obj->QR, (i * 5 + nfxd) + 1);
          vn2[i] = vn1[i];
        }

        while (nfxd + 1 <= minmn) {
          real_T s;
          int32_T b_ix;
          i = nfxd + 1;
          ii = nfxd * 5 + nfxd;
          nmi = ncols - nfxd;
          mmi = mrows - nfxd;
          if (nmi < 1) {
            pvt = -1;
          } else {
            pvt = 0;
            if (nmi > 1) {
              b_ix = nfxd;
              smax = fabs(vn1[nfxd]);
              for (b_iy = 2; b_iy <= nmi; b_iy++) {
                b_ix++;
                s = fabs(vn1[b_ix]);
                if (s > smax) {
                  pvt = b_iy - 1;
                  smax = s;
                }
              }
            }
          }

          pvt += nfxd;
          if (pvt + 1 != nfxd + 1) {
            b_ix = pvt * 5;
            b_iy = nfxd * 5;
            for (c_k = 0; c_k < mrows; c_k++) {
              smax = obj->QR[b_ix];
              obj->QR[b_ix] = obj->QR[b_iy];
              obj->QR[b_iy] = smax;
              b_ix++;
              b_iy++;
            }

            b_ix = obj->jpvt[pvt];
            obj->jpvt[pvt] = obj->jpvt[nfxd];
            obj->jpvt[nfxd] = b_ix;
            vn1[pvt] = vn1[nfxd];
            vn2[pvt] = vn2[nfxd];
          }

          if (nfxd + 1 < mrows) {
            smax = obj->QR[ii];
            obj->tau[nfxd] = ControlsMFE25_xzlarfg(mmi, &smax, obj->QR, ii + 2);
            obj->QR[ii] = smax;
          } else {
            obj->tau[nfxd] = 0.0;
          }

          if (nfxd + 1 < ncols) {
            smax = obj->QR[ii];
            obj->QR[ii] = 1.0;
            ControlsMFE25_xzlarf(mmi, nmi - 1, ii + 1, obj->tau[nfxd], obj->QR,
                                 ii + 6, work);
            obj->QR[ii] = smax;
          }

          while (i + 1 <= ncols) {
            ii = i * 5 + nfxd;
            if (vn1[i] != 0.0) {
              smax = fabs(obj->QR[ii]) / vn1[i];
              smax = 1.0 - smax * smax;
              if (smax < 0.0) {
                smax = 0.0;
              }

              s = vn1[i] / vn2[i];
              s = s * s * smax;
              if (s <= 1.4901161193847656E-8) {
                if (nfxd + 1 < mrows) {
                  vn1[i] = ControlsMFE25_xnrm2(mmi - 1, obj->QR, ii + 2);
                  vn2[i] = vn1[i];
                } else {
                  vn1[i] = 0.0;
                  vn2[i] = 0.0;
                }
              } else {
                vn1[i] *= sqrt(smax);
              }
            }

            i++;
          }

          nfxd++;
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_computeQ_(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj,
  int32_T nrows)
{
  real_T work[5];
  int32_T b_ia;
  int32_T coltop;
  int32_T i;
  int32_T iac;
  int32_T iaii;
  int32_T idx;
  int32_T itau;
  int32_T lastc;
  int32_T lastv;
  for (idx = 0; idx < obj->minRowCol; idx++) {
    itau = 5 * idx + idx;
    i = obj->mrows - idx;
    for (iaii = 1; iaii - 1 <= i - 2; iaii++) {
      obj->Q[itau + iaii] = obj->QR[itau + iaii];
    }
  }

  idx = obj->mrows;
  if (nrows >= 1) {
    for (itau = obj->minRowCol; itau < nrows; itau++) {
      i = itau * 5;
      for (iaii = 0; iaii < idx; iaii++) {
        obj->Q[i + iaii] = 0.0;
      }

      obj->Q[i + itau] = 1.0;
    }

    itau = obj->minRowCol - 1;
    for (i = 0; i < 5; i++) {
      work[i] = 0.0;
    }

    for (i = obj->minRowCol; i >= 1; i--) {
      iaii = (i - 1) * 5 + i;
      if (i < nrows) {
        int32_T jy;
        obj->Q[iaii - 1] = 1.0;
        lastv = idx - i;
        if (obj->tau[itau] != 0.0) {
          boolean_T exitg2;
          lastc = iaii + lastv;
          while ((lastv + 1 > 0) && (obj->Q[lastc - 1] == 0.0)) {
            lastv--;
            lastc--;
          }

          lastc = (nrows - i) - 1;
          exitg2 = false;
          while ((!exitg2) && (lastc + 1 > 0)) {
            int32_T exitg1;
            coltop = (lastc * 5 + iaii) + 5;
            jy = coltop;
            do {
              exitg1 = 0;
              if (jy <= coltop + lastv) {
                if (obj->Q[jy - 1] != 0.0) {
                  exitg1 = 1;
                } else {
                  jy++;
                }
              } else {
                lastc--;
                exitg1 = 2;
              }
            } while (exitg1 == 0);

            if (exitg1 == 1) {
              exitg2 = true;
            }
          }
        } else {
          lastv = -1;
          lastc = -1;
        }

        if (lastv + 1 > 0) {
          real_T c;
          int32_T e;
          int32_T ix;
          if (lastc + 1 != 0) {
            for (coltop = 0; coltop <= lastc; coltop++) {
              work[coltop] = 0.0;
            }

            coltop = 0;
            jy = (5 * lastc + iaii) + 5;
            for (iac = iaii + 5; iac <= jy; iac += 5) {
              ix = iaii;
              c = 0.0;
              e = iac + lastv;
              for (b_ia = iac; b_ia <= e; b_ia++) {
                c += obj->Q[b_ia - 1] * obj->Q[ix - 1];
                ix++;
              }

              work[coltop] += c;
              coltop++;
            }
          }

          if (!(-obj->tau[itau] == 0.0)) {
            coltop = iaii + 4;
            jy = 0;
            for (iac = 0; iac <= lastc; iac++) {
              if (work[jy] != 0.0) {
                c = work[jy] * -obj->tau[itau];
                ix = iaii;
                e = coltop;
                b_ia = lastv + coltop;
                while (e + 1 <= b_ia + 1) {
                  obj->Q[e] += obj->Q[ix - 1] * c;
                  ix++;
                  e++;
                }
              }

              jy++;
              coltop += 5;
            }
          }
        }
      }

      if (i < idx) {
        lastv = (iaii + idx) - i;
        for (lastc = iaii; lastc < lastv; lastc++) {
          obj->Q[lastc] *= -obj->tau[itau];
        }
      }

      obj->Q[iaii - 1] = 1.0 - obj->tau[itau];
      for (lastv = 0; lastv <= i - 2; lastv++) {
        obj->Q[(iaii - lastv) - 2] = 0.0;
      }

      itau--;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE_IndexOfDependentEq_(int32_T depIdx[10], int32_T mFixed,
  int32_T nDep, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, int32_T mRows,
  int32_T nCols)
{
  int32_T b_idx;
  for (b_idx = 0; b_idx < mFixed; b_idx++) {
    qrmanager->jpvt[b_idx] = 1;
  }

  for (b_idx = mFixed; b_idx < nCols; b_idx++) {
    qrmanager->jpvt[b_idx] = 0;
  }

  ControlsMFE25_factorQRE(qrmanager, mRows, nCols);
  for (b_idx = 0; b_idx < nDep; b_idx++) {
    depIdx[b_idx] = qrmanager->jpvt[(nCols - nDep) + b_idx];
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_countsort(int32_T x[10], int32_T xLen, int32_T
  workspace[10], int32_T xMin, int32_T xMax)
{
  int32_T b_idxW;
  int32_T idxStart;
  if ((xLen > 1) && (xMax > xMin)) {
    int32_T idxEnd;
    int32_T maxOffset;
    maxOffset = xMax - xMin;
    for (idxStart = 0; idxStart <= maxOffset; idxStart++) {
      workspace[idxStart] = 0;
    }

    maxOffset = xMax - xMin;
    for (idxStart = 0; idxStart < xLen; idxStart++) {
      workspace[x[idxStart] - xMin]++;
    }

    for (idxStart = 1; idxStart < maxOffset + 1; idxStart++) {
      workspace[idxStart] += workspace[idxStart - 1];
    }

    idxStart = 0;
    idxEnd = workspace[0];
    for (b_idxW = 0; b_idxW < maxOffset; b_idxW++) {
      while (idxStart + 1 <= idxEnd) {
        x[idxStart] = b_idxW + xMin;
        idxStart++;
      }

      idxStart = workspace[b_idxW];
      idxEnd = workspace[b_idxW + 1];
    }

    while (idxStart + 1 <= idxEnd) {
      x[idxStart] = xMax;
      idxStart++;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE_removeAllIneqConstr(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj)
{
  int32_T idx_global;
  for (idx_global = obj->nWConstr[0] + obj->nWConstr[1]; idx_global <
       obj->nActiveConstr; idx_global++) {
    obj->isActiveConstr[(obj->isActiveIdx[obj->Wid[idx_global] - 1] +
                         obj->Wlocalidx[idx_global]) - 2] = false;
  }

  obj->nWConstr[2] = 0;
  obj->nWConstr[3] = 0;
  obj->nWConstr[4] = 0;
  obj->nActiveConstr = obj->nWConstr[0] + obj->nWConstr[1];
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_removeConstr(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T idx_global)
{
  int32_T TYPE;
  int32_T b_idx;
  TYPE = obj->Wid[idx_global - 1] - 1;
  obj->isActiveConstr[(obj->isActiveIdx[obj->Wid[idx_global - 1] - 1] +
                       obj->Wlocalidx[idx_global - 1]) - 2] = false;
  if (idx_global < obj->nActiveConstr) {
    int32_T idx_global_start;
    idx_global_start = obj->nActiveConstr - 1;
    obj->Wid[idx_global - 1] = obj->Wid[idx_global_start];
    obj->Wlocalidx[idx_global - 1] = obj->Wlocalidx[idx_global_start];
    for (b_idx = 0; b_idx < obj->nVar; b_idx++) {
      obj->ATwset[b_idx + 5 * (idx_global - 1)] = obj->ATwset[5 *
        idx_global_start + b_idx];
    }

    obj->bwset[idx_global - 1] = obj->bwset[idx_global_start];
  }

  obj->nActiveConstr--;
  obj->nWConstr[TYPE]--;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMF_RemoveDependentIneq_(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager,
  sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace, real_T tolfactor)
{
  int32_T idx;
  int32_T k;
  int32_T nDepIneq;
  int32_T nFixedConstr;
  int32_T nVar;
  nFixedConstr = workingset->nWConstr[0] + workingset->nWConstr[1];
  nVar = workingset->nVar;
  if ((workingset->nWConstr[2] + workingset->nWConstr[3]) + workingset->
      nWConstr[4] > 0) {
    real_T tol;
    tol = tolfactor * (real_T)workingset->nVar * 2.2204460492503131E-16;
    for (nDepIneq = 0; nDepIneq < nFixedConstr; nDepIneq++) {
      qrmanager->jpvt[nDepIneq] = 1;
    }

    for (nDepIneq = nFixedConstr + 1; nDepIneq <= workingset->nActiveConstr;
         nDepIneq++) {
      qrmanager->jpvt[nDepIneq - 1] = 0;
    }

    for (nDepIneq = 0; nDepIneq < workingset->nActiveConstr; nDepIneq++) {
      int32_T idx_col;
      idx_col = nDepIneq;
      idx = 5 * idx_col;
      idx_col *= 5;
      for (k = 1; k - 1 < nVar; k++) {
        qrmanager->QR[(idx + k) - 1] = workingset->ATwset[(idx_col + k) - 1];
      }
    }

    ControlsMFE25_factorQRE(qrmanager, workingset->nVar,
      workingset->nActiveConstr);
    nDepIneq = 0;
    for (idx = workingset->nActiveConstr - 1; idx + 1 > nVar; idx--) {
      nDepIneq++;
      memspace->workspace_int[nDepIneq - 1] = qrmanager->jpvt[idx];
    }

    if (idx + 1 <= workingset->nVar) {
      nVar = 5 * idx + idx;
      while ((idx + 1 > nFixedConstr) && (fabs(qrmanager->QR[nVar]) < tol)) {
        nDepIneq++;
        memspace->workspace_int[nDepIneq - 1] = qrmanager->jpvt[idx];
        idx--;
        nVar -= 6;
      }
    }

    ControlsMFE25_countsort(memspace->workspace_int, nDepIneq,
      memspace->workspace_sort, nFixedConstr + 1, workingset->nActiveConstr);
    for (nFixedConstr = nDepIneq; nFixedConstr > 0; nFixedConstr--) {
      ControlsMFE25_removeConstr(workingset, memspace->
        workspace_int[nFixedConstr - 1]);
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_factorQR(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj, const
  real_T A[50], int32_T mrows, int32_T ncols)
{
  int32_T i;
  int32_T k;
  int32_T minmn;
  boolean_T guard1;
  guard1 = false;
  if (mrows * ncols > 0) {
    for (minmn = 0; minmn < ncols; minmn++) {
      int32_T ix0;
      i = minmn;
      ix0 = 5 * i;
      i *= 5;
      for (k = 1; k - 1 < mrows; k++) {
        obj->QR[(i + k) - 1] = A[(ix0 + k) - 1];
      }
    }

    guard1 = true;
  } else if (mrows * ncols == 0) {
    obj->mrows = mrows;
    obj->ncols = ncols;
    obj->minRowCol = 0;
  } else {
    guard1 = true;
  }

  if (guard1) {
    obj->usedPivoting = false;
    obj->mrows = mrows;
    obj->ncols = ncols;
    for (minmn = 0; minmn < ncols; minmn++) {
      obj->jpvt[minmn] = minmn + 1;
    }

    if (mrows <= ncols) {
      minmn = mrows;
    } else {
      minmn = ncols;
    }

    obj->minRowCol = minmn;
    if (mrows <= ncols) {
      minmn = mrows;
    } else {
      minmn = ncols;
    }

    for (i = 0; i < 5; i++) {
      obj->tau[i] = 0.0;
    }

    if (minmn >= 1) {
      for (i = 0; i < 5; i++) {
        obj->tau[i] = 0.0;
      }

      ControlsMFE25_qrf(obj->QR, mrows, ncols, minmn, obj->tau);
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T Controls_maxConstraintViolation(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *obj, const real_T x[50])
{
  real_T v;
  int32_T b_ix;
  int32_T ix;
  int32_T mFixed;
  int32_T mLB;
  int32_T mUB;
  mLB = obj->sizes[3];
  mUB = obj->sizes[4];
  mFixed = obj->sizes[0];
  if (obj->probType == 2) {
    real_T c;
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    c = obj->Aineq[0] * x[0];
    c += obj->Aineq[1] * x[1];
    c += obj->Aineq[2] * x[2];
    c += obj->Aineq[3] * x[3];
    obj->maxConstrWorkspace[0] += c;
    obj->maxConstrWorkspace[0] -= x[4];
    v = fmax(0.0, obj->maxConstrWorkspace[0]);
  } else {
    real_T c;
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    ix = 0;
    c = 0.0;
    for (b_ix = 1; b_ix <= obj->nVar; b_ix++) {
      c += obj->Aineq[b_ix - 1] * x[ix];
      ix++;
    }

    obj->maxConstrWorkspace[0] += c;
    v = fmax(0.0, obj->maxConstrWorkspace[0]);
  }

  if (mLB > 0) {
    for (ix = 0; ix < mLB; ix++) {
      b_ix = obj->indexLB[ix] - 1;
      v = fmax(v, -x[b_ix] - obj->lb[b_ix]);
    }
  }

  if (mUB > 0) {
    for (mLB = 0; mLB < mUB; mLB++) {
      ix = obj->indexUB[mLB] - 1;
      v = fmax(v, x[ix] - obj->ub[ix]);
    }
  }

  if (mFixed > 0) {
    for (mUB = 0; mUB < mFixed; mUB++) {
      v = fmax(v, fabs(x[obj->indexFixed[mUB] - 1] - obj->ub[obj->indexFixed[mUB]
                       - 1]));
    }
  }

  return v;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T Contro_maxConstraintViolation_e(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *obj, const real_T x[50])
{
  real_T v;
  int32_T b_ix;
  int32_T ix;
  int32_T mFixed;
  int32_T mLB;
  int32_T mUB;
  mLB = obj->sizes[3];
  mUB = obj->sizes[4];
  mFixed = obj->sizes[0];
  if (obj->probType == 2) {
    real_T c;
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    c = obj->Aineq[0] * x[10];
    c += obj->Aineq[1] * x[11];
    c += obj->Aineq[2] * x[12];
    c += obj->Aineq[3] * x[13];
    obj->maxConstrWorkspace[0] += c;
    obj->maxConstrWorkspace[0] -= x[14];
    v = fmax(0.0, obj->maxConstrWorkspace[0]);
  } else {
    real_T c;
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    ix = 10;
    c = 0.0;
    for (b_ix = 1; b_ix <= obj->nVar; b_ix++) {
      c += obj->Aineq[b_ix - 1] * x[ix];
      ix++;
    }

    obj->maxConstrWorkspace[0] += c;
    v = fmax(0.0, obj->maxConstrWorkspace[0]);
  }

  if (mLB > 0) {
    for (ix = 0; ix < mLB; ix++) {
      b_ix = obj->indexLB[ix];
      v = fmax(v, -x[b_ix + 9] - obj->lb[b_ix - 1]);
    }
  }

  if (mUB > 0) {
    for (mLB = 0; mLB < mUB; mLB++) {
      ix = obj->indexUB[mLB];
      v = fmax(v, x[ix + 9] - obj->ub[ix - 1]);
    }
  }

  if (mFixed > 0) {
    for (mUB = 0; mUB < mFixed; mUB++) {
      v = fmax(v, fabs(x[obj->indexFixed[mUB] + 9] - obj->ub[obj->indexFixed[mUB]
                       - 1]));
    }
  }

  return v;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static boolean_T Control_feasibleX0ForWorkingSet(real_T workspace[50], real_T
  xCurrent[5], s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset,
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager)
{
  real_T B[50];
  int32_T ar;
  int32_T b_ia;
  int32_T d;
  int32_T ix;
  int32_T iy;
  int32_T jBcol;
  int32_T mWConstr;
  int32_T nVar;
  boolean_T nonDegenerateWset;
  mWConstr = workingset->nActiveConstr;
  nVar = workingset->nVar;
  nonDegenerateWset = true;
  if (mWConstr != 0) {
    real_T c;
    for (jBcol = 0; jBcol < mWConstr; jBcol++) {
      iy = jBcol;
      workspace[iy] = workingset->bwset[iy];
      workspace[iy + 10] = workingset->bwset[iy];
    }

    if (mWConstr != 0) {
      iy = 0;
      jBcol = (mWConstr - 1) * 5 + 1;
      for (ar = 1; ar <= jBcol; ar += 5) {
        ix = 0;
        c = 0.0;
        d = (ar + nVar) - 1;
        for (b_ia = ar; b_ia <= d; b_ia++) {
          c += workingset->ATwset[b_ia - 1] * xCurrent[ix];
          ix++;
        }

        workspace[iy] += -c;
        iy++;
      }
    }

    if (mWConstr >= nVar) {
      for (iy = 0; iy < nVar; iy++) {
        jBcol = iy;
        ar = 5 * jBcol;
        for (ix = 0; ix < mWConstr; ix++) {
          qrmanager->QR[ix + ar] = workingset->ATwset[5 * ix + jBcol];
        }
      }

      qrmanager->usedPivoting = false;
      qrmanager->mrows = mWConstr;
      qrmanager->ncols = nVar;
      for (iy = 0; iy < nVar; iy++) {
        qrmanager->jpvt[iy] = iy + 1;
      }

      if (mWConstr <= nVar) {
        ar = mWConstr;
      } else {
        ar = nVar;
      }

      qrmanager->minRowCol = ar;
      memcpy(&B[0], &qrmanager->QR[0], 50U * sizeof(real_T));
      if (mWConstr <= nVar) {
        iy = mWConstr;
      } else {
        iy = nVar;
      }

      for (ar = 0; ar < 5; ar++) {
        qrmanager->tau[ar] = 0.0;
      }

      if (iy >= 1) {
        for (ar = 0; ar < 5; ar++) {
          qrmanager->tau[ar] = 0.0;
        }

        ControlsMFE25_qrf(B, mWConstr, nVar, iy, qrmanager->tau);
      }

      memcpy(&qrmanager->QR[0], &B[0], 50U * sizeof(real_T));
      ControlsMFE25_computeQ_(qrmanager, qrmanager->mrows);
      memcpy(&B[0], &workspace[0], 50U * sizeof(real_T));
      jBcol = 0;
      ar = nVar;
      while (jBcol + 1 <= ar) {
        workspace[jBcol] = 0.0;
        jBcol++;
      }

      jBcol = 10;
      ar = nVar + 10;
      while (jBcol + 1 <= ar) {
        workspace[jBcol] = 0.0;
        jBcol++;
      }

      ar = -1;
      ix = 0;
      d = nVar;
      while (ix + 1 <= d) {
        c = 0.0;
        for (b_ia = 1; b_ia - 1 < mWConstr; b_ia++) {
          c += qrmanager->Q[b_ia + ar] * B[b_ia + -1];
        }

        workspace[ix] += c;
        ar += 5;
        ix++;
      }

      ar = -1;
      ix = 10;
      d = nVar + 10;
      while (ix + 1 <= d) {
        c = 0.0;
        for (b_ia = 1; b_ia - 1 < mWConstr; b_ia++) {
          c += qrmanager->Q[b_ia + ar] * B[b_ia + 9];
        }

        workspace[ix] += c;
        ar += 5;
        ix++;
      }

      for (jBcol = nVar; jBcol > 0; jBcol--) {
        ar = (jBcol - 1) * 5 - 1;
        if (workspace[jBcol + -1] != 0.0) {
          workspace[jBcol + -1] /= qrmanager->QR[jBcol + ar];
          for (ix = 1; ix - 1 <= jBcol - 2; ix++) {
            workspace[ix + -1] -= workspace[jBcol + -1] * qrmanager->QR[ix + ar];
          }
        }
      }

      for (jBcol = nVar; jBcol > 0; jBcol--) {
        ar = (jBcol - 1) * 5 - 1;
        if (workspace[jBcol + 9] != 0.0) {
          workspace[jBcol + 9] /= qrmanager->QR[jBcol + ar];
          for (ix = 1; ix - 1 <= jBcol - 2; ix++) {
            workspace[ix + 9] -= workspace[jBcol + 9] * qrmanager->QR[ix + ar];
          }
        }
      }
    } else {
      ControlsMFE25_factorQR(qrmanager, workingset->ATwset, nVar, mWConstr);
      ControlsMFE25_computeQ_(qrmanager, qrmanager->minRowCol);
      for (ar = 1; ar - 1 < mWConstr; ar++) {
        ix = (ar - 1) * 5 - 1;
        c = workspace[ar + -1];
        for (d = 1; d - 1 <= ar - 2; d++) {
          c -= qrmanager->QR[d + ix] * workspace[d + -1];
        }

        workspace[ar + -1] = c / qrmanager->QR[ar + ix];
      }

      for (ar = 1; ar - 1 < mWConstr; ar++) {
        ix = (ar - 1) * 5 - 1;
        c = workspace[ar + 9];
        for (d = 1; d - 1 <= ar - 2; d++) {
          c -= qrmanager->QR[d + ix] * workspace[d + 9];
        }

        workspace[ar + 9] = c / qrmanager->QR[ar + ix];
      }

      memcpy(&B[0], &workspace[0], 50U * sizeof(real_T));
      jBcol = 0;
      ar = nVar;
      while (jBcol + 1 <= ar) {
        workspace[jBcol] = 0.0;
        jBcol++;
      }

      jBcol = 10;
      ar = nVar + 10;
      while (jBcol + 1 <= ar) {
        workspace[jBcol] = 0.0;
        jBcol++;
      }

      ar = -1;
      ix = 1;
      d = mWConstr;
      while (ix <= d) {
        b_ia = ar;
        iy = 0;
        jBcol = nVar;
        while (iy + 1 <= jBcol) {
          b_ia++;
          workspace[iy] += B[ix - 1] * qrmanager->Q[b_ia];
          iy++;
        }

        ar += 5;
        ix++;
      }

      ar = -1;
      ix = 11;
      d = mWConstr + 10;
      while (ix <= d) {
        b_ia = ar;
        iy = 10;
        jBcol = nVar + 10;
        while (iy + 1 <= jBcol) {
          b_ia++;
          workspace[iy] += B[ix - 1] * qrmanager->Q[b_ia];
          iy++;
        }

        ar += 5;
        ix++;
      }
    }

    mWConstr = 0;
    int32_T exitg1;
    do {
      exitg1 = 0;
      if (mWConstr <= nVar - 1) {
        iy = mWConstr;
        if (rtIsInf(workspace[iy]) || rtIsNaN(workspace[iy]) || (rtIsInf
             (workspace[iy + 10]) || rtIsNaN(workspace[iy + 10]))) {
          nonDegenerateWset = false;
          exitg1 = 1;
        } else {
          mWConstr++;
        }
      } else {
        real_T constrViolation_basicX;
        for (mWConstr = 0; mWConstr < nVar; mWConstr++) {
          workspace[mWConstr] += xCurrent[mWConstr];
        }

        c = Controls_maxConstraintViolation(workingset, workspace);
        constrViolation_basicX = Contro_maxConstraintViolation_e(workingset,
          workspace);
        if ((c <= 2.2204460492503131E-16) || (c < constrViolation_basicX)) {
          for (mWConstr = 0; mWConstr < nVar; mWConstr++) {
            iy = mWConstr;
            xCurrent[iy] = workspace[iy];
          }
        } else {
          for (mWConstr = 0; mWConstr < nVar; mWConstr++) {
            iy = mWConstr;
            xCurrent[iy] = workspace[iy + 10];
          }
        }

        exitg1 = 1;
      }
    } while (exitg1 == 0);
  }

  return nonDegenerateWset;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T Contr_maxConstraintViolation_eh(s18w5MCz6685sBFJwJZKJdG_Contr_T
  *obj, const real_T x[5])
{
  real_T v;
  int32_T b_ix;
  int32_T ix;
  int32_T mFixed;
  int32_T mLB;
  int32_T mUB;
  mLB = obj->sizes[3];
  mUB = obj->sizes[4];
  mFixed = obj->sizes[0];
  if (obj->probType == 2) {
    real_T c;
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    c = obj->Aineq[0] * x[0];
    c += obj->Aineq[1] * x[1];
    c += obj->Aineq[2] * x[2];
    c += obj->Aineq[3] * x[3];
    obj->maxConstrWorkspace[0] += c;
    obj->maxConstrWorkspace[0] -= x[4];
    v = fmax(0.0, obj->maxConstrWorkspace[0]);
  } else {
    real_T c;
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    ix = 0;
    c = 0.0;
    for (b_ix = 1; b_ix <= obj->nVar; b_ix++) {
      c += obj->Aineq[b_ix - 1] * x[ix];
      ix++;
    }

    obj->maxConstrWorkspace[0] += c;
    v = fmax(0.0, obj->maxConstrWorkspace[0]);
  }

  if (mLB > 0) {
    for (ix = 0; ix < mLB; ix++) {
      b_ix = obj->indexLB[ix] - 1;
      v = fmax(v, -x[b_ix] - obj->lb[b_ix]);
    }
  }

  if (mUB > 0) {
    for (mLB = 0; mLB < mUB; mLB++) {
      ix = obj->indexUB[mLB] - 1;
      v = fmax(v, x[ix] - obj->ub[ix]);
    }
  }

  if (mFixed > 0) {
    for (mUB = 0; mUB < mFixed; mUB++) {
      v = fmax(v, fabs(x[obj->indexFixed[mUB] - 1] - obj->ub[obj->indexFixed[mUB]
                       - 1]));
    }
  }

  return v;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_removeEqConstr(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T idx_global)
{
  int32_T b_idx;
  int32_T d_idx;
  int32_T totalEq;
  totalEq = (obj->nWConstr[0] + obj->nWConstr[1]) - 1;
  if ((totalEq + 1 != 0) && (idx_global <= totalEq + 1)) {
    if ((totalEq + 1 == obj->nActiveConstr) || (totalEq + 1 == idx_global)) {
      obj->mEqRemoved++;
      ControlsMFE25_removeConstr(obj, idx_global);
    } else {
      int32_T TYPE;
      obj->mEqRemoved++;
      TYPE = obj->Wid[idx_global - 1] - 1;
      obj->isActiveConstr[(obj->isActiveIdx[obj->Wid[idx_global - 1] - 1] +
                           obj->Wlocalidx[idx_global - 1]) - 2] = false;
      obj->Wid[idx_global - 1] = obj->Wid[totalEq];
      obj->Wlocalidx[idx_global - 1] = obj->Wlocalidx[totalEq];
      for (b_idx = 0; b_idx < obj->nVar; b_idx++) {
        d_idx = b_idx;
        obj->ATwset[d_idx + 5 * (idx_global - 1)] = obj->ATwset[5 * totalEq +
          d_idx];
      }

      obj->bwset[idx_global - 1] = obj->bwset[totalEq];
      b_idx = obj->nActiveConstr - 1;
      obj->Wid[totalEq] = obj->Wid[b_idx];
      obj->Wlocalidx[totalEq] = obj->Wlocalidx[b_idx];
      for (d_idx = 0; d_idx < obj->nVar; d_idx++) {
        obj->ATwset[d_idx + 5 * totalEq] = obj->ATwset[5 * b_idx + d_idx];
      }

      obj->bwset[totalEq] = obj->bwset[b_idx];
      obj->nActiveConstr--;
      obj->nWConstr[TYPE]--;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE2_PresolveWorkingSet(sF7ecKzAoqUt0jrk31NyRZH_Contr_T
  *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace,
  s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T
  *qrmanager)
{
  real_T tol;
  int32_T b_k;
  int32_T i;
  int32_T ix;
  int32_T iy;
  int32_T mWorkingFixed;
  int32_T totalRank;
  int32_T u1;
  boolean_T c_okWorkingSet;
  solution->state = 82;
  qrmanager->ldq = 5;
  memset(&qrmanager->QR[0], 0, 50U * sizeof(real_T));
  memset(&qrmanager->Q[0], 0, 25U * sizeof(real_T));
  for (i = 0; i < 10; i++) {
    qrmanager->jpvt[i] = 0;
  }

  qrmanager->mrows = 0;
  qrmanager->ncols = 0;
  for (i = 0; i < 5; i++) {
    qrmanager->tau[i] = 0.0;
  }

  qrmanager->minRowCol = 0;
  qrmanager->usedPivoting = false;
  i = workingset->nVar - 1;
  mWorkingFixed = workingset->nWConstr[0] - 1;
  u1 = 0;
  if (workingset->nWConstr[0] > 0) {
    while (u1 <= mWorkingFixed) {
      ix = u1;
      for (iy = 0; iy <= i; iy++) {
        totalRank = iy;
        qrmanager->QR[ix + 5 * totalRank] = workingset->ATwset[5 * ix +
          totalRank];
      }

      u1++;
    }

    u1 = workingset->nWConstr[0] - workingset->nVar;
    if (u1 <= 0) {
      u1 = 0;
    }

    for (totalRank = 0; totalRank <= i; totalRank++) {
      qrmanager->jpvt[totalRank] = 0;
    }

    ControlsMFE25_factorQRE(qrmanager, workingset->nWConstr[0], workingset->nVar);
    tol = 100.0 * (real_T)workingset->nVar * 2.2204460492503131E-16;
    ix = workingset->nVar;
    totalRank = workingset->nWConstr[0];
    if (ix <= totalRank) {
      totalRank = ix;
    }

    totalRank += (totalRank - 1) * 5;
    while ((totalRank > 0) && (fabs(qrmanager->QR[totalRank - 1]) < tol)) {
      totalRank -= 6;
      u1++;
    }

    if (u1 > 0) {
      boolean_T exitg1;
      ControlsMFE25_computeQ_(qrmanager, qrmanager->mrows);
      totalRank = 0;
      exitg1 = false;
      while ((!exitg1) && (totalRank <= u1 - 1)) {
        real_T qtb;
        ix = (mWorkingFixed - totalRank) * 5;
        qtb = 0.0;
        iy = 0;
        for (b_k = 0; b_k <= mWorkingFixed; b_k++) {
          qtb += qrmanager->Q[ix] * workingset->bwset[iy];
          ix++;
          iy++;
        }

        if (fabs(qtb) >= tol) {
          u1 = -1;
          exitg1 = true;
        } else {
          totalRank++;
        }
      }
    }

    if (u1 > 0) {
      for (ix = 0; ix <= mWorkingFixed; ix++) {
        totalRank = ix;
        iy = 5 * totalRank;
        totalRank *= 5;
        for (b_k = 1; b_k - 1 <= i; b_k++) {
          qrmanager->QR[(iy + b_k) - 1] = workingset->ATwset[(totalRank + b_k) -
            1];
        }
      }

      ControlsMFE_IndexOfDependentEq_(memspace->workspace_int,
        workingset->nWConstr[0], u1, qrmanager, workingset->nVar,
        workingset->nWConstr[0]);
      ControlsMFE25_countsort(memspace->workspace_int, u1,
        memspace->workspace_sort, 1, workingset->nWConstr[0]);
      for (i = u1; i > 0; i--) {
        ControlsMFE25_removeEqConstr(workingset, memspace->workspace_int[i - 1]);
      }
    }
  }

  c_okWorkingSet = ((u1 != -1) && (workingset->nActiveConstr <= 5));
  if (c_okWorkingSet) {
    boolean_T guard1;
    ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 100.0);
    c_okWorkingSet = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
      solution->xstar, workingset, qrmanager);
    guard1 = false;
    if (!c_okWorkingSet) {
      ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 1000.0);
      c_okWorkingSet = Control_feasibleX0ForWorkingSet
        (memspace->workspace_double, solution->xstar, workingset, qrmanager);
      if (!c_okWorkingSet) {
        solution->state = -7;
      } else {
        guard1 = true;
      }
    } else {
      guard1 = true;
    }

    if (guard1) {
      if (workingset->nWConstr[0] + workingset->nWConstr[1] == workingset->nVar)
      {
        tol = Contr_maxConstraintViolation_eh(workingset, solution->xstar);
        if (tol > 1.0E-8) {
          solution->state = -2;
        }
      }
    }
  } else {
    solution->state = -3;
    ControlsMFE_removeAllIneqConstr(workingset);
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_linearForm_(int32_T obj_nvar, real_T workspace[50],
  const real_T H[16], const real_T f[4], const real_T x[5])
{
  int32_T b;
  int32_T ia;
  int32_T iac;
  int32_T ix;
  for (ix = 0; ix < obj_nvar; ix++) {
    b = ix;
    workspace[b] = f[b];
  }

  ix = 0;
  b = (obj_nvar - 1) * obj_nvar + 1;
  iac = 1;
  while (((obj_nvar > 0) && (iac <= b)) || ((obj_nvar < 0) && (iac >= b))) {
    real_T c;
    int32_T d;
    int32_T iy;
    c = 0.5 * x[ix];
    iy = 0;
    d = (iac + obj_nvar) - 1;
    for (ia = iac; ia <= d; ia++) {
      workspace[iy] += H[ia - 1] * c;
      iy++;
    }

    ix++;
    iac += obj_nvar;
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE25_computeFval(const szdozZxcClCeUpd1TsA9nJF_Contr_T
  *obj, real_T workspace[50], const real_T H[16], const real_T f[4], const
  real_T x[5])
{
  real_T val;
  int32_T b_k;
  switch (obj->objtype) {
   case 5:
    val = x[obj->nvar - 1];
    break;

   case 3:
    {
      ControlsMFE25_linearForm_(obj->nvar, workspace, H, f, x);
      val = 0.0;
      if (obj->nvar >= 1) {
        int32_T ixlast;
        ixlast = obj->nvar;
        for (b_k = 0; b_k < ixlast; b_k++) {
          val += x[b_k] * workspace[b_k];
        }
      }
    }
    break;

   default:
    ControlsMFE25_linearForm_(obj->nvar, workspace, H, f, x);
    val = x[0] * workspace[0];
    val += x[1] * workspace[1];
    val += x[2] * workspace[2];
    val += x[3] * workspace[3];
    break;
  }

  return val;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_xgemv(int32_T m, int32_T n, const real_T A[16],
  int32_T lda, const real_T x[5], real_T y[4])
{
  int32_T ia;
  int32_T ix;
  if ((m != 0) && (n != 0)) {
    int32_T b;
    int32_T iac;
    for (ix = 0; ix < m; ix++) {
      y[ix] = 0.0;
    }

    ix = 0;
    b = (n - 1) * lda + 1;
    iac = 1;
    while (((lda > 0) && (iac <= b)) || ((lda < 0) && (iac >= b))) {
      int32_T c;
      int32_T iy;
      iy = 0;
      c = (iac + m) - 1;
      for (ia = iac; ia <= c; ia++) {
        y[iy] += A[ia - 1] * x[ix];
        iy++;
      }

      ix++;
      iac += lda;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE_computeGrad_StoreHx(szdozZxcClCeUpd1TsA9nJF_Contr_T *obj,
  const real_T H[16], const real_T f[4], const real_T x[5])
{
  int32_T b_ixlast;
  int32_T b_k;
  switch (obj->objtype) {
   case 5:
    for (b_ixlast = 0; b_ixlast <= obj->nvar - 2; b_ixlast++) {
      obj->grad[b_ixlast] = 0.0;
    }

    obj->grad[obj->nvar - 1] = obj->gammaScalar;
    break;

   case 3:
    ControlsMFE25_xgemv(obj->nvar, obj->nvar, H, obj->nvar, x, obj->Hx);
    for (b_ixlast = 0; b_ixlast < obj->nvar; b_ixlast++) {
      b_k = b_ixlast;
      obj->grad[b_k] = obj->Hx[b_k];
    }

    if (obj->hasLinear && (obj->nvar >= 1)) {
      b_ixlast = obj->nvar - 1;
      for (b_k = 0; b_k <= b_ixlast; b_k++) {
        obj->grad[b_k] += f[b_k];
      }
    }
    break;

   default:
    ControlsMFE25_xgemv(obj->nvar, obj->nvar, H, obj->nvar, x, obj->Hx);
    for (b_ixlast = obj->nvar; b_ixlast + 1 < 5; b_ixlast++) {
      obj->Hx[b_ixlast] = 0.0 * x[b_ixlast];
    }

    obj->grad[0] = obj->Hx[0];
    obj->grad[1] = obj->Hx[1];
    obj->grad[2] = obj->Hx[2];
    obj->grad[3] = obj->Hx[3];
    if (obj->hasLinear && (obj->nvar >= 1)) {
      b_ixlast = obj->nvar - 1;
      for (b_k = 0; b_k <= b_ixlast; b_k++) {
        obj->grad[b_k] += f[b_k];
      }
    }
    break;
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE_computeFval_ReuseHx(const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *obj, real_T workspace[50], const real_T f[4],
  const real_T x[5])
{
  real_T val;
  int32_T c_i;
  int32_T ixlast;
  switch (obj->objtype) {
   case 5:
    val = x[obj->nvar - 1] * obj->gammaScalar;
    break;

   case 3:
    if (obj->hasLinear) {
      for (c_i = 0; c_i < obj->nvar; c_i++) {
        ixlast = c_i;
        workspace[ixlast] = 0.5 * obj->Hx[ixlast] + f[ixlast];
      }

      val = 0.0;
      if (obj->nvar >= 1) {
        ixlast = obj->nvar;
        for (c_i = 0; c_i < ixlast; c_i++) {
          val += x[c_i] * workspace[c_i];
        }
      }
    } else {
      val = 0.0;
      if (obj->nvar >= 1) {
        ixlast = obj->nvar;
        for (c_i = 0; c_i < ixlast; c_i++) {
          val += x[c_i] * obj->Hx[c_i];
        }
      }

      val *= 0.5;
    }
    break;

   default:
    if (obj->hasLinear) {
      for (c_i = 0; c_i < obj->nvar; c_i++) {
        ixlast = c_i;
        workspace[ixlast] = f[ixlast];
      }

      for (ixlast = 0; ixlast <= 3 - obj->nvar; ixlast++) {
        workspace[obj->nvar + ixlast] = 0.0;
      }

      workspace[0] += 0.5 * obj->Hx[0];
      workspace[1] += 0.5 * obj->Hx[1];
      workspace[2] += 0.5 * obj->Hx[2];
      workspace[3] += 0.5 * obj->Hx[3];
      val = x[0] * workspace[0];
      val += x[1] * workspace[1];
      val += x[2] * workspace[2];
      val += x[3] * workspace[3];
    } else {
      val = x[0] * obj->Hx[0];
      val += x[1] * obj->Hx[1];
      val += x[2] * obj->Hx[2];
      val += x[3] * obj->Hx[3];
      val *= 0.5;
      for (ixlast = obj->nvar; ixlast + 1 < 5; ixlast++) {
        val += x[ixlast] * 0.0;
      }
    }
    break;
  }

  return val;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_xrotg(real_T *a, real_T *b, real_T *c, real_T *s)
{
  real_T absa;
  real_T absb;
  real_T roe;
  real_T scale;
  roe = *b;
  absa = fabs(*a);
  absb = fabs(*b);
  if (absa > absb) {
    roe = *a;
  }

  scale = absa + absb;
  if (scale == 0.0) {
    *s = 0.0;
    *c = 1.0;
    *a = 0.0;
    *b = 0.0;
  } else {
    real_T ads;
    real_T bds;
    ads = absa / scale;
    bds = absb / scale;
    scale *= sqrt(ads * ads + bds * bds);
    if (roe < 0.0) {
      scale = -scale;
    }

    *c = *a / scale;
    *s = *b / scale;
    if (absa > absb) {
      *b = *s;
    } else if (*c != 0.0) {
      *b = 1.0 / *c;
    } else {
      *b = 1.0;
    }

    *a = scale;
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_deleteColMoveEnd(sisnsZ1AM9QRiMKnwqarOXF_Contr_T *obj,
  int32_T idx)
{
  real_T b_s;
  real_T b_temp;
  real_T c_c;
  int32_T b_ix;
  int32_T d_k;
  int32_T i;
  int32_T ix;
  int32_T u0;
  if (obj->usedPivoting) {
    i = 1;
    while ((i <= obj->ncols) && (obj->jpvt[i - 1] != idx)) {
      i++;
    }

    idx = i;
  }

  if (idx >= obj->ncols) {
    obj->ncols--;
  } else {
    obj->jpvt[idx - 1] = obj->jpvt[obj->ncols - 1];
    for (i = 0; i < obj->minRowCol; i++) {
      u0 = i;
      obj->QR[u0 + 5 * (idx - 1)] = obj->QR[(obj->ncols - 1) * 5 + u0];
    }

    obj->ncols--;
    u0 = obj->mrows;
    i = obj->ncols;
    if (u0 <= i) {
      i = u0;
    }

    obj->minRowCol = i;
    if (idx < obj->mrows) {
      int32_T QRk0;
      int32_T idxRotGCol;
      u0 = obj->mrows - 1;
      i = obj->ncols;
      if (u0 <= i) {
        i = u0;
      }

      u0 = i;
      idxRotGCol = (idx - 1) * 5;
      while (u0 >= idx) {
        b_temp = obj->QR[u0 + idxRotGCol];
        ControlsMFE25_xrotg(&obj->QR[(u0 + idxRotGCol) - 1], &b_temp, &c_c, &b_s);
        obj->QR[u0 + idxRotGCol] = b_temp;
        obj->QR[u0 + 5 * (u0 - 1)] = 0.0;
        QRk0 = 5 * idx + u0;
        b_ix = obj->ncols - idx;
        if (b_ix >= 1) {
          ix = QRk0 - 1;
          for (d_k = 0; d_k < b_ix; d_k++) {
            b_temp = c_c * obj->QR[ix] + b_s * obj->QR[QRk0];
            obj->QR[QRk0] = c_c * obj->QR[QRk0] - b_s * obj->QR[ix];
            obj->QR[ix] = b_temp;
            QRk0 += 5;
            ix += 5;
          }
        }

        QRk0 = (u0 - 1) * 5;
        if (obj->mrows >= 1) {
          b_ix = QRk0 + 5;
          for (ix = 0; ix < obj->mrows; ix++) {
            b_temp = c_c * obj->Q[QRk0] + b_s * obj->Q[b_ix];
            obj->Q[b_ix] = c_c * obj->Q[b_ix] - b_s * obj->Q[QRk0];
            obj->Q[QRk0] = b_temp;
            b_ix++;
            QRk0++;
          }
        }

        u0--;
      }

      for (u0 = idx + 1; u0 <= i; u0++) {
        idxRotGCol = (u0 - 1) * 5;
        b_temp = obj->QR[u0 + idxRotGCol];
        ControlsMFE25_xrotg(&obj->QR[(u0 + idxRotGCol) - 1], &b_temp, &c_c, &b_s);
        obj->QR[u0 + idxRotGCol] = b_temp;
        QRk0 = u0 * 6;
        idxRotGCol = obj->ncols - u0;
        if (idxRotGCol >= 1) {
          b_ix = QRk0 - 1;
          for (ix = 0; ix < idxRotGCol; ix++) {
            b_temp = c_c * obj->QR[b_ix] + b_s * obj->QR[QRk0];
            obj->QR[QRk0] = c_c * obj->QR[QRk0] - b_s * obj->QR[b_ix];
            obj->QR[b_ix] = b_temp;
            QRk0 += 5;
            b_ix += 5;
          }
        }

        QRk0 = (u0 - 1) * 5;
        if (obj->mrows >= 1) {
          idxRotGCol = QRk0 + 5;
          for (b_ix = 0; b_ix < obj->mrows; b_ix++) {
            b_temp = c_c * obj->Q[QRk0] + b_s * obj->Q[idxRotGCol];
            obj->Q[idxRotGCol] = c_c * obj->Q[idxRotGCol] - b_s * obj->Q[QRk0];
            obj->Q[QRk0] = b_temp;
            idxRotGCol++;
            QRk0++;
          }
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void Control_computeProjectedHessian(const real_T H[16],
  sY034dY3cx1IgSIMa0jtlQE_Contr_T *cholmanager, const
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace)
{
  int32_T ar;
  int32_T br;
  int32_T c;
  int32_T cr;
  int32_T ia;
  int32_T ib;
  int32_T lastColC;
  int32_T mNull;
  int32_T nVars;
  int32_T nullStart;
  nVars = qrmanager->mrows;
  mNull = qrmanager->mrows - qrmanager->ncols;
  nullStart = 5 * qrmanager->ncols;
  if ((qrmanager->mrows != 0) && (mNull != 0)) {
    br = nullStart;
    lastColC = (mNull - 1) * 10;
    for (cr = 0; cr <= lastColC; cr += 10) {
      ar = cr;
      ib = cr + nVars;
      while (ar + 1 <= ib) {
        memspace->workspace_double[ar] = 0.0;
        ar++;
      }
    }

    for (cr = 0; cr <= lastColC; cr += 10) {
      ar = -1;
      ib = br;
      c = br + nVars;
      while (ib + 1 <= c) {
        int32_T b_ic;
        int32_T d;
        ia = ar;
        b_ic = cr;
        d = cr + nVars;
        while (b_ic + 1 <= d) {
          ia++;
          memspace->workspace_double[b_ic] += qrmanager->Q[ib] * H[ia];
          b_ic++;
        }

        ar += nVars;
        ib++;
      }

      br += 5;
    }
  }

  if (mNull != 0) {
    br = (mNull - 1) * 5;
    for (lastColC = 0; lastColC <= br; lastColC += 5) {
      cr = lastColC;
      ar = lastColC + mNull;
      while (cr + 1 <= ar) {
        cholmanager->FMat[cr] = 0.0;
        cr++;
      }
    }

    lastColC = -1;
    for (cr = 0; cr <= br; cr += 5) {
      ar = nullStart;
      ib = cr;
      c = cr + mNull;
      while (ib + 1 <= c) {
        real_T temp;
        temp = 0.0;
        for (ia = 1; ia - 1 < nVars; ia++) {
          temp += qrmanager->Q[(ia + ar) - 1] * memspace->workspace_double[ia +
            lastColC];
        }

        cholmanager->FMat[ib] += temp;
        ar += 5;
        ib++;
      }

      lastColC += 10;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static int32_T ControlsMFE25_ixamax(int32_T n, const real_T x[25])
{
  int32_T idxmax;
  int32_T k;
  if (n < 1) {
    idxmax = 0;
  } else {
    idxmax = 1;
    if (n > 1) {
      real_T smax;
      int32_T ix;
      ix = 0;
      smax = fabs(x[0]);
      for (k = 2; k <= n; k++) {
        real_T s;
        ix += 6;
        s = fabs(x[ix]);
        if (s > smax) {
          idxmax = k;
          smax = s;
        }
      }
    }
  }

  return idxmax;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_fullColLDL2_(sY034dY3cx1IgSIMa0jtlQE_Contr_T *obj,
  int32_T NColsRemain, real_T REG_PRIMAL)
{
  int32_T j;
  int32_T jA;
  int32_T lastDiag;
  for (lastDiag = 0; lastDiag < NColsRemain; lastDiag++) {
    real_T alpha1;
    int32_T LD_diagOffset;
    int32_T subMatrixDim;
    LD_diagOffset = 6 * lastDiag;
    if (fabs(obj->FMat[LD_diagOffset]) <= obj->regTol_) {
      obj->FMat[LD_diagOffset] += REG_PRIMAL;
    }

    alpha1 = -1.0 / obj->FMat[LD_diagOffset];
    subMatrixDim = (NColsRemain - lastDiag) - 2;
    for (jA = 0; jA <= subMatrixDim; jA++) {
      obj->workspace_[jA] = obj->FMat[(LD_diagOffset + jA) + 1];
    }

    if (!(alpha1 == 0.0)) {
      int32_T jy;
      jA = LD_diagOffset + 6;
      jy = 0;
      for (j = 0; j <= subMatrixDim; j++) {
        if (obj->workspace_[jy] != 0.0) {
          real_T temp;
          int32_T b;
          int32_T ijA;
          int32_T ix;
          temp = obj->workspace_[jy] * alpha1;
          ix = 0;
          ijA = jA;
          b = subMatrixDim + jA;
          while (ijA + 1 <= b + 1) {
            obj->FMat[ijA] += obj->workspace_[ix] * temp;
            ix++;
            ijA++;
          }
        }

        jy++;
        jA += 5;
      }
    }

    for (jA = 1; jA - 1 <= subMatrixDim; jA++) {
      obj->FMat[LD_diagOffset + jA] /= obj->FMat[LD_diagOffset];
    }
  }

  lastDiag = (NColsRemain - 1) * 6;
  if (fabs(obj->FMat[lastDiag]) <= obj->regTol_) {
    obj->FMat[lastDiag] += REG_PRIMAL;
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_xgemv_l(int32_T m, int32_T n, const real_T A[25],
  int32_T ia0, const real_T x[50], real_T y[5])
{
  int32_T ia;
  int32_T iac;
  int32_T ix;
  if (m != 0) {
    int32_T b;
    for (ix = 0; ix < m; ix++) {
      y[ix] = 0.0;
    }

    ix = 0;
    b = (n - 1) * 5 + ia0;
    for (iac = ia0; iac <= b; iac += 5) {
      int32_T c;
      int32_T iy;
      iy = 0;
      c = (iac + m) - 1;
      for (ia = iac; ia <= c; ia++) {
        y[iy] += A[ia - 1] * x[ix];
        iy++;
      }

      ix++;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_compute_deltax(const real_T H[16],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace, const sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager,
  sY034dY3cx1IgSIMa0jtlQE_Contr_T *cholmanager, const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective)
{
  int32_T b_A_maxDiag_idx;
  int32_T b_jA;
  int32_T b_jjA;
  int32_T c_ix;
  int32_T d;
  int32_T mNull;
  int32_T nVar;
  int32_T nullStartIdx;
  nVar = qrmanager->mrows - 1;
  mNull = qrmanager->mrows - qrmanager->ncols;
  b_A_maxDiag_idx = objective->objtype;
  if (mNull <= 0) {
    for (mNull = 0; mNull <= nVar; mNull++) {
      solution->searchDir[mNull] = 0.0;
    }
  } else {
    for (nullStartIdx = 0; nullStartIdx <= nVar; nullStartIdx++) {
      b_jA = nullStartIdx;
      solution->searchDir[b_jA] = -objective->grad[b_jA];
    }

    if (qrmanager->ncols <= 0) {
      if (b_A_maxDiag_idx == 3) {
        real_T b_SCALED_REG_PRIMAL;
        b_SCALED_REG_PRIMAL = 1.4901161193847656E-6 * (real_T)qrmanager->mrows;
        cholmanager->ndims = qrmanager->mrows;
        for (mNull = 0; mNull <= nVar; mNull++) {
          b_A_maxDiag_idx = mNull;
          nullStartIdx = (nVar + 1) * b_A_maxDiag_idx;
          b_A_maxDiag_idx *= 5;
          for (b_jA = 1; b_jA - 1 <= nVar; b_jA++) {
            cholmanager->FMat[(b_A_maxDiag_idx + b_jA) - 1] = H[(nullStartIdx +
              b_jA) - 1];
          }
        }

        mNull = ControlsMFE25_ixamax(qrmanager->mrows, cholmanager->FMat) - 1;
        cholmanager->regTol_ = fmax(fabs(cholmanager->FMat[5 * mNull + mNull]) *
          2.2204460492503131E-16, fabs(b_SCALED_REG_PRIMAL));
        ControlsMFE25_fullColLDL2_(cholmanager, qrmanager->mrows,
          b_SCALED_REG_PRIMAL);
        if (cholmanager->ConvexCheck) {
          mNull = 0;
          int32_T exitg1;
          do {
            exitg1 = 0;
            if (mNull <= nVar) {
              b_A_maxDiag_idx = mNull;
              if (cholmanager->FMat[5 * b_A_maxDiag_idx + b_A_maxDiag_idx] <=
                  0.0) {
                cholmanager->info = -b_A_maxDiag_idx - 1;
                exitg1 = 1;
              } else {
                mNull++;
              }
            } else {
              cholmanager->ConvexCheck = false;
              exitg1 = 1;
            }
          } while (exitg1 == 0);
        }

        if (cholmanager->info != 0) {
          solution->state = -6;
        } else {
          nVar = cholmanager->ndims - 1;
          if (cholmanager->ndims != 0) {
            for (mNull = 0; mNull <= nVar; mNull++) {
              nullStartIdx = mNull * 5 + mNull;
              b_A_maxDiag_idx = nVar - mNull;
              for (b_jA = 1; b_jA - 1 < b_A_maxDiag_idx; b_jA++) {
                b_jjA = mNull + b_jA;
                solution->searchDir[b_jjA] -= cholmanager->FMat[nullStartIdx +
                  b_jA] * solution->searchDir[mNull];
              }
            }
          }

          for (nVar = 0; nVar < cholmanager->ndims; nVar++) {
            mNull = nVar;
            solution->searchDir[mNull] /= cholmanager->FMat[5 * mNull + mNull];
          }

          if (cholmanager->ndims != 0) {
            for (nVar = cholmanager->ndims - 1; nVar + 1 > 0; nVar--) {
              mNull = nVar * 5;
              b_SCALED_REG_PRIMAL = solution->searchDir[nVar];
              for (nullStartIdx = cholmanager->ndims; nullStartIdx >= nVar + 2;
                   nullStartIdx--) {
                b_SCALED_REG_PRIMAL -= cholmanager->FMat[(mNull + nullStartIdx)
                  - 1] * solution->searchDir[nullStartIdx - 1];
              }

              solution->searchDir[nVar] = b_SCALED_REG_PRIMAL;
            }
          }
        }
      }
    } else {
      nullStartIdx = 5 * qrmanager->ncols + 1;
      if (b_A_maxDiag_idx == 5) {
        for (b_A_maxDiag_idx = 0; b_A_maxDiag_idx < mNull; b_A_maxDiag_idx++) {
          memspace->workspace_double[b_A_maxDiag_idx] = -qrmanager->Q
            [(qrmanager->ncols + b_A_maxDiag_idx) * 5 + nVar];
        }

        ControlsMFE25_xgemv_l(qrmanager->mrows, mNull, qrmanager->Q,
                              nullStartIdx, memspace->workspace_double,
                              solution->searchDir);
      } else {
        real_T b_SCALED_REG_PRIMAL;
        if (b_A_maxDiag_idx == 3) {
          Control_computeProjectedHessian(H, cholmanager, qrmanager, memspace);
        }

        b_SCALED_REG_PRIMAL = 1.4901161193847656E-6 * (real_T)mNull;
        cholmanager->ndims = mNull;
        b_A_maxDiag_idx = ControlsMFE25_ixamax(mNull, cholmanager->FMat) - 1;
        cholmanager->regTol_ = fmax(fabs(cholmanager->FMat[5 * b_A_maxDiag_idx +
          b_A_maxDiag_idx]) * 2.2204460492503131E-16, b_SCALED_REG_PRIMAL);
        ControlsMFE25_fullColLDL2_(cholmanager, mNull, b_SCALED_REG_PRIMAL);
        if (cholmanager->ConvexCheck) {
          b_A_maxDiag_idx = 0;
          int32_T exitg1;
          do {
            exitg1 = 0;
            if (b_A_maxDiag_idx <= mNull - 1) {
              if (cholmanager->FMat[5 * b_A_maxDiag_idx + b_A_maxDiag_idx] <=
                  0.0) {
                cholmanager->info = -b_A_maxDiag_idx - 1;
                exitg1 = 1;
              } else {
                b_A_maxDiag_idx++;
              }
            } else {
              cholmanager->ConvexCheck = false;
              exitg1 = 1;
            }
          } while (exitg1 == 0);
        }

        if (cholmanager->info != 0) {
          solution->state = -6;
        } else {
          int32_T ix;
          if (nVar + 1 != 0) {
            for (b_A_maxDiag_idx = 0; b_A_maxDiag_idx < mNull; b_A_maxDiag_idx++)
            {
              memspace->workspace_double[b_A_maxDiag_idx] = 0.0;
            }

            b_A_maxDiag_idx = 0;
            b_jA = (mNull - 1) * 5 + nullStartIdx;
            for (b_jjA = nullStartIdx; b_jjA <= b_jA; b_jjA += 5) {
              ix = 0;
              b_SCALED_REG_PRIMAL = 0.0;
              d = b_jjA + nVar;
              for (c_ix = b_jjA; c_ix <= d; c_ix++) {
                b_SCALED_REG_PRIMAL += qrmanager->Q[c_ix - 1] * objective->
                  grad[ix];
                ix++;
              }

              memspace->workspace_double[b_A_maxDiag_idx] +=
                -b_SCALED_REG_PRIMAL;
              b_A_maxDiag_idx++;
            }
          }

          b_A_maxDiag_idx = cholmanager->ndims - 1;
          if (cholmanager->ndims != 0) {
            for (b_jA = 0; b_jA <= b_A_maxDiag_idx; b_jA++) {
              b_jjA = b_jA * 5 + b_jA;
              ix = b_A_maxDiag_idx - b_jA;
              for (d = 1; d - 1 < ix; d++) {
                c_ix = b_jA + d;
                memspace->workspace_double[c_ix] -= cholmanager->FMat[b_jjA + d]
                  * memspace->workspace_double[b_jA];
              }
            }
          }

          for (b_A_maxDiag_idx = 0; b_A_maxDiag_idx < cholmanager->ndims;
               b_A_maxDiag_idx++) {
            b_jA = b_A_maxDiag_idx;
            memspace->workspace_double[b_jA] /= cholmanager->FMat[5 * b_jA +
              b_jA];
          }

          if (cholmanager->ndims != 0) {
            for (b_A_maxDiag_idx = cholmanager->ndims - 1; b_A_maxDiag_idx + 1 >
                 0; b_A_maxDiag_idx--) {
              b_jA = b_A_maxDiag_idx * 5;
              b_SCALED_REG_PRIMAL = memspace->workspace_double[b_A_maxDiag_idx];
              for (b_jjA = cholmanager->ndims; b_jjA >= b_A_maxDiag_idx + 2;
                   b_jjA--) {
                b_SCALED_REG_PRIMAL -= cholmanager->FMat[(b_jA + b_jjA) - 1] *
                  memspace->workspace_double[b_jjA - 1];
              }

              memspace->workspace_double[b_A_maxDiag_idx] = b_SCALED_REG_PRIMAL;
            }
          }

          ControlsMFE25_xgemv_l(nVar + 1, mNull, qrmanager->Q, nullStartIdx,
                                memspace->workspace_double, solution->searchDir);
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE25_xnrm2_i(int32_T n, const real_T x[5])
{
  real_T y;
  int32_T k;
  y = 0.0;
  if (n >= 1) {
    if (n == 1) {
      y = fabs(x[0]);
    } else {
      real_T scale;
      scale = 3.3121686421112381E-170;
      for (k = 0; k < n; k++) {
        real_T absxk;
        absxk = fabs(x[k]);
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

      y = scale * sqrt(y);
    }
  }

  return y;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_xgemv_lj(int32_T m, const real_T A[5], const real_T x
  [5], real_T y[50])
{
  real_T c;
  int32_T ia;
  int32_T ix;
  y[0] = -y[0];
  ix = 0;
  c = 0.0;
  for (ia = 1; ia <= m; ia++) {
    c += A[ia - 1] * x[ix];
    ix++;
  }

  y[0] += c;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_xgemv_ljp(int32_T m, const real_T A[5], const real_T
  x[5], real_T y[50])
{
  real_T c;
  int32_T ia;
  int32_T ix;
  y[10] = 0.0;
  ix = 0;
  c = 0.0;
  for (ia = 1; ia <= m; ia++) {
    c += A[ia - 1] * x[ix];
    ix++;
  }

  y[10] += c;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_ratiotest(const real_T solution_xstar[5], const real_T
  solution_searchDir[5], real_T workspace[50], int32_T workingset_nVar, const
  real_T workingset_Aineq[5], real_T workingset_bineq, const real_T
  workingset_lb[5], const real_T workingset_ub[5], const int32_T
  workingset_indexLB[5], const int32_T workingset_indexUB[5], const int32_T
  workingset_sizes[5], const int32_T workingset_isActiveIdx[6], const boolean_T
  workingset_isActiveConstr[10], const int32_T workingset_nWConstr[5], real_T
  *toldelta, real_T *alpha, boolean_T *newBlocking, int32_T *constrType, int32_T
  *constrIdx)
{
  real_T alphaTemp;
  real_T denomTol;
  real_T p_max;
  real_T phaseOneCorrectionP;
  real_T phaseOneCorrectionX;
  real_T pk_corrected;
  int32_T b_idx;
  *alpha = 1.0E+30;
  *newBlocking = false;
  *constrType = 0;
  *constrIdx = 0;
  p_max = 0.0;
  denomTol = 2.2204460492503131E-13 * ControlsMFE25_xnrm2_i(workingset_nVar,
    solution_searchDir);
  if (workingset_nWConstr[2] < 1) {
    workspace[0] = workingset_bineq;
    ControlsMFE25_xgemv_lj(workingset_nVar, workingset_Aineq, solution_xstar,
      workspace);
    ControlsMFE25_xgemv_ljp(workingset_nVar, workingset_Aineq,
      solution_searchDir, workspace);
    if ((workspace[10] > denomTol) &&
        (!workingset_isActiveConstr[workingset_isActiveIdx[2] - 1])) {
      alphaTemp = fmin(fabs(workspace[0] - *toldelta), (1.0E-8 - workspace[0]) +
                       *toldelta) / workspace[10];
      if ((alphaTemp <= 1.0E+30) && (fabs(workspace[10]) > 0.0)) {
        *alpha = alphaTemp;
        *constrType = 3;
        *constrIdx = 1;
        *newBlocking = true;
      }

      alphaTemp = fmin(fabs(workspace[0]), 1.0E-8 - workspace[0]) / workspace[10];
      if (alphaTemp < *alpha) {
        *alpha = alphaTemp;
        *constrType = 3;
        *constrIdx = 1;
        *newBlocking = true;
        p_max = fabs(workspace[10]);
      }
    }
  }

  if (workingset_nWConstr[3] < workingset_sizes[3]) {
    phaseOneCorrectionX = solution_xstar[workingset_nVar - 1] * 0.0;
    phaseOneCorrectionP = solution_searchDir[workingset_nVar - 1] * 0.0;
    for (b_idx = 0; b_idx <= workingset_sizes[3] - 2; b_idx++) {
      pk_corrected = -solution_searchDir[workingset_indexLB[b_idx] - 1] -
        phaseOneCorrectionP;
      if ((pk_corrected > denomTol) && (!workingset_isActiveConstr
           [(workingset_isActiveIdx[3] + b_idx) - 1])) {
        alphaTemp = ((-solution_xstar[workingset_indexLB[b_idx] - 1] -
                      workingset_lb[workingset_indexLB[b_idx] - 1]) - *toldelta)
          - phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if ((alphaTemp <= *alpha) && (fabs(pk_corrected) > p_max)) {
          *alpha = alphaTemp;
          *constrType = 4;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
        }

        alphaTemp = (-solution_xstar[workingset_indexLB[b_idx] - 1] -
                     workingset_lb[workingset_indexLB[b_idx] - 1]) -
          phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if (alphaTemp < *alpha) {
          *alpha = alphaTemp;
          *constrType = 4;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
          p_max = fabs(pk_corrected);
        }
      }
    }

    if ((-solution_searchDir[workingset_indexLB[workingset_sizes[3] - 1] - 1] >
         denomTol) && (!workingset_isActiveConstr[(workingset_isActiveIdx[3] +
          workingset_sizes[3]) - 2])) {
      alphaTemp = (-solution_xstar[workingset_indexLB[workingset_sizes[3] - 1] -
                   1] - workingset_lb[workingset_indexLB[workingset_sizes[3] - 1]
                   - 1]) - *toldelta;
      alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) /
        -solution_searchDir[workingset_indexLB[workingset_sizes[3] - 1] - 1];
      if ((alphaTemp <= *alpha) && (fabs
           (solution_searchDir[workingset_indexLB[workingset_sizes[3] - 1] - 1])
           > p_max)) {
        *alpha = alphaTemp;
        *constrType = 4;
        *constrIdx = workingset_sizes[3];
        *newBlocking = true;
      }

      alphaTemp = -solution_xstar[workingset_indexLB[workingset_sizes[3] - 1] -
        1] - workingset_lb[workingset_indexLB[workingset_sizes[3] - 1] - 1];
      alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) /
        -solution_searchDir[workingset_indexLB[workingset_sizes[3] - 1] - 1];
      if (alphaTemp < *alpha) {
        *alpha = alphaTemp;
        *constrType = 4;
        *constrIdx = workingset_sizes[3];
        *newBlocking = true;
        p_max = fabs(solution_searchDir[workingset_indexLB[workingset_sizes[3] -
                     1] - 1]);
      }
    }
  }

  if (workingset_nWConstr[4] < workingset_sizes[4]) {
    phaseOneCorrectionX = solution_xstar[workingset_nVar - 1] * 0.0;
    phaseOneCorrectionP = solution_searchDir[workingset_nVar - 1] * 0.0;
    for (b_idx = 0; b_idx < workingset_sizes[4]; b_idx++) {
      pk_corrected = solution_searchDir[workingset_indexUB[b_idx] - 1] -
        phaseOneCorrectionP;
      if ((pk_corrected > denomTol) && (!workingset_isActiveConstr
           [(workingset_isActiveIdx[4] + b_idx) - 1])) {
        alphaTemp = ((solution_xstar[workingset_indexUB[b_idx] - 1] -
                      workingset_ub[workingset_indexUB[b_idx] - 1]) - *toldelta)
          - phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if ((alphaTemp <= *alpha) && (fabs(pk_corrected) > p_max)) {
          *alpha = alphaTemp;
          *constrType = 5;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
        }

        alphaTemp = (solution_xstar[workingset_indexUB[b_idx] - 1] -
                     workingset_ub[workingset_indexUB[b_idx] - 1]) -
          phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if (alphaTemp < *alpha) {
          *alpha = alphaTemp;
          *constrType = 5;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
          p_max = fabs(pk_corrected);
        }
      }
    }
  }

  *toldelta += 6.608625846508183E-7;
  if (p_max > 0.0) {
    *alpha = fmax(*alpha, 6.608625846508183E-7 / p_max);
  }

  *newBlocking = (((!*newBlocking) || (!(*alpha > 1.0))) && (*newBlocking));
  *alpha = fmin(*alpha, 1.0);
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_feasibleratiotest(const real_T solution_xstar[5],
  const real_T solution_searchDir[5], real_T workspace[50], int32_T
  workingset_nVar, const real_T workingset_Aineq[5], real_T workingset_bineq,
  const real_T workingset_lb[5], const real_T workingset_ub[5], const int32_T
  workingset_indexLB[5], const int32_T workingset_indexUB[5], const int32_T
  workingset_sizes[5], const int32_T workingset_isActiveIdx[6], const boolean_T
  workingset_isActiveConstr[10], const int32_T workingset_nWConstr[5], boolean_T
  isPhaseOne, real_T *alpha, boolean_T *newBlocking, int32_T *constrType,
  int32_T *constrIdx)
{
  real_T alphaTemp;
  real_T denomTol;
  real_T phaseOneCorrectionP;
  real_T phaseOneCorrectionX;
  real_T pk_corrected;
  int32_T b_idx;
  *alpha = 1.0E+30;
  *newBlocking = false;
  *constrType = 0;
  *constrIdx = 0;
  denomTol = 2.2204460492503131E-13 * ControlsMFE25_xnrm2_i(workingset_nVar,
    solution_searchDir);
  if (workingset_nWConstr[2] < 1) {
    workspace[0] = workingset_bineq;
    ControlsMFE25_xgemv_lj(workingset_nVar, workingset_Aineq, solution_xstar,
      workspace);
    ControlsMFE25_xgemv_ljp(workingset_nVar, workingset_Aineq,
      solution_searchDir, workspace);
    if ((workspace[10] > denomTol) &&
        (!workingset_isActiveConstr[workingset_isActiveIdx[2] - 1])) {
      alphaTemp = fmin(fabs(workspace[0]), 1.0E-8 - workspace[0]) / workspace[10];
      if (alphaTemp < 1.0E+30) {
        *alpha = alphaTemp;
        *constrType = 3;
        *constrIdx = 1;
        *newBlocking = true;
      }
    }
  }

  if (workingset_nWConstr[3] < workingset_sizes[3]) {
    phaseOneCorrectionX = solution_xstar[workingset_nVar - 1] * (real_T)
      isPhaseOne;
    phaseOneCorrectionP = solution_searchDir[workingset_nVar - 1] * (real_T)
      isPhaseOne;
    for (b_idx = 0; b_idx <= workingset_sizes[3] - 2; b_idx++) {
      pk_corrected = -solution_searchDir[workingset_indexLB[b_idx] - 1] -
        phaseOneCorrectionP;
      if ((pk_corrected > denomTol) && (!workingset_isActiveConstr
           [(workingset_isActiveIdx[3] + b_idx) - 1])) {
        alphaTemp = (-solution_xstar[workingset_indexLB[b_idx] - 1] -
                     workingset_lb[workingset_indexLB[b_idx] - 1]) -
          phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if (alphaTemp < *alpha) {
          *alpha = alphaTemp;
          *constrType = 4;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
        }
      }
    }

    if ((-solution_searchDir[workingset_indexLB[workingset_sizes[3] - 1] - 1] >
         denomTol) && (!workingset_isActiveConstr[(workingset_isActiveIdx[3] +
          workingset_sizes[3]) - 2])) {
      alphaTemp = -solution_xstar[workingset_indexLB[workingset_sizes[3] - 1] -
        1] - workingset_lb[workingset_indexLB[workingset_sizes[3] - 1] - 1];
      alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) /
        -solution_searchDir[workingset_indexLB[workingset_sizes[3] - 1] - 1];
      if (alphaTemp < *alpha) {
        *alpha = alphaTemp;
        *constrType = 4;
        *constrIdx = workingset_sizes[3];
        *newBlocking = true;
      }
    }
  }

  if (workingset_nWConstr[4] < workingset_sizes[4]) {
    phaseOneCorrectionX = solution_xstar[workingset_nVar - 1] * (real_T)
      isPhaseOne;
    phaseOneCorrectionP = solution_searchDir[workingset_nVar - 1] * (real_T)
      isPhaseOne;
    for (b_idx = 0; b_idx < workingset_sizes[4]; b_idx++) {
      pk_corrected = solution_searchDir[workingset_indexUB[b_idx] - 1] -
        phaseOneCorrectionP;
      if ((pk_corrected > denomTol) && (!workingset_isActiveConstr
           [(workingset_isActiveIdx[4] + b_idx) - 1])) {
        alphaTemp = (solution_xstar[workingset_indexUB[b_idx] - 1] -
                     workingset_ub[workingset_indexUB[b_idx] - 1]) -
          phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if (alphaTemp < *alpha) {
          *alpha = alphaTemp;
          *constrType = 5;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
        }
      }
    }
  }

  if (!isPhaseOne) {
    *newBlocking = (((!*newBlocking) || (!(*alpha > 1.0))) && (*newBlocking));
    *alpha = fmin(*alpha, 1.0);
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void Cont_addBoundToActiveSetMatrix_(s18w5MCz6685sBFJwJZKJdG_Contr_T *obj,
  int32_T TYPE, int32_T idx_local)
{
  int32_T colOffset;
  int32_T idx;
  int32_T idx_bnd_local;
  obj->nWConstr[TYPE - 1]++;
  obj->isActiveConstr[(obj->isActiveIdx[TYPE - 1] + idx_local) - 2] = true;
  obj->nActiveConstr++;
  obj->Wid[obj->nActiveConstr - 1] = TYPE;
  obj->Wlocalidx[obj->nActiveConstr - 1] = idx_local;
  colOffset = (obj->nActiveConstr - 1) * 5 - 1;
  if (TYPE == 5) {
    idx_bnd_local = obj->indexUB[idx_local - 1];
    obj->bwset[obj->nActiveConstr - 1] = obj->ub[obj->indexUB[idx_local - 1] - 1];
  } else {
    idx_bnd_local = obj->indexLB[idx_local - 1];
    obj->bwset[obj->nActiveConstr - 1] = obj->lb[obj->indexLB[idx_local - 1] - 1];
  }

  for (idx = 0; idx <= idx_bnd_local - 2; idx++) {
    obj->ATwset[(idx + colOffset) + 1] = 0.0;
  }

  obj->ATwset[idx_bnd_local + colOffset] = (real_T)(TYPE == 5) * 2.0 - 1.0;
  for (idx_bnd_local++; idx_bnd_local <= obj->nVar; idx_bnd_local++) {
    obj->ATwset[idx_bnd_local + colOffset] = 0.0;
  }

  switch (obj->probType) {
   case 3:
   case 2:
    break;

   default:
    obj->ATwset[obj->nVar + colOffset] = -1.0;
    break;
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_compute_lambda(real_T workspace[50],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, const
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager)
{
  int32_T c_idx;
  int32_T ia;
  int32_T iac;
  int32_T idxQR;
  if (qrmanager->ncols > 0) {
    real_T c;
    boolean_T guard1;
    guard1 = false;
    if (objective->objtype != 4) {
      boolean_T nonDegenerate;
      c = 100.0 * (real_T)qrmanager->mrows * 2.2204460492503131E-16;
      nonDegenerate = ((qrmanager->mrows > 0) && (qrmanager->ncols > 0));
      if (nonDegenerate) {
        boolean_T guard2;
        c_idx = qrmanager->ncols;
        guard2 = false;
        if (qrmanager->mrows < qrmanager->ncols) {
          idxQR = (qrmanager->ncols - 1) * 5 + qrmanager->mrows;
          while ((c_idx > qrmanager->mrows) && (fabs(qrmanager->QR[idxQR - 1]) >=
                  c)) {
            c_idx--;
            idxQR -= 5;
          }

          nonDegenerate = (c_idx == qrmanager->mrows);
          if (!nonDegenerate) {
          } else {
            guard2 = true;
          }
        } else {
          guard2 = true;
        }

        if (guard2) {
          idxQR = (c_idx - 1) * 5 + c_idx;
          while ((c_idx >= 1) && (fabs(qrmanager->QR[idxQR - 1]) >= c)) {
            c_idx--;
            idxQR -= 6;
          }

          nonDegenerate = (c_idx == 0);
        }
      }

      if (!nonDegenerate) {
        solution->state = -7;
      } else {
        guard1 = true;
      }
    } else {
      guard1 = true;
    }

    if (guard1) {
      int32_T ix;
      if (qrmanager->mrows != 0) {
        c_idx = qrmanager->ncols;
        for (idxQR = 0; idxQR < c_idx; idxQR++) {
          workspace[idxQR] = 0.0;
        }

        c_idx = 0;
        idxQR = (qrmanager->ncols - 1) * 5 + 1;
        for (iac = 1; iac <= idxQR; iac += 5) {
          int32_T d;
          ix = 0;
          c = 0.0;
          d = (iac + qrmanager->mrows) - 1;
          for (ia = iac; ia <= d; ia++) {
            c += qrmanager->Q[ia - 1] * objective->grad[ix];
            ix++;
          }

          workspace[c_idx] += c;
          c_idx++;
        }
      }

      for (c_idx = qrmanager->ncols - 1; c_idx + 1 > 0; c_idx--) {
        idxQR = c_idx * 5 + c_idx;
        workspace[c_idx] /= qrmanager->QR[idxQR];
        for (iac = 1; iac - 1 < c_idx; iac++) {
          ix = c_idx - iac;
          workspace[ix] -= qrmanager->QR[idxQR - iac] * workspace[c_idx];
        }
      }

      for (c_idx = 0; c_idx < qrmanager->ncols; c_idx++) {
        idxQR = c_idx;
        solution->lambda[idxQR] = -workspace[idxQR];
      }
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void Cont_checkStoppingAndUpdateFval(int32_T *activeSetChangeID, const
  real_T f[4], sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution,
  sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace, const
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, s18w5MCz6685sBFJwJZKJdG_Contr_T
  *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, real_T
  options_ObjectiveLimit, int32_T runTimeOptions_MaxIterations, real_T
  runTimeOptions_ConstrRelTolFact, boolean_T *updateFval)
{
  int32_T b_k;
  int32_T nVar;
  int32_T objType;
  boolean_T b;
  solution->iterations++;
  nVar = objective->nvar - 1;
  objType = objective->objtype;
  if (solution->iterations >= runTimeOptions_MaxIterations) {
    b = ((solution->state == 1) && (objType != 5));
    if (!b) {
      solution->state = 0;
    }
  }

  if (solution->iterations - solution->iterations / 50 * 50 == 0) {
    real_T tempMaxConstr;
    solution->maxConstr = Contr_maxConstraintViolation_eh(workingset,
      solution->xstar);
    tempMaxConstr = solution->maxConstr;
    if (objType == 5) {
      tempMaxConstr = solution->maxConstr - solution->xstar[nVar];
    }

    if (tempMaxConstr > 1.0E-8 * runTimeOptions_ConstrRelTolFact) {
      for (b_k = 0; b_k <= nVar; b_k++) {
        solution->searchDir[b_k] = solution->xstar[b_k];
      }

      b = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
        solution->searchDir, workingset, qrmanager);
      if ((!b) && (solution->state != 0)) {
        solution->state = -2;
      }

      *activeSetChangeID = 0;
      tempMaxConstr = Contr_maxConstraintViolation_eh(workingset,
        solution->searchDir);
      if (tempMaxConstr < solution->maxConstr) {
        for (b_k = 0; b_k <= nVar; b_k++) {
          solution->xstar[b_k] = solution->searchDir[b_k];
        }

        solution->maxConstr = tempMaxConstr;
      }
    }
  }

  if (*updateFval) {
    if (options_ObjectiveLimit > (rtMinusInf)) {
      solution->fstar = ControlsMFE_computeFval_ReuseHx(objective,
        memspace->workspace_double, f, solution->xstar);
      if (solution->fstar < options_ObjectiveLimit) {
        b = ((solution->state == 0) && (objType == 5));
        if (!b) {
          solution->state = 2;
        }
      }
    } else {
      *updateFval = false;
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_iterate(const real_T H[16], const real_T f[4],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace, s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset,
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager, sY034dY3cx1IgSIMa0jtlQE_Contr_T
  *cholmanager, szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, real_T
  options_ObjectiveLimit, real_T options_StepTolerance, int32_T
  runTimeOptions_MaxIterations, real_T runTimeOptions_ConstrRelTolFact, real_T
  runTimeOptions_ProbRelTolFactor, boolean_T runTimeOptions_RemainFeasible)
{
  real_T normDelta;
  real_T s;
  real_T temp;
  real_T tolDelta;
  int32_T TYPE;
  int32_T activeSetChangeID;
  int32_T b_iy;
  int32_T c_iy;
  int32_T globalActiveConstrIdx;
  int32_T ia;
  int32_T idx;
  int32_T nVar;
  boolean_T newBlocking;
  boolean_T subProblemChanged;
  boolean_T updateFval;
  subProblemChanged = true;
  updateFval = true;
  activeSetChangeID = 0;
  TYPE = objective->objtype;
  tolDelta = 6.7434957617430445E-7;
  nVar = workingset->nVar;
  globalActiveConstrIdx = 0;
  ControlsMFE_computeGrad_StoreHx(objective, H, f, solution->xstar);
  solution->fstar = ControlsMFE_computeFval_ReuseHx(objective,
    memspace->workspace_double, f, solution->xstar);
  if (solution->iterations < runTimeOptions_MaxIterations) {
    solution->state = -5;
  } else {
    solution->state = 0;
  }

  memset(&solution->lambda[0], 0, 10U * sizeof(real_T));
  int32_T exitg1;
  do {
    exitg1 = 0;
    if (solution->state == -5) {
      boolean_T guard1;
      guard1 = false;
      if (subProblemChanged) {
        switch (activeSetChangeID) {
         case 1:
          {
            int32_T iyend;
            idx = (workingset->nActiveConstr - 1) * 5;
            b_iy = qrmanager->mrows;
            iyend = qrmanager->ncols + 1;
            if (b_iy <= iyend) {
              iyend = b_iy;
            }

            qrmanager->minRowCol = iyend;
            b_iy = 5 * qrmanager->ncols;
            if (qrmanager->mrows != 0) {
              iyend = b_iy + qrmanager->mrows;
              for (c_iy = b_iy; c_iy < iyend; c_iy++) {
                qrmanager->QR[c_iy] = 0.0;
              }

              iyend = (qrmanager->mrows - 1) * 5 + 1;
              for (c_iy = 1; c_iy <= iyend; c_iy += 5) {
                int32_T b_ix;
                int32_T e;
                b_ix = idx;
                normDelta = 0.0;
                e = (c_iy + qrmanager->mrows) - 1;
                for (ia = c_iy; ia <= e; ia++) {
                  normDelta += qrmanager->Q[ia - 1] * workingset->ATwset[b_ix];
                  b_ix++;
                }

                qrmanager->QR[b_iy] += normDelta;
                b_iy++;
              }
            }

            qrmanager->ncols++;
            qrmanager->jpvt[qrmanager->ncols - 1] = qrmanager->ncols;
            for (idx = qrmanager->mrows - 2; idx + 2 > qrmanager->ncols; idx--)
            {
              b_iy = (qrmanager->ncols - 1) * 5;
              temp = qrmanager->QR[(idx + b_iy) + 1];
              ControlsMFE25_xrotg(&qrmanager->QR[idx + b_iy], &temp, &normDelta,
                                  &s);
              qrmanager->QR[(idx + b_iy) + 1] = temp;
              b_iy = 5 * idx;
              if (qrmanager->mrows >= 1) {
                iyend = b_iy + 5;
                for (c_iy = 0; c_iy < qrmanager->mrows; c_iy++) {
                  temp = normDelta * qrmanager->Q[b_iy] + s * qrmanager->Q[iyend];
                  qrmanager->Q[iyend] = normDelta * qrmanager->Q[iyend] - s *
                    qrmanager->Q[b_iy];
                  qrmanager->Q[b_iy] = temp;
                  iyend++;
                  b_iy++;
                }
              }
            }
          }
          break;

         case -1:
          ControlsMFE25_deleteColMoveEnd(qrmanager, globalActiveConstrIdx);
          break;

         default:
          ControlsMFE25_factorQR(qrmanager, workingset->ATwset, nVar,
            workingset->nActiveConstr);
          ControlsMFE25_computeQ_(qrmanager, qrmanager->mrows);
          break;
        }

        ControlsMFE25_compute_deltax(H, solution, memspace, qrmanager,
          cholmanager, objective);
        if (solution->state != -5) {
          exitg1 = 1;
        } else {
          normDelta = ControlsMFE25_xnrm2_i(nVar, solution->searchDir);
          guard1 = true;
        }
      } else {
        for (idx = 0; idx < nVar; idx++) {
          solution->searchDir[idx] = 0.0;
        }

        normDelta = 0.0;
        guard1 = true;
      }

      if (guard1) {
        if ((!subProblemChanged) || (normDelta < options_StepTolerance) ||
            (workingset->nActiveConstr >= nVar)) {
          ControlsMFE25_compute_lambda(memspace->workspace_double, solution,
            objective, qrmanager);
          if ((solution->state != -7) || (workingset->nActiveConstr > nVar)) {
            idx = 0;
            normDelta = 0.0 * runTimeOptions_ProbRelTolFactor * (real_T)(TYPE !=
              5);
            for (b_iy = workingset->nWConstr[0] + workingset->nWConstr[1]; b_iy <
                 workingset->nActiveConstr; b_iy++) {
              if (solution->lambda[b_iy] < normDelta) {
                normDelta = solution->lambda[b_iy];
                idx = b_iy + 1;
              }
            }

            if (idx == 0) {
              solution->state = 1;
            } else {
              activeSetChangeID = -1;
              globalActiveConstrIdx = idx;
              subProblemChanged = true;
              ControlsMFE25_removeConstr(workingset, idx);
              if (idx < workingset->nActiveConstr + 1) {
                solution->lambda[idx - 1] = solution->lambda
                  [workingset->nActiveConstr];
              }

              solution->lambda[workingset->nActiveConstr] = 0.0;
            }
          } else {
            idx = workingset->nActiveConstr;
            activeSetChangeID = 0;
            globalActiveConstrIdx = workingset->nActiveConstr;
            subProblemChanged = true;
            ControlsMFE25_removeConstr(workingset, workingset->nActiveConstr);
            solution->lambda[idx - 1] = 0.0;
          }

          updateFval = false;
        } else {
          updateFval = (TYPE == 5);
          if (updateFval || runTimeOptions_RemainFeasible) {
            ControlsMFE25_feasibleratiotest(solution->xstar, solution->searchDir,
              memspace->workspace_double, workingset->nVar, workingset->Aineq,
              workingset->bineq, workingset->lb, workingset->ub,
              workingset->indexLB, workingset->indexUB, workingset->sizes,
              workingset->isActiveIdx, workingset->isActiveConstr,
              workingset->nWConstr, updateFval, &normDelta, &newBlocking, &idx,
              &b_iy);
          } else {
            ControlsMFE25_ratiotest(solution->xstar, solution->searchDir,
              memspace->workspace_double, workingset->nVar, workingset->Aineq,
              workingset->bineq, workingset->lb, workingset->ub,
              workingset->indexLB, workingset->indexUB, workingset->sizes,
              workingset->isActiveIdx, workingset->isActiveConstr,
              workingset->nWConstr, &tolDelta, &normDelta, &newBlocking, &idx,
              &b_iy);
          }

          if (newBlocking) {
            switch (idx) {
             case 3:
              workingset->nWConstr[2]++;
              workingset->isActiveConstr[(workingset->isActiveIdx[2] + b_iy) - 2]
                = true;
              workingset->nActiveConstr++;
              workingset->Wid[workingset->nActiveConstr - 1] = 3;
              workingset->Wlocalidx[workingset->nActiveConstr - 1] = b_iy;
              activeSetChangeID = (b_iy - 1) * 5;
              idx = (workingset->nActiveConstr - 1) * 5;
              for (b_iy = 0; b_iy < workingset->nVar; b_iy++) {
                workingset->ATwset[idx + b_iy] = workingset->
                  Aineq[activeSetChangeID + b_iy];
              }

              workingset->bwset[workingset->nActiveConstr - 1] =
                workingset->bineq;
              break;

             case 4:
              Cont_addBoundToActiveSetMatrix_(workingset, 4, b_iy);
              break;

             default:
              Cont_addBoundToActiveSetMatrix_(workingset, 5, b_iy);
              break;
            }

            activeSetChangeID = 1;
          } else {
            idx = objective->nvar;
            if (objective->objtype == 5) {
              if (ControlsMFE25_xnrm2_i(idx, solution->searchDir) > 100.0 *
                  (real_T)idx * 1.4901161193847656E-8) {
                solution->state = 3;
              } else {
                solution->state = 4;
              }
            }

            subProblemChanged = false;
            if (workingset->nActiveConstr == 0) {
              solution->state = 1;
            }
          }

          if (!(normDelta == 0.0)) {
            for (idx = 0; idx < nVar; idx++) {
              solution->xstar[idx] += normDelta * solution->searchDir[idx];
            }
          }

          ControlsMFE_computeGrad_StoreHx(objective, H, f, solution->xstar);
          updateFval = true;
        }

        Cont_checkStoppingAndUpdateFval(&activeSetChangeID, f, solution,
          memspace, objective, workingset, qrmanager, options_ObjectiveLimit,
          runTimeOptions_MaxIterations, runTimeOptions_ConstrRelTolFact,
          &updateFval);
      }
    } else {
      if (!updateFval) {
        solution->fstar = ControlsMFE_computeFval_ReuseHx(objective,
          memspace->workspace_double, f, solution->xstar);
      }

      exitg1 = 1;
    }
  } while (exitg1 == 0);
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMF_PresolveWorkingSet_m(sF7ecKzAoqUt0jrk31NyRZH_Contr_T
  *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T *memspace,
  s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset, sisnsZ1AM9QRiMKnwqarOXF_Contr_T
  *qrmanager)
{
  real_T tol;
  int32_T b_k;
  int32_T mTotalWorkingEq;
  int32_T nVar;
  int32_T totalRank;
  int32_T u1;
  boolean_T c_okWorkingSet;
  solution->state = 82;
  nVar = workingset->nVar - 1;
  mTotalWorkingEq = workingset->nWConstr[0] + workingset->nWConstr[1];
  u1 = 0;
  if (mTotalWorkingEq > 0) {
    int32_T ix;
    int32_T iy;
    while (u1 <= mTotalWorkingEq - 1) {
      for (totalRank = 0; totalRank <= nVar; totalRank++) {
        ix = totalRank;
        qrmanager->QR[u1 + 5 * ix] = workingset->ATwset[5 * u1 + ix];
      }

      u1++;
    }

    u1 = mTotalWorkingEq - workingset->nVar;
    if (u1 <= 0) {
      u1 = 0;
    }

    for (totalRank = 0; totalRank <= nVar; totalRank++) {
      qrmanager->jpvt[totalRank] = 0;
    }

    ControlsMFE25_factorQRE(qrmanager, mTotalWorkingEq, workingset->nVar);
    tol = 100.0 * (real_T)workingset->nVar * 2.2204460492503131E-16;
    totalRank = workingset->nVar;
    if (totalRank > mTotalWorkingEq) {
      totalRank = mTotalWorkingEq;
    }

    totalRank += (totalRank - 1) * 5;
    while ((totalRank > 0) && (fabs(qrmanager->QR[totalRank - 1]) < tol)) {
      totalRank -= 6;
      u1++;
    }

    if (u1 > 0) {
      boolean_T exitg1;
      ControlsMFE25_computeQ_(qrmanager, qrmanager->mrows);
      totalRank = 0;
      exitg1 = false;
      while ((!exitg1) && (totalRank <= u1 - 1)) {
        real_T qtb;
        ix = ((mTotalWorkingEq - totalRank) - 1) * 5;
        qtb = 0.0;
        iy = 0;
        for (b_k = 0; b_k < mTotalWorkingEq; b_k++) {
          qtb += qrmanager->Q[ix] * workingset->bwset[iy];
          ix++;
          iy++;
        }

        if (fabs(qtb) >= tol) {
          u1 = -1;
          exitg1 = true;
        } else {
          totalRank++;
        }
      }
    }

    if (u1 > 0) {
      for (totalRank = 0; totalRank < mTotalWorkingEq; totalRank++) {
        ix = 5 * totalRank;
        iy = 5 * totalRank;
        for (b_k = 1; b_k - 1 <= nVar; b_k++) {
          qrmanager->QR[(ix + b_k) - 1] = workingset->ATwset[(iy + b_k) - 1];
        }
      }

      ControlsMFE_IndexOfDependentEq_(memspace->workspace_int,
        workingset->nWConstr[0], u1, qrmanager, workingset->nVar,
        mTotalWorkingEq);
      ControlsMFE25_countsort(memspace->workspace_int, u1,
        memspace->workspace_sort, 1, mTotalWorkingEq);
      for (nVar = u1; nVar > 0; nVar--) {
        ControlsMFE25_removeEqConstr(workingset, memspace->workspace_int[nVar -
          1]);
      }
    }
  }

  c_okWorkingSet = ((u1 != -1) && (workingset->nActiveConstr <= 5));
  if (c_okWorkingSet) {
    boolean_T guard1;
    ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 100.0);
    c_okWorkingSet = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
      solution->xstar, workingset, qrmanager);
    guard1 = false;
    if (!c_okWorkingSet) {
      ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 1000.0);
      c_okWorkingSet = Control_feasibleX0ForWorkingSet
        (memspace->workspace_double, solution->xstar, workingset, qrmanager);
      if (!c_okWorkingSet) {
        solution->state = -7;
      } else {
        guard1 = true;
      }
    } else {
      guard1 = true;
    }

    if (guard1) {
      if (workingset->nWConstr[0] + workingset->nWConstr[1] == workingset->nVar)
      {
        tol = Contr_maxConstraintViolation_eh(workingset, solution->xstar);
        if (tol > 1.0E-8) {
          solution->state = -2;
        }
      }
    }
  } else {
    solution->state = -3;
    ControlsMFE_removeAllIneqConstr(workingset);
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMF_computeFirstOrderOpt(sF7ecKzAoqUt0jrk31NyRZH_Contr_T
  *solution, const szdozZxcClCeUpd1TsA9nJF_Contr_T *objective, int32_T
  workingset_nVar, const real_T workingset_ATwset[50], int32_T
  workingset_nActiveConstr, real_T workspace[50])
{
  real_T smax;
  int32_T b_ix;
  int32_T ia;
  int32_T iac;
  int32_T ix;
  for (ix = 0; ix < workingset_nVar; ix++) {
    b_ix = ix;
    workspace[b_ix] = objective->grad[b_ix];
  }

  if (workingset_nActiveConstr != 0) {
    ix = 0;
    b_ix = (workingset_nActiveConstr - 1) * 5 + 1;
    for (iac = 1; iac <= b_ix; iac += 5) {
      int32_T c;
      int32_T iy;
      iy = 0;
      c = (iac + workingset_nVar) - 1;
      for (ia = iac; ia <= c; ia++) {
        workspace[iy] += workingset_ATwset[ia - 1] * solution->lambda[ix];
        iy++;
      }

      ix++;
    }
  }

  ix = 1;
  b_ix = 0;
  smax = fabs(workspace[0]);
  for (iac = 2; iac <= workingset_nVar; iac++) {
    real_T s;
    b_ix++;
    s = fabs(workspace[b_ix]);
    if (s > smax) {
      ix = iac;
      smax = s;
    }
  }

  solution->firstorderopt = fabs(workspace[ix - 1]);
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_driver(const real_T H[16], const real_T f[4],
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T *solution, sw9GVICOvJtcodpKmzM66XE_Contr_T
  *memspace, s18w5MCz6685sBFJwJZKJdG_Contr_T *workingset,
  sY034dY3cx1IgSIMa0jtlQE_Contr_T *cholmanager, int32_T
  runTimeOptions_MaxIterations, real_T runTimeOptions_ConstrRelTolFact, real_T
  runTimeOptions_ProbRelTolFactor, sisnsZ1AM9QRiMKnwqarOXF_Contr_T *qrmanager,
  szdozZxcClCeUpd1TsA9nJF_Contr_T *objective)
{
  s18w5MCz6685sBFJwJZKJdG_Contr_T b_workingset;
  sSOeZ9WO10chPn9Si6PKiCB_Contr_T options;
  int32_T i;
  int32_T mConstr;
  int32_T mEqFixed;
  static const char_T d_SolverName[8] = { 'q', 'u', 'a', 'd', 'p', 'r', 'o', 'g'
  };

  static const char_T e[128] = { '\x00', '\x01', '\x02', '\x03', '\x04', '\x05',
    '\x06', '\x07', '\x08', '\x09', '\x0a', '\x0b', '\x0c', '\x0d', '\x0e',
    '\x0f', '\x10', '\x11', '\x12', '\x13', '\x14', '\x15', '\x16', '\x17',
    '\x18', '\x19', '\x1a', '\x1b', '\x1c', '\x1d', '\x1e', '\x1f', ' ', '!',
    '\"', '#', '$', '%', '&', '\'', '(', ')', '*', '+', ',', '-', '.', '/', '0',
    '1', '2', '3', '4', '5', '6', '7', '8', '9', ':', ';', '<', '=', '>', '?',
    '@', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n',
    'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '[', '\\', ']',
    '^', '_', '`', 'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l',
    'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z', '{',
    '|', '}', '~', '\x7f' };

  for (i = 0; i < 5; i++) {
    objective->grad[i] = 0.0;
  }

  objective->Hx[0] = 0.0;
  objective->Hx[1] = 0.0;
  objective->Hx[2] = 0.0;
  objective->Hx[3] = 0.0;
  objective->hasLinear = true;
  objective->nvar = 4;
  objective->maxVar = 5;
  objective->beta = 0.0;
  objective->rho = 0.0;
  objective->objtype = 3;
  objective->prev_objtype = 3;
  objective->prev_nvar = 0;
  objective->prev_hasLinear = false;
  objective->gammaScalar = 0.0;
  solution->iterations = 0;
  i = workingset->nVar - 1;
  for (mEqFixed = 0; mEqFixed < workingset->sizes[0]; mEqFixed++) {
    mConstr = mEqFixed;
    solution->xstar[workingset->indexFixed[mConstr] - 1] = workingset->
      ub[workingset->indexFixed[mConstr] - 1];
  }

  for (mEqFixed = 0; mEqFixed < workingset->sizes[3]; mEqFixed++) {
    mConstr = mEqFixed;
    if (workingset->isActiveConstr[(workingset->isActiveIdx[3] + mConstr) - 1])
    {
      solution->xstar[workingset->indexLB[mConstr] - 1] = -workingset->
        lb[workingset->indexLB[mConstr] - 1];
    }
  }

  for (mEqFixed = 0; mEqFixed < workingset->sizes[4]; mEqFixed++) {
    mConstr = mEqFixed;
    if (workingset->isActiveConstr[(workingset->isActiveIdx[4] + mConstr) - 1])
    {
      solution->xstar[workingset->indexUB[mConstr] - 1] = workingset->
        ub[workingset->indexUB[mConstr] - 1];
    }
  }

  ControlsMFE2_PresolveWorkingSet(solution, memspace, workingset, qrmanager);
  for (mEqFixed = 0; mEqFixed < 8; mEqFixed++) {
    options.SolverName[mEqFixed] = d_SolverName[mEqFixed];
  }

  if (solution->state >= 0) {
    boolean_T exitg1;
    boolean_T guard1;
    solution->iterations = 0;
    solution->maxConstr = Contr_maxConstraintViolation_eh(workingset,
      solution->xstar);
    guard1 = false;
    if (solution->maxConstr > 1.0E-8 * runTimeOptions_ConstrRelTolFact) {
      solution->xstar[4] = solution->maxConstr + 1.0;
      b_workingset = *workingset;
      ControlsMFE25_setProblemType(&b_workingset, 1);
      ControlsMFE_removeAllIneqConstr(&b_workingset);
      objective->prev_objtype = 3;
      objective->prev_nvar = 4;
      objective->prev_hasLinear = true;
      objective->objtype = 5;
      objective->nvar = 5;
      objective->gammaScalar = 1.0;
      objective->hasLinear = true;
      options.ObjectiveLimit = 1.0E-8 * runTimeOptions_ConstrRelTolFact;
      solution->fstar = ControlsMFE25_computeFval(objective,
        memspace->workspace_double, H, f, solution->xstar);
      solution->state = 5;
      ControlsMFE25_iterate(H, f, solution, memspace, &b_workingset, qrmanager,
                            cholmanager, objective, options.ObjectiveLimit,
                            1.4901161193847657E-10, runTimeOptions_MaxIterations,
                            runTimeOptions_ConstrRelTolFact,
                            runTimeOptions_ProbRelTolFactor, true);
      if (b_workingset.isActiveConstr[(b_workingset.isActiveIdx[3] +
           b_workingset.sizes[3]) - 2]) {
        mConstr = b_workingset.sizes[0];
        exitg1 = false;
        while ((!exitg1) && (mConstr + 1 <= b_workingset.nActiveConstr)) {
          if ((b_workingset.Wid[mConstr] == 4) &&
              (b_workingset.Wlocalidx[mConstr] == b_workingset.sizes[3])) {
            ControlsMFE25_removeConstr(&b_workingset, mConstr + 1);
            exitg1 = true;
          } else {
            mConstr++;
          }
        }
      }

      mConstr = b_workingset.nActiveConstr;
      mEqFixed = b_workingset.sizes[0];
      while ((mConstr > mEqFixed) && (mConstr > workingset->nVar)) {
        ControlsMFE25_removeConstr(&b_workingset, mConstr);
        mConstr--;
      }

      solution->maxConstr = solution->xstar[4];
      ControlsMFE25_setProblemType(&b_workingset, 3);
      objective->objtype = objective->prev_objtype;
      objective->nvar = objective->prev_nvar;
      objective->hasLinear = objective->prev_hasLinear;
      *workingset = b_workingset;
      if (solution->state == 0) {
      } else {
        solution->maxConstr = Contr_maxConstraintViolation_eh(&b_workingset,
          solution->xstar);
        *workingset = b_workingset;
        if (solution->maxConstr > 1.0E-8 * runTimeOptions_ConstrRelTolFact) {
          memset(&solution->lambda[0], 0, 10U * sizeof(real_T));
          solution->fstar = ControlsMFE25_computeFval(objective,
            memspace->workspace_double, H, f, solution->xstar);
          solution->state = -2;
        } else {
          if (solution->maxConstr > 0.0) {
            real_T maxConstr_new;
            for (mConstr = 0; mConstr <= i; mConstr++) {
              mEqFixed = mConstr;
              solution->searchDir[mEqFixed] = solution->xstar[mEqFixed];
            }

            ControlsMF_PresolveWorkingSet_m(solution, memspace, &b_workingset,
              qrmanager);
            *workingset = b_workingset;
            maxConstr_new = Contr_maxConstraintViolation_eh(workingset,
              solution->xstar);
            if (maxConstr_new >= solution->maxConstr) {
              solution->maxConstr = maxConstr_new;
              for (mConstr = 0; mConstr <= i; mConstr++) {
                mEqFixed = mConstr;
                solution->xstar[mEqFixed] = solution->searchDir[mEqFixed];
              }
            }
          }

          guard1 = true;
        }
      }
    } else {
      guard1 = true;
    }

    if (guard1) {
      boolean_T runTimeOptions_RemainFeasible;
      ControlsMFE25_iterate(H, f, solution, memspace, workingset, qrmanager,
                            cholmanager, objective, -1.0E+20, 1.0E-8,
                            runTimeOptions_MaxIterations,
                            runTimeOptions_ConstrRelTolFact,
                            runTimeOptions_ProbRelTolFactor, true);
      runTimeOptions_RemainFeasible = false;
      i = 0;
      int32_T exitg2;
      do {
        exitg2 = 0;
        if (i < 8) {
          if (e[(int32_T)options.SolverName[i]] != e[(int32_T)d_SolverName[i]])
          {
            exitg2 = 1;
          } else {
            i++;
          }
        } else {
          runTimeOptions_RemainFeasible = true;
          exitg2 = 1;
        }
      } while (exitg2 == 0);

      if (runTimeOptions_RemainFeasible && (solution->state != -6)) {
        solution->maxConstr = Contr_maxConstraintViolation_eh(workingset,
          solution->xstar);
        ControlsMF_computeFirstOrderOpt(solution, objective, workingset->nVar,
          workingset->ATwset, workingset->nActiveConstr,
          memspace->workspace_double);
        while ((solution->iterations < runTimeOptions_MaxIterations) &&
               ((solution->state == -7) || ((solution->state == 1) &&
                 ((solution->maxConstr > 1.0E-8 *
                   runTimeOptions_ConstrRelTolFact) || (solution->firstorderopt >
                   1.0E-8 * runTimeOptions_ProbRelTolFactor))))) {
          int32_T b_mEqFixed;
          Control_feasibleX0ForWorkingSet(memspace->workspace_double,
            solution->xstar, workingset, qrmanager);
          ControlsMF_PresolveWorkingSet_m(solution, memspace, workingset,
            qrmanager);
          i = workingset->probType;
          mConstr = workingset->nVar;
          solution->xstar[4] = solution->maxConstr + 1.0;
          if (workingset->probType == 3) {
            mEqFixed = 1;
          } else {
            mEqFixed = 4;
          }

          ControlsMFE25_setProblemType(workingset, mEqFixed);
          ControlsMFE_removeAllIneqConstr(workingset);
          objective->prev_objtype = objective->objtype;
          objective->prev_nvar = objective->nvar;
          objective->prev_hasLinear = objective->hasLinear;
          objective->objtype = 5;
          objective->nvar = 5;
          objective->gammaScalar = 1.0;
          objective->hasLinear = true;
          options.ObjectiveLimit = 1.0E-8 * runTimeOptions_ConstrRelTolFact;
          solution->fstar = ControlsMFE25_computeFval(objective,
            memspace->workspace_double, H, f, solution->xstar);
          solution->state = 5;
          ControlsMFE25_iterate(H, f, solution, memspace, workingset, qrmanager,
                                cholmanager, objective, options.ObjectiveLimit,
                                1.4901161193847657E-10,
                                runTimeOptions_MaxIterations,
                                runTimeOptions_ConstrRelTolFact,
                                runTimeOptions_ProbRelTolFactor, false);
          if (workingset->isActiveConstr[(workingset->isActiveIdx[3] +
               workingset->sizes[3]) - 2]) {
            mEqFixed = workingset->sizes[0];
            exitg1 = false;
            while ((!exitg1) && (mEqFixed + 1 <= workingset->nActiveConstr)) {
              if ((workingset->Wid[mEqFixed] == 4) && (workingset->
                   Wlocalidx[mEqFixed] == workingset->sizes[3])) {
                ControlsMFE25_removeConstr(workingset, mEqFixed + 1);
                exitg1 = true;
              } else {
                mEqFixed++;
              }
            }
          }

          mEqFixed = workingset->nActiveConstr;
          b_mEqFixed = workingset->sizes[0];
          while ((mEqFixed > b_mEqFixed) && (mEqFixed > mConstr)) {
            ControlsMFE25_removeConstr(workingset, mEqFixed);
            mEqFixed--;
          }

          solution->maxConstr = solution->xstar[4];
          ControlsMFE25_setProblemType(workingset, i);
          objective->objtype = objective->prev_objtype;
          objective->nvar = objective->prev_nvar;
          objective->hasLinear = objective->prev_hasLinear;
          ControlsMFE25_iterate(H, f, solution, memspace, workingset, qrmanager,
                                cholmanager, objective, -1.0E+20, 1.0E-8,
                                runTimeOptions_MaxIterations,
                                runTimeOptions_ConstrRelTolFact,
                                runTimeOptions_ProbRelTolFactor, false);
          solution->maxConstr = Contr_maxConstraintViolation_eh(workingset,
            solution->xstar);
          ControlsMF_computeFirstOrderOpt(solution, objective, workingset->nVar,
            workingset->ATwset, workingset->nActiveConstr,
            memspace->workspace_double);
        }
      }
    }
  }
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_quadprog(const real_T H[16], const real_T f[4], const
  real_T Aineq[4], real_T bineq, const real_T lb[4], const real_T ub[4], const
  real_T x0[4], real_T x[4])
{
  s18w5MCz6685sBFJwJZKJdG_Contr_T WorkingSet;
  sF7ecKzAoqUt0jrk31NyRZH_Contr_T solution;
  sY034dY3cx1IgSIMa0jtlQE_Contr_T CholRegManager;
  sisnsZ1AM9QRiMKnwqarOXF_Contr_T QRManager;
  sw9GVICOvJtcodpKmzM66XE_Contr_T memspace;
  szdozZxcClCeUpd1TsA9nJF_Contr_T QPObjective;
  real_T H_infnrm;
  real_T colSum;
  real_T f_infnrm;
  int32_T i;
  int32_T idx;
  int32_T k;
  int32_T mFixed;
  int32_T mUB;
  boolean_T guard1;
  solution.fstar = 0.0;
  solution.firstorderopt = 0.0;
  memset(&solution.lambda[0], 0, 10U * sizeof(real_T));
  solution.state = 0;
  solution.maxConstr = 0.0;
  solution.iterations = 0;
  solution.xstar[0] = x0[0];
  solution.xstar[1] = x0[1];
  solution.xstar[2] = x0[2];
  solution.xstar[3] = x0[3];
  CholRegManager.ldm = 5;
  CholRegManager.ndims = 0;
  CholRegManager.info = 0;
  CholRegManager.ConvexCheck = true;
  CholRegManager.regTol_ = 0.0;
  CholRegManager.scaleFactor = 100.0;
  WorkingSet.nVar = 4;
  WorkingSet.nVarOrig = 4;
  WorkingSet.nVarMax = 5;
  WorkingSet.ldA = 5;
  for (i = 0; i < 5; i++) {
    solution.searchDir[i] = 0.0;
    WorkingSet.Aineq[i] = 0.0;
    WorkingSet.lb[i] = 0.0;
    WorkingSet.ub[i] = 0.0;
    WorkingSet.indexLB[i] = 0;
    WorkingSet.indexUB[i] = 0;
    WorkingSet.indexFixed[i] = 0;
  }

  WorkingSet.mEqRemoved = 0;
  memset(&WorkingSet.ATwset[0], 0, 50U * sizeof(real_T));
  WorkingSet.nActiveConstr = 0;
  memset(&WorkingSet.bwset[0], 0, 10U * sizeof(real_T));
  memset(&WorkingSet.maxConstrWorkspace[0], 0, 10U * sizeof(real_T));
  for (i = 0; i < 5; i++) {
    WorkingSet.sizes[i] = 0;
    WorkingSet.sizesNormal[i] = 0;
    WorkingSet.sizesRegularized[i] = 0;
  }

  for (i = 0; i < 6; i++) {
    WorkingSet.isActiveIdx[i] = 0;
    WorkingSet.isActiveIdxNormal[i] = 0;
    WorkingSet.isActiveIdxPhaseOne[i] = 0;
    WorkingSet.isActiveIdxRegPhaseOne[i] = 0;
  }

  for (i = 0; i < 10; i++) {
    WorkingSet.isActiveConstr[i] = false;
    WorkingSet.Wid[i] = 0;
    WorkingSet.Wlocalidx[i] = 0;
  }

  WorkingSet.probType = 3;
  WorkingSet.SLACK0 = 1.0E-5;
  for (i = 0; i < 5; i++) {
    WorkingSet.nWConstr[i] = 0;
    WorkingSet.indexLB[i] = 0;
    WorkingSet.indexUB[i] = 0;
    WorkingSet.indexFixed[i] = 0;
  }

  k = 1;
  mUB = 0;
  mFixed = 0;
  colSum = ub[0];
  H_infnrm = lb[0];
  guard1 = false;
  if ((!rtIsInf(H_infnrm)) && (!rtIsNaN(H_infnrm))) {
    if (fabs(H_infnrm - colSum) < 1.0E-8) {
      mFixed = 1;
      WorkingSet.indexFixed[0] = 1;
    } else {
      k = 2;
      WorkingSet.indexLB[0] = 1;
      guard1 = true;
    }
  } else {
    guard1 = true;
  }

  if (guard1) {
    if ((!rtIsInf(colSum)) && (!rtIsNaN(colSum))) {
      mUB = 1;
      WorkingSet.indexUB[0] = 1;
    }
  }

  colSum = ub[1];
  H_infnrm = lb[1];
  guard1 = false;
  if ((!rtIsInf(H_infnrm)) && (!rtIsNaN(H_infnrm))) {
    if (fabs(H_infnrm - colSum) < 1.0E-8) {
      mFixed++;
      WorkingSet.indexFixed[mFixed - 1] = 2;
    } else {
      k++;
      WorkingSet.indexLB[k - 2] = 2;
      guard1 = true;
    }
  } else {
    guard1 = true;
  }

  if (guard1) {
    if ((!rtIsInf(colSum)) && (!rtIsNaN(colSum))) {
      mUB++;
      WorkingSet.indexUB[mUB - 1] = 2;
    }
  }

  colSum = ub[2];
  H_infnrm = lb[2];
  guard1 = false;
  if ((!rtIsInf(H_infnrm)) && (!rtIsNaN(H_infnrm))) {
    if (fabs(H_infnrm - colSum) < 1.0E-8) {
      mFixed++;
      WorkingSet.indexFixed[mFixed - 1] = 3;
    } else {
      k++;
      WorkingSet.indexLB[k - 2] = 3;
      guard1 = true;
    }
  } else {
    guard1 = true;
  }

  if (guard1) {
    if ((!rtIsInf(colSum)) && (!rtIsNaN(colSum))) {
      mUB++;
      WorkingSet.indexUB[mUB - 1] = 3;
    }
  }

  colSum = ub[3];
  H_infnrm = lb[3];
  guard1 = false;
  if ((!rtIsInf(H_infnrm)) && (!rtIsNaN(H_infnrm))) {
    if (fabs(H_infnrm - colSum) < 1.0E-8) {
      mFixed++;
      WorkingSet.indexFixed[mFixed - 1] = 4;
    } else {
      k++;
      WorkingSet.indexLB[k - 2] = 4;
      guard1 = true;
    }
  } else {
    guard1 = true;
  }

  if (guard1) {
    if ((!rtIsInf(colSum)) && (!rtIsNaN(colSum))) {
      mUB++;
      WorkingSet.indexUB[mUB - 1] = 4;
    }
  }

  WorkingSet.bineq = bineq;
  WorkingSet.mConstr = (k + mUB) + mFixed;
  WorkingSet.mConstrOrig = (k + mUB) + mFixed;
  WorkingSet.mConstrMax = 10;
  WorkingSet.sizesPhaseOne[0] = mFixed;
  WorkingSet.sizesPhaseOne[1] = 0;
  WorkingSet.sizesPhaseOne[2] = 1;
  WorkingSet.sizesPhaseOne[3] = k - 1;
  WorkingSet.sizesPhaseOne[4] = mUB;
  for (i = 0; i < 5; i++) {
    WorkingSet.sizes[i] = WorkingSet.sizesPhaseOne[i];
    WorkingSet.sizesNormal[i] = WorkingSet.sizesPhaseOne[i];
  }

  WorkingSet.sizesPhaseOne[0] = mFixed;
  WorkingSet.sizesPhaseOne[1] = 0;
  WorkingSet.sizesPhaseOne[2] = 1;
  WorkingSet.sizesPhaseOne[3] = k;
  WorkingSet.sizesPhaseOne[4] = mUB;
  for (i = 0; i < 5; i++) {
    WorkingSet.sizesRegularized[i] = WorkingSet.sizesPhaseOne[i];
  }

  WorkingSet.sizesRegPhaseOne[0] = mFixed;
  WorkingSet.sizesRegPhaseOne[1] = 0;
  WorkingSet.sizesRegPhaseOne[2] = 1;
  WorkingSet.sizesRegPhaseOne[3] = k + 1;
  WorkingSet.sizesRegPhaseOne[4] = mUB;
  WorkingSet.isActiveIdxRegularized[0] = 1;
  WorkingSet.isActiveIdxRegularized[1] = mFixed;
  WorkingSet.isActiveIdxRegularized[2] = 0;
  WorkingSet.isActiveIdxRegularized[3] = 1;
  WorkingSet.isActiveIdxRegularized[4] = k - 1;
  WorkingSet.isActiveIdxRegularized[5] = mUB;
  for (i = 0; i < 6; i++) {
    WorkingSet.isActiveIdxRegPhaseOne[i] = WorkingSet.isActiveIdxRegularized[i];
  }

  for (idx = 0; idx < 5; idx++) {
    WorkingSet.isActiveIdxRegPhaseOne[idx + 1] +=
      WorkingSet.isActiveIdxRegPhaseOne[idx];
  }

  for (i = 0; i < 6; i++) {
    WorkingSet.isActiveIdx[i] = WorkingSet.isActiveIdxRegPhaseOne[i];
  }

  for (idx = 0; idx < 5; idx++) {
    WorkingSet.isActiveIdxRegularized[idx + 1] +=
      WorkingSet.isActiveIdxRegularized[idx];
  }

  for (i = 0; i < 6; i++) {
    WorkingSet.isActiveIdxNormal[i] = WorkingSet.isActiveIdxRegularized[i];
  }

  WorkingSet.isActiveIdxRegularized[0] = 1;
  WorkingSet.isActiveIdxRegularized[1] = mFixed;
  WorkingSet.isActiveIdxRegularized[2] = 0;
  WorkingSet.isActiveIdxRegularized[3] = 1;
  WorkingSet.isActiveIdxRegularized[4] = k;
  WorkingSet.isActiveIdxRegularized[5] = mUB;
  for (i = 0; i < 6; i++) {
    WorkingSet.isActiveIdxRegPhaseOne[i] = WorkingSet.isActiveIdxRegularized[i];
  }

  for (idx = 0; idx < 5; idx++) {
    WorkingSet.isActiveIdxRegPhaseOne[idx + 1] +=
      WorkingSet.isActiveIdxRegPhaseOne[idx];
  }

  for (i = 0; i < 6; i++) {
    WorkingSet.isActiveIdxPhaseOne[i] = WorkingSet.isActiveIdxRegPhaseOne[i];
  }

  WorkingSet.isActiveIdxRegPhaseOne[0] = 1;
  WorkingSet.isActiveIdxRegPhaseOne[1] = mFixed;
  WorkingSet.isActiveIdxRegPhaseOne[2] = 0;
  WorkingSet.isActiveIdxRegPhaseOne[3] = 1;
  WorkingSet.isActiveIdxRegPhaseOne[4] = k + 1;
  WorkingSet.isActiveIdxRegPhaseOne[5] = mUB;
  for (idx = 0; idx < 5; idx++) {
    WorkingSet.isActiveIdxRegularized[idx + 1] +=
      WorkingSet.isActiveIdxRegularized[idx];
    WorkingSet.isActiveIdxRegPhaseOne[idx + 1] +=
      WorkingSet.isActiveIdxRegPhaseOne[idx];
  }

  WorkingSet.Aineq[0] = Aineq[0];
  WorkingSet.lb[0] = -lb[0];
  WorkingSet.ub[0] = ub[0];
  WorkingSet.Aineq[1] = Aineq[1];
  WorkingSet.lb[1] = -lb[1];
  WorkingSet.ub[1] = ub[1];
  WorkingSet.Aineq[2] = Aineq[2];
  WorkingSet.lb[2] = -lb[2];
  WorkingSet.ub[2] = ub[2];
  WorkingSet.Aineq[3] = Aineq[3];
  WorkingSet.lb[3] = -lb[3];
  WorkingSet.ub[3] = ub[3];
  ControlsMFE25_setProblemType(&WorkingSet, 3);
  for (idx = WorkingSet.isActiveIdx[2]; idx < 11; idx++) {
    WorkingSet.isActiveConstr[idx - 1] = false;
  }

  WorkingSet.nWConstr[0] = WorkingSet.sizes[0];
  WorkingSet.nWConstr[1] = 0;
  WorkingSet.nWConstr[2] = 0;
  WorkingSet.nWConstr[3] = 0;
  WorkingSet.nWConstr[4] = 0;
  WorkingSet.nActiveConstr = WorkingSet.nWConstr[0];
  for (idx = 0; idx < WorkingSet.sizes[0]; idx++) {
    int32_T colOffsetATw;
    WorkingSet.Wid[idx] = 1;
    WorkingSet.Wlocalidx[idx] = idx + 1;
    WorkingSet.isActiveConstr[idx] = true;
    colOffsetATw = 5 * idx - 1;
    for (i = 0; i <= WorkingSet.indexFixed[idx] - 2; i++) {
      WorkingSet.ATwset[(i + colOffsetATw) + 1] = 0.0;
    }

    WorkingSet.ATwset[WorkingSet.indexFixed[idx] + colOffsetATw] = 1.0;
    for (i = WorkingSet.indexFixed[idx] + 1; i <= WorkingSet.nVar; i++) {
      WorkingSet.ATwset[i + colOffsetATw] = 0.0;
    }

    WorkingSet.bwset[idx] = WorkingSet.ub[WorkingSet.indexFixed[idx] - 1];
  }

  WorkingSet.SLACK0 = 0.0;
  k = (((mFixed + k) + mUB) + 4) * 10;
  colSum = 0.0;
  H_infnrm = 0.0;
  f_infnrm = 0.0;
  for (mUB = 0; mUB < 4; mUB++) {
    real_T b_colSum;
    colSum += fabs(WorkingSet.Aineq[mUB]);
    b_colSum = fabs(H[mUB << 2]);
    b_colSum += fabs(H[(mUB << 2) + 1]);
    b_colSum += fabs(H[(mUB << 2) + 2]);
    b_colSum += fabs(H[(mUB << 2) + 3]);
    H_infnrm = fmax(H_infnrm, b_colSum);
    f_infnrm = fmax(f_infnrm, fabs(f[mUB]));
  }

  colSum = fmax(1.0, colSum);
  H_infnrm = fmax(fmax(colSum, f_infnrm), H_infnrm);
  ControlsMFE25_driver(H, f, &solution, &memspace, &WorkingSet, &CholRegManager,
                       k, colSum, H_infnrm, &QRManager, &QPObjective);
  x[0] = solution.xstar[0];
  x[1] = solution.xstar[1];
  x[2] = solution.xstar[2];
  x[3] = solution.xstar[3];
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static void ControlsMFE25_timeKeeper_b(real_T *outTime_tv_sec, real_T
  *outTime_tv_nsec)
{
  coderTimespec b_timespec;
  if (!ControlsMFE25_DW.savedTime_not_empty) {
    if (!ControlsMFE25_DW.freq_not_empty) {
      ControlsMFE25_DW.freq_not_empty = true;
      coderInitTimeFunctions(&ControlsMFE25_DW.freq);
    }

    coderTimeClockGettimeMonotonic(&b_timespec, ControlsMFE25_DW.freq);
    ControlsMFE25_DW.savedTime.tv_sec = b_timespec.tv_sec;
    ControlsMFE25_DW.savedTime.tv_nsec = b_timespec.tv_nsec;
  }

  *outTime_tv_sec = ControlsMFE25_DW.savedTime.tv_sec;
  *outTime_tv_nsec = ControlsMFE25_DW.savedTime.tv_nsec;
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE25_toc(void)
{
  coderTimespec b_timespec;
  real_T tstart_tv_nsec;
  real_T tstart_tv_sec;
  ControlsMFE25_timeKeeper_b(&tstart_tv_sec, &tstart_tv_nsec);
  if (!ControlsMFE25_DW.freq_not_empty) {
    ControlsMFE25_DW.freq_not_empty = true;
    coderInitTimeFunctions(&ControlsMFE25_DW.freq);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, ControlsMFE25_DW.freq);
  return (b_timespec.tv_nsec - tstart_tv_nsec) / 1.0E+9 + (b_timespec.tv_sec -
    tstart_tv_sec);
}

/* Function for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
static real_T ControlsMFE25_norm(const real_T x[4])
{
  real_T absxk;
  real_T scale;
  real_T t;
  real_T y;
  scale = 3.3121686421112381E-170;
  absxk = fabs(x[0]);
  if (absxk > 3.3121686421112381E-170) {
    y = 1.0;
    scale = absxk;
  } else {
    t = absxk / 3.3121686421112381E-170;
    y = t * t;
  }

  absxk = fabs(x[1]);
  if (absxk > scale) {
    t = scale / absxk;
    y = y * t * t + 1.0;
    scale = absxk;
  } else {
    t = absxk / scale;
    y += t * t;
  }

  absxk = fabs(x[2]);
  if (absxk > scale) {
    t = scale / absxk;
    y = y * t * t + 1.0;
    scale = absxk;
  } else {
    t = absxk / scale;
    y += t * t;
  }

  absxk = fabs(x[3]);
  if (absxk > scale) {
    t = scale / absxk;
    y = y * t * t + 1.0;
    scale = absxk;
  } else {
    t = absxk / scale;
    y += t * t;
  }

  return scale * sqrt(y);
}

/* Model step function */
void ControlsMFE25_step(void)
{
  real_T A[49];
  real_T R[49];
  real_T A_0[16];
  real_T A_1[16];
  real_T d_0[16];
  real_T f_a[16];
  real_T X[14];
  real_T b_a[14];
  real_T v[7];
  real_T V2_0[4];
  real_T b[4];
  real_T d[4];
  real_T slip[4];
  real_T ss_gain_0[4];
  real_T tmp[4];
  real_T w[4];
  real_T x0[4];
  real_T B0;
  real_T V2;
  real_T b_ineq;
  real_T lty;
  real_T maxval_idx_0;
  real_T maxval_idx_3;
  real_T s;
  real_T slip_0;
  real_T smax;
  real_T ss_gain;
  real_T tmp_0;
  real_T tmp_1;
  real_T tmp_2;
  real_T tmp_3;
  real_T w_n;
  real_T y;
  int32_T ix;
  int32_T iy;
  int32_T jj;
  int32_T kBcol;
  int32_T sigIdx;
  int8_T ipiv[7];
  boolean_T x[4];
  boolean_T b_y;
  static const int8_T b_a_0[14] = { 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1 };

  static const int8_T d_1[14] = { 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 0, 1, 0, 1 };

  static const int8_T b_b[16] = { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1
  };

  boolean_T exitg1;

  /* SampleTimeMath: '<S9>/sample time'
   *
   * About '<S9>/sample time':
   *  y = K where K = ( w * Ts )
   */
  ControlsMFE25_B.sampletime = ControlsMFE25_P.sampletime_WtEt;

  /* Product: '<S9>/delta rise limit' incorporates:
   *  Constant: '<S1>/Constant1'
   */
  ControlsMFE25_B.deltariselimit = ControlsMFE25_P.Constant1_Value_l *
    ControlsMFE25_B.sampletime;

  /* Product: '<S7>/Product' incorporates:
   *  Inport: '<Root>/P_max'
   *  Inport: '<Root>/efficiency'
   */
  ControlsMFE25_B.Product = ControlsMFE25_U.P_max * ControlsMFE25_U.efficiency;

  /* Product: '<S7>/Product1' incorporates:
   *  Inport: '<Root>/R_max'
   *  Inport: '<Root>/efficiency'
   */
  ControlsMFE25_B.Product1 = ControlsMFE25_U.efficiency * ControlsMFE25_U.R_max;

  /* SignalConversion generated from: '<S1>/Dot Product' incorporates:
   *  Inport: '<Root>/om_fl'
   *  Inport: '<Root>/om_fr'
   *  Inport: '<Root>/om_rl'
   *  Inport: '<Root>/om_rr'
   */
  ControlsMFE25_B.TmpSignalConversionAtDotProduct[0] = ControlsMFE25_U.om_fl;
  ControlsMFE25_B.TmpSignalConversionAtDotProduct[1] = ControlsMFE25_U.om_fr;
  ControlsMFE25_B.TmpSignalConversionAtDotProduct[2] = ControlsMFE25_U.om_rl;
  ControlsMFE25_B.TmpSignalConversionAtDotProduct[3] = ControlsMFE25_U.om_rr;

  /* Gain: '<S15>/Gain' */
  ControlsMFE25_B.TireVelocities[0] = ControlsMFE25_P.Gain_Gain_f *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[0];
  ControlsMFE25_B.TireVelocities[1] = ControlsMFE25_P.Gain_Gain_f *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[1];
  ControlsMFE25_B.TireVelocities[2] = ControlsMFE25_P.Gain_Gain_f *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[2];
  ControlsMFE25_B.TireVelocities[3] = ControlsMFE25_P.Gain_Gain_f *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[3];

  /* MATLAB Function: '<S1>/MATLAB Function2' incorporates:
   *  Inport: '<Root>/yaw_rate'
   */
  smax = ControlsMFE25_U.yaw_rate;

  /* :  if abs(u(1)) < 0.05 */
  if (fabs(ControlsMFE25_U.yaw_rate) < 0.05) {
    /* :  u(1) = 0; */
    smax = 0.0;
  }

  /* :  y = u'; */
  ControlsMFE25_B.y = smax;

  /* End of MATLAB Function: '<S1>/MATLAB Function2' */

  /* Sum: '<S287>/Sum1' incorporates:
   *  Constant: '<S287>/Time constant'
   */
  ControlsMFE25_B.Sum1 = ControlsMFE25_P.LowPassFilterDiscreteorContin_n -
    ControlsMFE25_B.Probe[0];

  /* RelationalOperator: '<S290>/Compare' incorporates:
   *  Constant: '<S290>/Constant'
   */
  ControlsMFE25_B.Compare = (ControlsMFE25_B.Sum1 <=
    ControlsMFE25_P.Constant_Value_n);

  /* Outport: '<Root>/wheelA' incorporates:
   *  Constant: '<Root>/Constant21'
   *  Inport: '<Root>/SWA'
   *  Product: '<S1>/Product1'
   */
  ControlsMFE25_Y.wheelA = ControlsMFE25_P.steerR * ControlsMFE25_U.SWA;

  /* Gain: '<S4>/K' incorporates:
   *  Outport: '<Root>/wheelA'
   */
  ControlsMFE25_B.K = ControlsMFE25_P.LowPassFilterDiscreteorContinuo *
    ControlsMFE25_Y.wheelA;

  /* DiscreteIntegrator: '<S292>/Integrator' */
  if (ControlsMFE25_DW.Integrator_IC_LOADING != 0) {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_B.K;
    if (ControlsMFE25_DW.Integrator_DSTATE >=
        ControlsMFE25_P.Integrator_UpperSat) {
      ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_UpperSat;
    } else if (ControlsMFE25_DW.Integrator_DSTATE <=
               ControlsMFE25_P.Integrator_LowerSat) {
      ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_LowerSat;
    }
  }

  if (ControlsMFE25_B.Compare || (ControlsMFE25_DW.Integrator_PrevResetState !=
       0)) {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_B.K;
    if (ControlsMFE25_DW.Integrator_DSTATE >=
        ControlsMFE25_P.Integrator_UpperSat) {
      ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_UpperSat;
    } else if (ControlsMFE25_DW.Integrator_DSTATE <=
               ControlsMFE25_P.Integrator_LowerSat) {
      ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_LowerSat;
    }
  }

  if (ControlsMFE25_DW.Integrator_DSTATE >= ControlsMFE25_P.Integrator_UpperSat)
  {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_UpperSat;
  } else if (ControlsMFE25_DW.Integrator_DSTATE <=
             ControlsMFE25_P.Integrator_LowerSat) {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_LowerSat;
  }

  /* DiscreteIntegrator: '<S292>/Integrator' */
  ControlsMFE25_B.Integrator = ControlsMFE25_DW.Integrator_DSTATE;

  /* Saturate: '<S292>/Saturation' */
  if (ControlsMFE25_B.Integrator > ControlsMFE25_P.Saturation_UpperSat) {
    /* Outport: '<Root>/wheelA_filtered' */
    ControlsMFE25_Y.wheelA_filtered = ControlsMFE25_P.Saturation_UpperSat;
  } else if (ControlsMFE25_B.Integrator < ControlsMFE25_P.Saturation_LowerSat) {
    /* Outport: '<Root>/wheelA_filtered' */
    ControlsMFE25_Y.wheelA_filtered = ControlsMFE25_P.Saturation_LowerSat;
  } else {
    /* Outport: '<Root>/wheelA_filtered' */
    ControlsMFE25_Y.wheelA_filtered = ControlsMFE25_B.Integrator;
  }

  /* End of Saturate: '<S292>/Saturation' */

  /* MATLAB Function: '<S15>/MATLAB Function1' incorporates:
   *  Inport: '<Root>/ay'
   *  Inport: '<Root>/vehicle_speed'
   *  Outport: '<Root>/wheelA_filtered'
   */
  /* :  m = 270; */
  /* :  Cf = 80000; */
  /* :  Cr = 80000; */
  /* :  Lf = 0.9; */
  /* :  Lr = 1.0; */
  /* :  epsilon = 0.5; */
  /* :  vx = max(vx, epsilon); */
  smax = fmax(ControlsMFE25_U.vehicle_speed, 0.5);

  /* :  numerator = Cf .* delta .* vx - (Cf * Lf - Cr * Lr) .* r - ay .* m .* vx; */
  /* :  denominator = Cf + Cr; */
  /* :  vy_model = numerator ./ denominator; */
  ControlsMFE25_B.vy_model = ((80000.0 * ControlsMFE25_Y.wheelA_filtered * smax
    - -8000.0 * ControlsMFE25_B.y) - ControlsMFE25_U.ay * 270.0 * smax) /
    160000.0;

  /* Delay: '<S15>/Delay4' */
  ControlsMFE25_B.vx_z1 = ControlsMFE25_DW.Delay4_DSTATE;

  /* Delay: '<S15>/Delay3' */
  ControlsMFE25_B.vx_z2 = ControlsMFE25_DW.Delay3_DSTATE[0];

  /* Delay: '<S15>/Delay2' */
  ControlsMFE25_B.vx_z3 = ControlsMFE25_DW.Delay2_DSTATE[0];

  /* Delay: '<S15>/Delay1' */
  ControlsMFE25_B.vx_z4 = ControlsMFE25_DW.Delay1_DSTATE[0];

  /* Delay: '<S15>/Delay' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   */
  ControlsMFE25_B.vx_z0 = ControlsMFE25_U.vehicle_speed;

  /* MinMax: '<S15>/Min' */
  smax = ControlsMFE25_B.vx_z1;
  B0 = ControlsMFE25_B.vx_z2;
  w_n = ControlsMFE25_B.vx_z3;
  s = ControlsMFE25_B.vx_z4;
  lty = ControlsMFE25_B.vx_z0;
  smax = fmax(smax, B0);
  smax = fmax(smax, w_n);
  smax = fmax(smax, s);
  smax = fmax(smax, lty);

  /* MinMax: '<S15>/Min' */
  ControlsMFE25_B.Min = smax;

  /* MinMax: '<S15>/Max' */
  smax = ControlsMFE25_B.vx_z1;
  B0 = ControlsMFE25_B.vx_z2;
  w_n = ControlsMFE25_B.vx_z3;
  s = ControlsMFE25_B.vx_z4;
  lty = ControlsMFE25_B.vx_z0;

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  Inport: '<Root>/ax'
   *  Inport: '<Root>/ay'
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctionI[0] = ControlsMFE25_U.ax;
  ControlsMFE25_B.TmpSignalConversionAtSFunctionI[1] = ControlsMFE25_U.ay;

  /* MinMax: '<S15>/Max' */
  smax = fmin(smax, B0);

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[0] =
    ControlsMFE25_B.TireVelocities[0];

  /* MinMax: '<S15>/Max' */
  smax = fmin(smax, w_n);

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[1] =
    ControlsMFE25_B.TireVelocities[1];

  /* MinMax: '<S15>/Max' */
  smax = fmin(smax, s);

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[2] =
    ControlsMFE25_B.TireVelocities[2];

  /* MinMax: '<S15>/Max' */
  smax = fmin(smax, lty);

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[3] =
    ControlsMFE25_B.TireVelocities[3];

  /* MinMax: '<S15>/Max' */
  ControlsMFE25_B.Max = smax;

  /* Sum: '<S15>/Subtract' */
  ControlsMFE25_B.max_change = ControlsMFE25_B.Min - ControlsMFE25_B.Max;

  /* RelationalOperator: '<S15>/Relational Operator' incorporates:
   *  Constant: '<S17>/change_threshold'
   */
  ControlsMFE25_B.oppp = (ControlsMFE25_B.max_change <=
    ControlsMFE25_P.change_threshold_Value);

  /* Switch: '<S15>/Switch' */
  if (ControlsMFE25_B.oppp) {
    /* Switch: '<S15>/Switch' incorporates:
     *  Constant: '<S17>/r_imu_frozen'
     */
    ControlsMFE25_B.r_imu = ControlsMFE25_P.r_imu_frozen_Value;
  } else {
    /* Switch: '<S15>/Switch' incorporates:
     *  Constant: '<S17>/r_imu_normal'
     */
    ControlsMFE25_B.r_imu = ControlsMFE25_P.r_imu_normal_Value;
  }

  /* End of Switch: '<S15>/Switch' */

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   *  Inport: '<Root>/vy'
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[4] =
    ControlsMFE25_U.vehicle_speed;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[5] = ControlsMFE25_U.vy;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[6] = ControlsMFE25_B.vy_model;

  /* MATLAB Function: '<S15>/MATLAB Function2' incorporates:
   *  Constant: '<S15>/Constant8'
   *  Constant: '<S17>/Q'
   *  Constant: '<S17>/r0'
   *  Constant: '<S17>/r1'
   */
  /* :  if isempty(is_initialized) */
  if (!ControlsMFE25_DW.is_initialized_not_empty) {
    /* :  x_pred = [z(5); z(6)]; */
    ControlsMFE25_DW.x_pred[0] =
      ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[4];
    ControlsMFE25_DW.x_pred[1] =
      ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[5];

    /* :  P_pred = diag([0.01, 0.01]); */
    ControlsMFE25_DW.P_pred[1] = 0.0;
    ControlsMFE25_DW.P_pred[2] = 0.0;
    ControlsMFE25_DW.P_pred[0] = 0.01;
    ControlsMFE25_DW.P_pred[3] = 0.01;

    /* :  is_initialized = true; */
    ControlsMFE25_DW.is_initialized_not_empty = true;
  }

  /* :  z = z(:); */
  /* :  H = [1 0;  % Relate to vx */
  /* :          1 0;   % Relate to vx */
  /* :          0 1; */
  /* :          0 1]; */
  /* :  slip = abs(z(1:4) - x_pred(1)); */
  /* :  R_wheels = r0 + r1 * slip; */
  /* :  r_vy_model = 0.01; */
  /* :  r_imu_vy = 0.01 * abs(z(6) - z(7)); */
  /* :  disp(r_imu_vy) */
  /* :  R = diag([R_wheels; r_imu; r_imu_vy; r_vy_model]); */
  ss_gain = ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[0] -
    ControlsMFE25_DW.x_pred[0];
  slip_0 = fabs(ss_gain);
  v[0] = ControlsMFE25_P.r1_Value * slip_0 + ControlsMFE25_P.r0_Value;
  ss_gain = ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[1] -
    ControlsMFE25_DW.x_pred[0];
  slip_0 = fabs(ss_gain);
  v[1] = ControlsMFE25_P.r1_Value * slip_0 + ControlsMFE25_P.r0_Value;
  ss_gain = ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[2] -
    ControlsMFE25_DW.x_pred[0];
  slip_0 = fabs(ss_gain);
  v[2] = ControlsMFE25_P.r1_Value * slip_0 + ControlsMFE25_P.r0_Value;
  ss_gain = ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[3] -
    ControlsMFE25_DW.x_pred[0];
  slip_0 = fabs(ss_gain);
  v[3] = ControlsMFE25_P.r1_Value * slip_0 + ControlsMFE25_P.r0_Value;
  v[4] = ControlsMFE25_B.r_imu;
  v[5] = fabs(ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[5] -
              ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[6]) * 0.01;
  v[6] = 0.01;
  memset(&R[0], 0, 49U * sizeof(real_T));

  /* :  y = z - H * x_pred; */
  /* :  S = H * P_pred * H' + R; */
  for (sigIdx = 0; sigIdx < 7; sigIdx++) {
    R[sigIdx + 7 * sigIdx] = v[sigIdx];
    b_a[sigIdx] = 0.0;
    smax = b_a[sigIdx];
    smax += (real_T)b_a_0[sigIdx] * ControlsMFE25_DW.P_pred[0];
    b_a[sigIdx] = smax;
    smax = b_a[sigIdx];
    smax += (real_T)b_a_0[sigIdx + 7] * ControlsMFE25_DW.P_pred[1];
    b_a[sigIdx] = smax;
    b_a[sigIdx + 7] = 0.0;
    smax = b_a[sigIdx + 7];
    smax += (real_T)b_a_0[sigIdx] * ControlsMFE25_DW.P_pred[2];
    b_a[sigIdx + 7] = smax;
    smax = b_a[sigIdx + 7];
    smax += (real_T)b_a_0[sigIdx + 7] * ControlsMFE25_DW.P_pred[3];
    b_a[sigIdx + 7] = smax;
  }

  /* :  K = P_pred * H' / S; */
  for (sigIdx = 0; sigIdx < 7; sigIdx++) {
    for (jj = 0; jj < 7; jj++) {
      slip_0 = (real_T)d_1[jj << 1] * b_a[sigIdx];
      slip_0 += (real_T)d_1[(jj << 1) + 1] * b_a[sigIdx + 7];
      A[sigIdx + 7 * jj] = R[7 * jj + sigIdx] + slip_0;
    }

    X[sigIdx << 1] = 0.0;
    smax = X[sigIdx << 1];
    smax += (real_T)d_1[sigIdx << 1] * ControlsMFE25_DW.P_pred[0];
    X[sigIdx << 1] = smax;
    smax = X[sigIdx << 1];
    smax += (real_T)d_1[(sigIdx << 1) + 1] * ControlsMFE25_DW.P_pred[2];
    X[sigIdx << 1] = smax;
    X[(sigIdx << 1) + 1] = 0.0;
    smax = X[(sigIdx << 1) + 1];
    smax += (real_T)d_1[sigIdx << 1] * ControlsMFE25_DW.P_pred[1];
    X[(sigIdx << 1) + 1] = smax;
    smax = X[(sigIdx << 1) + 1];
    smax += (real_T)d_1[(sigIdx << 1) + 1] * ControlsMFE25_DW.P_pred[3];
    X[(sigIdx << 1) + 1] = smax;
    ipiv[sigIdx] = (int8_T)(sigIdx + 1);
  }

  for (sigIdx = 0; sigIdx < 6; sigIdx++) {
    jj = sigIdx << 3;
    iy = 0;
    ix = jj;
    smax = fabs(A[jj]);
    for (kBcol = 2; kBcol <= 7 - sigIdx; kBcol++) {
      ix++;
      s = fabs(A[ix]);
      if (s > smax) {
        iy = kBcol - 1;
        smax = s;
      }
    }

    if (A[jj + iy] != 0.0) {
      if (iy != 0) {
        ipiv[sigIdx] = (int8_T)((sigIdx + iy) + 1);
        iy += sigIdx;
        ix = sigIdx;
        for (kBcol = 0; kBcol < 7; kBcol++) {
          smax = A[kBcol * 7 + ix];
          A[ix + kBcol * 7] = A[kBcol * 7 + iy];
          A[iy + kBcol * 7] = smax;
        }
      }

      iy = (jj - sigIdx) + 7;
      for (ix = jj + 1; ix < iy; ix++) {
        A[ix] /= A[jj];
      }
    }

    iy = jj;
    ix = jj + 7;
    for (kBcol = 0; kBcol <= 5 - sigIdx; kBcol++) {
      if (A[ix] != 0.0) {
        int32_T c;
        int32_T c_ix;
        int32_T ijA;
        smax = -A[ix];
        c_ix = jj + 1;
        ijA = iy + 8;
        c = (iy - sigIdx) + 14;
        while (ijA + 1 <= c) {
          A[ijA] += A[c_ix] * smax;
          c_ix++;
          ijA++;
        }
      }

      ix += 7;
      iy += 7;
    }
  }

  for (sigIdx = 0; sigIdx < 7; sigIdx++) {
    jj = sigIdx << 1;
    iy = 7 * sigIdx;
    for (ix = 0; ix < sigIdx; ix++) {
      kBcol = ix << 1;
      if (A[ix + iy] != 0.0) {
        X[jj] -= A[ix + iy] * X[kBcol];
        X[jj + 1] -= A[ix + iy] * X[kBcol + 1];
      }
    }

    smax = 1.0 / A[sigIdx + iy];
    X[jj] *= smax;
    X[jj + 1] *= smax;
  }

  for (sigIdx = 6; sigIdx >= 0; sigIdx--) {
    jj = sigIdx << 1;
    iy = 7 * sigIdx - 1;
    for (ix = sigIdx + 2; ix < 8; ix++) {
      kBcol = (ix - 1) << 1;
      if (A[ix + iy] != 0.0) {
        X[jj] -= A[ix + iy] * X[kBcol];
        X[jj + 1] -= A[ix + iy] * X[kBcol + 1];
      }
    }
  }

  for (sigIdx = 5; sigIdx >= 0; sigIdx--) {
    int8_T ipiv_0;
    ipiv_0 = ipiv[sigIdx];
    if (sigIdx + 1 != ipiv_0) {
      jj = ipiv_0 - 1;
      smax = X[sigIdx << 1];
      X[sigIdx << 1] = X[jj << 1];
      X[jj << 1] = smax;
      smax = X[(sigIdx << 1) + 1];
      X[(sigIdx << 1) + 1] = X[(jj << 1) + 1];
      X[(jj << 1) + 1] = smax;
    }
  }

  /* :  x_est = x_pred + K * y; */
  for (sigIdx = 0; sigIdx < 7; sigIdx++) {
    slip_0 = (real_T)b_a_0[sigIdx] * ControlsMFE25_DW.x_pred[0];
    slip_0 += (real_T)b_a_0[sigIdx + 7] * ControlsMFE25_DW.x_pred[1];
    v[sigIdx] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_n[sigIdx] - slip_0;
  }

  /* :  P_est = (1 - K * H) * P_pred; */
  /* :  x_pred = x_est + u * dt; */
  /* :  P_pred = P_est + Q; */
  for (iy = 0; iy < 2; iy++) {
    slip_0 = 0.0;
    for (sigIdx = 0; sigIdx < 7; sigIdx++) {
      slip_0 += X[(sigIdx << 1) + iy] * v[sigIdx];
    }

    ControlsMFE25_B.vx_est[iy] = ControlsMFE25_DW.x_pred[iy] + slip_0;
    ControlsMFE25_DW.x_pred[iy] =
      ControlsMFE25_B.TmpSignalConversionAtSFunctionI[iy] * ControlsMFE25_P.Ts +
      ControlsMFE25_B.vx_est[iy];
    for (sigIdx = 0; sigIdx < 2; sigIdx++) {
      slip_0 = 0.0;
      for (jj = 0; jj < 7; jj++) {
        slip_0 += X[(jj << 1) + iy] * (real_T)b_a_0[7 * sigIdx + jj];
      }

      tmp[iy + (sigIdx << 1)] = 1.0 - slip_0;
    }

    slip_0 = tmp[iy] * ControlsMFE25_DW.P_pred[0];
    slip_0 += tmp[iy + 2] * ControlsMFE25_DW.P_pred[1];
    d[iy] = slip_0 + ControlsMFE25_P.Q_Value[iy];
    slip_0 = tmp[iy] * ControlsMFE25_DW.P_pred[2];
    slip_0 += tmp[iy + 2] * ControlsMFE25_DW.P_pred[3];
    d[iy + 2] = ControlsMFE25_P.Q_Value[iy + 2] + slip_0;
  }

  ControlsMFE25_DW.P_pred[0] = d[0];
  ControlsMFE25_DW.P_pred[1] = d[1];
  ControlsMFE25_DW.P_pred[2] = d[2];
  ControlsMFE25_DW.P_pred[3] = d[3];

  /* :  vx_est = x_est; */
  /* :  R_diag = diag(R)'; */
  for (sigIdx = 0; sigIdx < 7; sigIdx++) {
    ControlsMFE25_B.R_diag[sigIdx] = R[7 * sigIdx + sigIdx];
  }

  /* Switch: '<S1>/Switch' incorporates:
   *  Inport: '<Root>/use_imu_vel_x'
   */
  if (ControlsMFE25_U.use_imu_vel_x > ControlsMFE25_P.Switch_Threshold) {
    /* Switch: '<S1>/Switch' incorporates:
     *  Inport: '<Root>/vehicle_speed'
     */
    ControlsMFE25_B.Switch = ControlsMFE25_U.vehicle_speed;
  } else {
    /* Switch: '<S1>/Switch' */
    ControlsMFE25_B.Switch = ControlsMFE25_B.vx_est[0];
  }

  /* End of Switch: '<S1>/Switch' */

  /* Switch: '<S8>/Switch1' */
  if (ControlsMFE25_B.Switch > ControlsMFE25_P.Switch1_Threshold) {
    /* Switch: '<S8>/Switch1' incorporates:
     *  Constant: '<S8>/Constant'
     */
    ControlsMFE25_B.Switch1 = ControlsMFE25_P.Constant_Value;
  } else {
    /* Switch: '<S8>/Switch1' incorporates:
     *  Constant: '<S8>/Constant1'
     */
    ControlsMFE25_B.Switch1 = ControlsMFE25_P.Constant1_Value;
  }

  /* End of Switch: '<S8>/Switch1' */

  /* Product: '<S8>/Product3' incorporates:
   *  Inport: '<Root>/BRegenEnabledButton'
   */
  ControlsMFE25_B.RegenEnabled = ControlsMFE25_U.BRegenEnabledButton *
    ControlsMFE25_B.Switch1;

  /* Switch: '<S8>/Switch' */
  if (ControlsMFE25_B.RegenEnabled > ControlsMFE25_P.Switch_Threshold_i) {
    /* Lookup_n-D: '<S8>/Pedal Mapping w//Regen' incorporates:
     *  Inport: '<Root>/rThrottlePedal'
     */
    ControlsMFE25_B.PedalMappingwRegen = look1_pbinlcapw
      (ControlsMFE25_U.rThrottlePedal,
       ControlsMFE25_P.PedalMappingwRegen_bp01Data,
       ControlsMFE25_P.PedalMappingwRegen_tableData,
       &ControlsMFE25_DW.m_bpIndex_m, 5U);

    /* Switch: '<S8>/Switch' */
    ControlsMFE25_B.mappedthrottle = ControlsMFE25_B.PedalMappingwRegen;
  } else {
    /* Lookup_n-D: '<S8>/Pedal Mapping w//o Regen' incorporates:
     *  Inport: '<Root>/rThrottlePedal'
     */
    ControlsMFE25_B.PedalMappingwoRegen = look1_pbinlcapw
      (ControlsMFE25_U.rThrottlePedal,
       ControlsMFE25_P.PedalMappingwoRegen_bp01Data,
       ControlsMFE25_P.PedalMappingwoRegen_tableData,
       &ControlsMFE25_DW.m_bpIndex_g, 3U);

    /* Switch: '<S8>/Switch' */
    ControlsMFE25_B.mappedthrottle = ControlsMFE25_B.PedalMappingwoRegen;
  }

  /* End of Switch: '<S8>/Switch' */

  /* Product: '<S8>/Product' incorporates:
   *  Inport: '<Root>/T_i_max'
   */
  ControlsMFE25_B.Product_b = ControlsMFE25_U.T_i_max *
    ControlsMFE25_B.mappedthrottle;

  /* Signum: '<S8>/Sign' */
  smax = ControlsMFE25_B.mappedthrottle;
  if (rtIsNaN(smax)) {
    /* Signum: '<S8>/Sign' */
    ControlsMFE25_B.Sign = smax;
  } else if (smax < 0.0) {
    /* Signum: '<S8>/Sign' */
    ControlsMFE25_B.Sign = -1.0;
  } else {
    /* Signum: '<S8>/Sign' */
    ControlsMFE25_B.Sign = (smax > 0.0);
  }

  /* End of Signum: '<S8>/Sign' */

  /* Switch: '<S8>/Switch3' */
  if (ControlsMFE25_B.Sign >= ControlsMFE25_P.Switch3_Threshold) {
    /* Switch: '<S8>/Switch3' */
    ControlsMFE25_B.Switch3 = ControlsMFE25_B.Product_b;
  } else {
    /* Gain: '<S8>/Gain' incorporates:
     *  Constant: '<S8>/lower torque limit'
     */
    ControlsMFE25_B.Gain_m = ControlsMFE25_P.Gain_Gain *
      ControlsMFE25_P.lowertorquelimit_Value;

    /* Switch: '<S8>/Switch3' */
    ControlsMFE25_B.Switch3 = ControlsMFE25_B.Gain_m;
  }

  /* End of Switch: '<S8>/Switch3' */

  /* MATLAB Function: '<S1>/MATLAB Function3' incorporates:
   *  Inport: '<Root>/ax'
   *  Inport: '<Root>/ay'
   */
  /* :  rho = 1.184; */
  /* :  clA = 4.2 * 1.106; */
  /* :  l = 1.56; */
  /* :  t = 1.1; */
  /* :  m = 250; */
  /* :  cgh = 0.25; */
  /* :  aerobal = 0.42; */
  /* :  wB = 0.47; */
  /* :  lift = 0.5 * rho * clA * vx^2; */
  smax = ControlsMFE25_B.Switch * ControlsMFE25_B.Switch * 2.7499584000000006;

  /* :  ltx = m * ax * cgh / l; */
  s = 250.0 * ControlsMFE25_U.ax * 0.25 / 1.56;

  /* :  lty = m * ay * cgh / t; */
  lty = 250.0 * ControlsMFE25_U.ay * 0.25 / 1.1;

  /* :  fz_fl = 0.5*m*9.81*wB - ltx/2 - lty/2 + lift*aerobal/2; */
  ControlsMFE25_B.fz_fl = ((576.3375 - s / 2.0) - lty / 2.0) + smax * 0.42 / 2.0;

  /* :  fz_fr = 0.5*m*9.81*wB - ltx/2 + lty/2 + lift*aerobal/2; */
  ControlsMFE25_B.fz_fr = ((576.3375 - s / 2.0) + lty / 2.0) + smax * 0.42 / 2.0;

  /* :  fz_rl = 0.5*m*9.81*(1-wB) + ltx/2 - lty/2 + lift*(1-aerobal)/2; */
  ControlsMFE25_B.fz_rl = ((s / 2.0 + 649.9125) - lty / 2.0) + smax *
    0.58000000000000007 / 2.0;

  /* :  fz_rr = 0.5*m*9.81*(1-wB) + ltx/2 + lty/2 +lift*(1-aerobal)/2; */
  ControlsMFE25_B.fz_rr = ((s / 2.0 + 649.9125) + lty / 2.0) + smax *
    0.58000000000000007 / 2.0;

  /* Saturate: '<S18>/Saturation' */
  if (ControlsMFE25_B.fz_fl > ControlsMFE25_P.Saturation_UpperSat_g) {
    y = ControlsMFE25_P.Saturation_UpperSat_g;
  } else if (ControlsMFE25_B.fz_fl < ControlsMFE25_P.Saturation_LowerSat_m) {
    y = ControlsMFE25_P.Saturation_LowerSat_m;
  } else {
    y = ControlsMFE25_B.fz_fl;
  }

  /* Saturate: '<S18>/Saturation' */
  ControlsMFE25_B.Saturation_h[0] = y;

  /* Saturate: '<S18>/Saturation' */
  if (ControlsMFE25_B.fz_fr > ControlsMFE25_P.Saturation_UpperSat_g) {
    y = ControlsMFE25_P.Saturation_UpperSat_g;
  } else if (ControlsMFE25_B.fz_fr < ControlsMFE25_P.Saturation_LowerSat_m) {
    y = ControlsMFE25_P.Saturation_LowerSat_m;
  } else {
    y = ControlsMFE25_B.fz_fr;
  }

  /* Saturate: '<S18>/Saturation' */
  ControlsMFE25_B.Saturation_h[1] = y;

  /* Saturate: '<S18>/Saturation' */
  if (ControlsMFE25_B.fz_rl > ControlsMFE25_P.Saturation_UpperSat_g) {
    y = ControlsMFE25_P.Saturation_UpperSat_g;
  } else if (ControlsMFE25_B.fz_rl < ControlsMFE25_P.Saturation_LowerSat_m) {
    y = ControlsMFE25_P.Saturation_LowerSat_m;
  } else {
    y = ControlsMFE25_B.fz_rl;
  }

  /* Saturate: '<S18>/Saturation' */
  ControlsMFE25_B.Saturation_h[2] = y;

  /* Saturate: '<S18>/Saturation' */
  if (ControlsMFE25_B.fz_rr > ControlsMFE25_P.Saturation_UpperSat_g) {
    y = ControlsMFE25_P.Saturation_UpperSat_g;
  } else if (ControlsMFE25_B.fz_rr < ControlsMFE25_P.Saturation_LowerSat_m) {
    y = ControlsMFE25_P.Saturation_LowerSat_m;
  } else {
    y = ControlsMFE25_B.fz_rr;
  }

  /* Saturate: '<S18>/Saturation' */
  ControlsMFE25_B.Saturation_h[3] = y;

  /* Switch: '<S1>/Switch2' incorporates:
   *  Inport: '<Root>/use_pushrod_loadcells'
   */
  if (ControlsMFE25_U.use_pushrod_loadcells > ControlsMFE25_P.Switch2_Threshold)
  {
    /* Switch: '<S1>/Switch2' incorporates:
     *  Inport: '<Root>/fz_fl'
     *  Inport: '<Root>/fz_fr'
     *  Inport: '<Root>/fz_rl'
     *  Inport: '<Root>/fz_rr'
     */
    ControlsMFE25_B.Switch2[0] = ControlsMFE25_U.fz_fl;
    ControlsMFE25_B.Switch2[1] = ControlsMFE25_U.fz_fr;
    ControlsMFE25_B.Switch2[2] = ControlsMFE25_U.fz_rl;
    ControlsMFE25_B.Switch2[3] = ControlsMFE25_U.fz_rr;
  } else {
    /* Switch: '<S1>/Switch2' */
    ControlsMFE25_B.Switch2[0] = ControlsMFE25_B.Saturation_h[0];
    ControlsMFE25_B.Switch2[1] = ControlsMFE25_B.Saturation_h[1];
    ControlsMFE25_B.Switch2[2] = ControlsMFE25_B.Saturation_h[2];
    ControlsMFE25_B.Switch2[3] = ControlsMFE25_B.Saturation_h[3];
  }

  /* End of Switch: '<S1>/Switch2' */

  /* Product: '<S1>/Product3' incorporates:
   *  Inport: '<Root>/Fz_gain'
   */
  ControlsMFE25_B.Product3[0] = ControlsMFE25_U.Fz_gain *
    ControlsMFE25_B.Switch2[0];
  ControlsMFE25_B.Product3[1] = ControlsMFE25_U.Fz_gain *
    ControlsMFE25_B.Switch2[1];
  ControlsMFE25_B.Product3[2] = ControlsMFE25_U.Fz_gain *
    ControlsMFE25_B.Switch2[2];
  ControlsMFE25_B.Product3[3] = ControlsMFE25_U.Fz_gain *
    ControlsMFE25_B.Switch2[3];

  /* Lookup_n-D: '<S10>/1-D Lookup Table' incorporates:
   *  Constant: '<Root>/Constant4'
   *  Constant: '<Root>/Constant5'
   */
  ControlsMFE25_B.Targetkappa = look1_pbinlcapw(ControlsMFE25_B.Product3[0],
    ControlsMFE25_P.Fz_curve, ControlsMFE25_P.y_ref, &ControlsMFE25_DW.m_bpIndex,
    199U);

  /* Lookup_n-D: '<S10>/1-D Lookup Table1' incorporates:
   *  Constant: '<Root>/Constant4'
   *  Constant: '<Root>/Constant5'
   */
  ControlsMFE25_B.Targetkappa_e = look1_pbinlcapw(ControlsMFE25_B.Product3[1],
    ControlsMFE25_P.Fz_curve, ControlsMFE25_P.y_ref,
    &ControlsMFE25_DW.m_bpIndex_d, 199U);

  /* Lookup_n-D: '<S10>/1-D Lookup Table2' incorporates:
   *  Constant: '<Root>/Constant4'
   *  Constant: '<Root>/Constant5'
   */
  ControlsMFE25_B.Targetkappa_c = look1_pbinlcapw(ControlsMFE25_B.Product3[2],
    ControlsMFE25_P.Fz_curve, ControlsMFE25_P.y_ref,
    &ControlsMFE25_DW.m_bpIndex_h, 199U);

  /* Lookup_n-D: '<S10>/1-D Lookup Table3' incorporates:
   *  Constant: '<Root>/Constant4'
   *  Constant: '<Root>/Constant5'
   */
  ControlsMFE25_B.Targetkappa_e1 = look1_pbinlcapw(ControlsMFE25_B.Product3[3],
    ControlsMFE25_P.Fz_curve, ControlsMFE25_P.y_ref,
    &ControlsMFE25_DW.m_bpIndex_i, 199U);

  /* SignalConversion generated from: '<S10>/Transpose1' */
  ControlsMFE25_B.TmpSignalConversionAtTranspose1[0] =
    ControlsMFE25_B.Targetkappa;
  ControlsMFE25_B.TmpSignalConversionAtTranspose1[1] =
    ControlsMFE25_B.Targetkappa_e;
  ControlsMFE25_B.TmpSignalConversionAtTranspose1[2] =
    ControlsMFE25_B.Targetkappa_c;
  ControlsMFE25_B.TmpSignalConversionAtTranspose1[3] =
    ControlsMFE25_B.Targetkappa_e1;

  /* MinMax: '<S10>/Max' incorporates:
   *  Inport: '<Root>/min_speed'
   */
  smax = fmax(ControlsMFE25_B.Switch, ControlsMFE25_U.min_speed);

  /* MinMax: '<S10>/Max' */
  ControlsMFE25_B.Reference = smax;

  /* Math: '<S10>/Transpose1' */
  ControlsMFE25_B.target_kappa[0] =
    ControlsMFE25_B.TmpSignalConversionAtTranspose1[0];

  /* Product: '<S10>/Product' incorporates:
   *  Math: '<S10>/Transpose1'
   */
  ControlsMFE25_B.reference[0] = ControlsMFE25_B.target_kappa[0] *
    ControlsMFE25_B.Reference * ControlsMFE25_B.Sign;

  /* Product: '<S10>/Divide1' incorporates:
   *  Product: '<S10>/Product'
   */
  ControlsMFE25_B.Divide1[0] = ControlsMFE25_B.reference[0] /
    ControlsMFE25_B.Reference;

  /* Bias: '<S10>/Add Constant4' incorporates:
   *  Product: '<S10>/Divide1'
   */
  ControlsMFE25_B.AddConstant4[0] = ControlsMFE25_B.Divide1[0] +
    ControlsMFE25_P.AddConstant4_Bias;

  /* Product: '<S10>/Product4' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Inport: '<Root>/ax'
   */
  ControlsMFE25_B.Product4[0] = ControlsMFE25_B.AddConstant4[0] *
    ControlsMFE25_U.ax;

  /* Product: '<S10>/Product3' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant19'
   *  Product: '<S10>/Product4'
   */
  ControlsMFE25_B.D_T4[0] = ControlsMFE25_B.Product4[0] * ControlsMFE25_P.jw /
    ControlsMFE25_P.rw;

  /* Gain: '<S10>/mu4' */
  ControlsMFE25_B.mu4[0] = ControlsMFE25_P.mu4_Gain * ControlsMFE25_B.Product3[0];

  /* Product: '<S10>/Product1' incorporates:
   *  Constant: '<Root>/Constant17'
   */
  ControlsMFE25_B.SS_T4[0] = ControlsMFE25_P.rw * ControlsMFE25_B.mu4[0];

  /* Sum: '<S10>/Add4' incorporates:
   *  Product: '<S10>/Product3'
   */
  ControlsMFE25_B.Add4[0] = ControlsMFE25_B.D_T4[0] + ControlsMFE25_B.SS_T4[0];

  /* Outport: '<Root>/Long_FF' incorporates:
   *  Constant: '<Root>/Constant18'
   *  Product: '<S10>/Divide'
   *  Sum: '<S10>/Add4'
   */
  ControlsMFE25_Y.Long_FF[0] = ControlsMFE25_B.Sign * ControlsMFE25_B.Add4[0] /
    ControlsMFE25_P.gearR;

  /* Product: '<S1>/Product' incorporates:
   *  Constant: '<Root>/Constant17'
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ControlsMFE25_B.Product_n[0] = ControlsMFE25_P.rw *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[0];

  /* Sum: '<S1>/Sum' incorporates:
   *  Product: '<S1>/Product'
   */
  ControlsMFE25_B.msr[0] = ControlsMFE25_B.Product_n[0] - ControlsMFE25_B.Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Product: '<S10>/Product'
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.error_long[0] = ControlsMFE25_B.reference[0] -
    ControlsMFE25_B.msr[0];

  /* Math: '<S10>/Transpose1' */
  ControlsMFE25_B.target_kappa[1] =
    ControlsMFE25_B.TmpSignalConversionAtTranspose1[1];

  /* Product: '<S10>/Product' incorporates:
   *  Math: '<S10>/Transpose1'
   */
  ControlsMFE25_B.reference[1] = ControlsMFE25_B.target_kappa[1] *
    ControlsMFE25_B.Reference * ControlsMFE25_B.Sign;

  /* Product: '<S10>/Divide1' incorporates:
   *  Product: '<S10>/Product'
   */
  ControlsMFE25_B.Divide1[1] = ControlsMFE25_B.reference[1] /
    ControlsMFE25_B.Reference;

  /* Bias: '<S10>/Add Constant4' incorporates:
   *  Product: '<S10>/Divide1'
   */
  ControlsMFE25_B.AddConstant4[1] = ControlsMFE25_B.Divide1[1] +
    ControlsMFE25_P.AddConstant4_Bias;

  /* Product: '<S10>/Product4' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Inport: '<Root>/ax'
   */
  ControlsMFE25_B.Product4[1] = ControlsMFE25_B.AddConstant4[1] *
    ControlsMFE25_U.ax;

  /* Product: '<S10>/Product3' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant19'
   *  Product: '<S10>/Product4'
   */
  ControlsMFE25_B.D_T4[1] = ControlsMFE25_B.Product4[1] * ControlsMFE25_P.jw /
    ControlsMFE25_P.rw;

  /* Gain: '<S10>/mu4' */
  ControlsMFE25_B.mu4[1] = ControlsMFE25_P.mu4_Gain * ControlsMFE25_B.Product3[1];

  /* Product: '<S10>/Product1' incorporates:
   *  Constant: '<Root>/Constant17'
   */
  ControlsMFE25_B.SS_T4[1] = ControlsMFE25_P.rw * ControlsMFE25_B.mu4[1];

  /* Sum: '<S10>/Add4' incorporates:
   *  Product: '<S10>/Product3'
   */
  ControlsMFE25_B.Add4[1] = ControlsMFE25_B.D_T4[1] + ControlsMFE25_B.SS_T4[1];

  /* Outport: '<Root>/Long_FF' incorporates:
   *  Constant: '<Root>/Constant18'
   *  Product: '<S10>/Divide'
   *  Sum: '<S10>/Add4'
   */
  ControlsMFE25_Y.Long_FF[1] = ControlsMFE25_B.Sign * ControlsMFE25_B.Add4[1] /
    ControlsMFE25_P.gearR;

  /* Product: '<S1>/Product' incorporates:
   *  Constant: '<Root>/Constant17'
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ControlsMFE25_B.Product_n[1] = ControlsMFE25_P.rw *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[1];

  /* Sum: '<S1>/Sum' incorporates:
   *  Product: '<S1>/Product'
   */
  ControlsMFE25_B.msr[1] = ControlsMFE25_B.Product_n[1] - ControlsMFE25_B.Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Product: '<S10>/Product'
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.error_long[1] = ControlsMFE25_B.reference[1] -
    ControlsMFE25_B.msr[1];

  /* Math: '<S10>/Transpose1' */
  ControlsMFE25_B.target_kappa[2] =
    ControlsMFE25_B.TmpSignalConversionAtTranspose1[2];

  /* Product: '<S10>/Product' incorporates:
   *  Math: '<S10>/Transpose1'
   */
  ControlsMFE25_B.reference[2] = ControlsMFE25_B.target_kappa[2] *
    ControlsMFE25_B.Reference * ControlsMFE25_B.Sign;

  /* Product: '<S10>/Divide1' incorporates:
   *  Product: '<S10>/Product'
   */
  ControlsMFE25_B.Divide1[2] = ControlsMFE25_B.reference[2] /
    ControlsMFE25_B.Reference;

  /* Bias: '<S10>/Add Constant4' incorporates:
   *  Product: '<S10>/Divide1'
   */
  ControlsMFE25_B.AddConstant4[2] = ControlsMFE25_B.Divide1[2] +
    ControlsMFE25_P.AddConstant4_Bias;

  /* Product: '<S10>/Product4' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Inport: '<Root>/ax'
   */
  ControlsMFE25_B.Product4[2] = ControlsMFE25_B.AddConstant4[2] *
    ControlsMFE25_U.ax;

  /* Product: '<S10>/Product3' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant19'
   *  Product: '<S10>/Product4'
   */
  ControlsMFE25_B.D_T4[2] = ControlsMFE25_B.Product4[2] * ControlsMFE25_P.jw /
    ControlsMFE25_P.rw;

  /* Gain: '<S10>/mu4' */
  ControlsMFE25_B.mu4[2] = ControlsMFE25_P.mu4_Gain * ControlsMFE25_B.Product3[2];

  /* Product: '<S10>/Product1' incorporates:
   *  Constant: '<Root>/Constant17'
   */
  ControlsMFE25_B.SS_T4[2] = ControlsMFE25_P.rw * ControlsMFE25_B.mu4[2];

  /* Sum: '<S10>/Add4' incorporates:
   *  Product: '<S10>/Product3'
   */
  ControlsMFE25_B.Add4[2] = ControlsMFE25_B.D_T4[2] + ControlsMFE25_B.SS_T4[2];

  /* Outport: '<Root>/Long_FF' incorporates:
   *  Constant: '<Root>/Constant18'
   *  Product: '<S10>/Divide'
   *  Sum: '<S10>/Add4'
   */
  ControlsMFE25_Y.Long_FF[2] = ControlsMFE25_B.Sign * ControlsMFE25_B.Add4[2] /
    ControlsMFE25_P.gearR;

  /* Product: '<S1>/Product' incorporates:
   *  Constant: '<Root>/Constant17'
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ControlsMFE25_B.Product_n[2] = ControlsMFE25_P.rw *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[2];

  /* Sum: '<S1>/Sum' incorporates:
   *  Product: '<S1>/Product'
   */
  ControlsMFE25_B.msr[2] = ControlsMFE25_B.Product_n[2] - ControlsMFE25_B.Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Product: '<S10>/Product'
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.error_long[2] = ControlsMFE25_B.reference[2] -
    ControlsMFE25_B.msr[2];

  /* Math: '<S10>/Transpose1' */
  ControlsMFE25_B.target_kappa[3] =
    ControlsMFE25_B.TmpSignalConversionAtTranspose1[3];

  /* Product: '<S10>/Product' incorporates:
   *  Math: '<S10>/Transpose1'
   */
  ControlsMFE25_B.reference[3] = ControlsMFE25_B.target_kappa[3] *
    ControlsMFE25_B.Reference * ControlsMFE25_B.Sign;

  /* Product: '<S10>/Divide1' incorporates:
   *  Product: '<S10>/Product'
   */
  ControlsMFE25_B.Divide1[3] = ControlsMFE25_B.reference[3] /
    ControlsMFE25_B.Reference;

  /* Bias: '<S10>/Add Constant4' incorporates:
   *  Product: '<S10>/Divide1'
   */
  ControlsMFE25_B.AddConstant4[3] = ControlsMFE25_B.Divide1[3] +
    ControlsMFE25_P.AddConstant4_Bias;

  /* Product: '<S10>/Product4' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Inport: '<Root>/ax'
   */
  ControlsMFE25_B.Product4[3] = ControlsMFE25_B.AddConstant4[3] *
    ControlsMFE25_U.ax;

  /* Product: '<S10>/Product3' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant19'
   *  Product: '<S10>/Product4'
   */
  ControlsMFE25_B.D_T4[3] = ControlsMFE25_B.Product4[3] * ControlsMFE25_P.jw /
    ControlsMFE25_P.rw;

  /* Gain: '<S10>/mu4' */
  ControlsMFE25_B.mu4[3] = ControlsMFE25_P.mu4_Gain * ControlsMFE25_B.Product3[3];

  /* Product: '<S10>/Product1' incorporates:
   *  Constant: '<Root>/Constant17'
   */
  ControlsMFE25_B.SS_T4[3] = ControlsMFE25_P.rw * ControlsMFE25_B.mu4[3];

  /* Sum: '<S10>/Add4' incorporates:
   *  Product: '<S10>/Product3'
   */
  ControlsMFE25_B.Add4[3] = ControlsMFE25_B.D_T4[3] + ControlsMFE25_B.SS_T4[3];

  /* Outport: '<Root>/Long_FF' incorporates:
   *  Constant: '<Root>/Constant18'
   *  Product: '<S10>/Divide'
   *  Sum: '<S10>/Add4'
   */
  ControlsMFE25_Y.Long_FF[3] = ControlsMFE25_B.Sign * ControlsMFE25_B.Add4[3] /
    ControlsMFE25_P.gearR;

  /* Product: '<S1>/Product' incorporates:
   *  Constant: '<Root>/Constant17'
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ControlsMFE25_B.Product_n[3] = ControlsMFE25_P.rw *
    ControlsMFE25_B.TmpSignalConversionAtDotProduct[3];

  /* Sum: '<S1>/Sum' incorporates:
   *  Product: '<S1>/Product'
   */
  ControlsMFE25_B.msr[3] = ControlsMFE25_B.Product_n[3] - ControlsMFE25_B.Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Product: '<S10>/Product'
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.error_long[3] = ControlsMFE25_B.reference[3] -
    ControlsMFE25_B.msr[3];

  /* Lookup_n-D: '<S74>/kp' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant1'
   *  Switch: '<S1>/Switch'
   */
  ControlsMFE25_B.kp = look1_pbinlcapw(ControlsMFE25_B.Switch,
    ControlsMFE25_P.velocity_lookup_long, ControlsMFE25_P.pid_kp_long,
    &ControlsMFE25_DW.m_bpIndex_p, 2U);

  /* Product: '<S118>/PProd Out' */
  ControlsMFE25_B.PProdOut = ControlsMFE25_B.error_long[0] * ControlsMFE25_B.kp;

  /* Lookup_n-D: '<S74>/kd' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant3'
   *  Switch: '<S1>/Switch'
   */
  ControlsMFE25_B.kd = look1_pbinlcapw(ControlsMFE25_B.Switch,
    ControlsMFE25_P.velocity_lookup_long, ControlsMFE25_P.pid_kd_long,
    &ControlsMFE25_DW.m_bpIndex_c, 2U);

  /* Product: '<S107>/DProd Out' */
  ControlsMFE25_B.DProdOut = ControlsMFE25_B.error_long[0] * ControlsMFE25_B.kd;

  /* DiscreteIntegrator: '<S108>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState == 1))) {
    ControlsMFE25_DW.Filter_DSTATE =
      ControlsMFE25_P.PID1_InitialConditionForFilter;
  }

  /* DiscreteIntegrator: '<S108>/Filter' */
  ControlsMFE25_B.Filter = ControlsMFE25_DW.Filter_DSTATE;

  /* Sum: '<S108>/SumD' */
  ControlsMFE25_B.SumD = ControlsMFE25_B.DProdOut - ControlsMFE25_B.Filter;

  /* Product: '<S116>/NProd Out' incorporates:
   *  Inport: '<Root>/N_long'
   */
  ControlsMFE25_B.NProdOut = ControlsMFE25_B.SumD * ControlsMFE25_U.N_long;

  /* Sum: '<S124>/Sum Fdbk' */
  ControlsMFE25_B.SumFdbk = (ControlsMFE25_B.PProdOut +
    ControlsMFE25_DW.Integrator_DSTATE_k) + ControlsMFE25_B.NProdOut;

  /* RelationalOperator: '<S106>/u_GTE_up' */
  ControlsMFE25_B.u_GTE_up = (ControlsMFE25_B.SumFdbk >= ControlsMFE25_B.Switch3);

  /* Switch: '<S8>/Switch2' */
  if (ControlsMFE25_B.Sign >= ControlsMFE25_P.Switch2_Threshold_n) {
    /* Switch: '<S8>/Switch2' incorporates:
     *  Constant: '<S8>/lower torque limit'
     */
    ControlsMFE25_B.Switch2_c = ControlsMFE25_P.lowertorquelimit_Value;
  } else {
    /* Switch: '<S8>/Switch2' */
    ControlsMFE25_B.Switch2_c = ControlsMFE25_B.Product_b;
  }

  /* End of Switch: '<S8>/Switch2' */

  /* Switch: '<S106>/Switch' */
  if (ControlsMFE25_B.u_GTE_up) {
    /* Switch: '<S106>/Switch' */
    ControlsMFE25_B.Switch_a = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S106>/u_GT_lo' */
    ControlsMFE25_B.u_GT_lo_i = (ControlsMFE25_B.SumFdbk >
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S106>/Switch1' */
    if (ControlsMFE25_B.u_GT_lo_i) {
      /* Switch: '<S106>/Switch1' */
      ControlsMFE25_B.Switch1_ld = ControlsMFE25_B.SumFdbk;
    } else {
      /* Switch: '<S106>/Switch1' */
      ControlsMFE25_B.Switch1_ld = ControlsMFE25_B.Switch2_c;
    }

    /* End of Switch: '<S106>/Switch1' */

    /* Switch: '<S106>/Switch' */
    ControlsMFE25_B.Switch_a = ControlsMFE25_B.Switch1_ld;
  }

  /* End of Switch: '<S106>/Switch' */

  /* Sum: '<S106>/Diff' */
  ControlsMFE25_B.Diff = ControlsMFE25_B.SumFdbk - ControlsMFE25_B.Switch_a;

  /* RelationalOperator: '<S103>/Relational Operator' incorporates:
   *  Constant: '<S103>/Clamping_zero'
   */
  ControlsMFE25_B.RelationalOperator = (ControlsMFE25_P.Clamping_zero_Value !=
    ControlsMFE25_B.Diff);

  /* RelationalOperator: '<S103>/fix for DT propagation issue' incorporates:
   *  Constant: '<S103>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue = (ControlsMFE25_B.Diff >
    ControlsMFE25_P.Clamping_zero_Value);

  /* Switch: '<S103>/Switch1' */
  if (ControlsMFE25_B.fixforDTpropagationissue) {
    /* Switch: '<S103>/Switch1' incorporates:
     *  Constant: '<S103>/Constant'
     */
    ControlsMFE25_B.Switch1_a = ControlsMFE25_P.Constant_Value_i;
  } else {
    /* Switch: '<S103>/Switch1' incorporates:
     *  Constant: '<S103>/Constant2'
     */
    ControlsMFE25_B.Switch1_a = ControlsMFE25_P.Constant2_Value_l;
  }

  /* End of Switch: '<S103>/Switch1' */

  /* Lookup_n-D: '<S74>/ki' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant2'
   *  Switch: '<S1>/Switch'
   */
  ControlsMFE25_B.ki = look1_pbinlcapw(ControlsMFE25_B.Switch,
    ControlsMFE25_P.velocity_lookup_long, ControlsMFE25_P.pid_ki_long,
    &ControlsMFE25_DW.m_bpIndex_ie, 2U);

  /* Product: '<S110>/IProd Out' */
  ControlsMFE25_B.IProdOut = ControlsMFE25_B.error_long[0] * ControlsMFE25_B.ki;

  /* RelationalOperator: '<S103>/fix for DT propagation issue1' incorporates:
   *  Constant: '<S103>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue1 = (ControlsMFE25_B.IProdOut >
    ControlsMFE25_P.Clamping_zero_Value);

  /* Switch: '<S103>/Switch2' */
  if (ControlsMFE25_B.fixforDTpropagationissue1) {
    /* Switch: '<S103>/Switch2' incorporates:
     *  Constant: '<S103>/Constant3'
     */
    ControlsMFE25_B.Switch2_pn = ControlsMFE25_P.Constant3_Value_c;
  } else {
    /* Switch: '<S103>/Switch2' incorporates:
     *  Constant: '<S103>/Constant4'
     */
    ControlsMFE25_B.Switch2_pn = ControlsMFE25_P.Constant4_Value_b;
  }

  /* End of Switch: '<S103>/Switch2' */

  /* RelationalOperator: '<S103>/Equal1' */
  ControlsMFE25_B.Equal1 = (ControlsMFE25_B.Switch1_a ==
    ControlsMFE25_B.Switch2_pn);

  /* Logic: '<S103>/AND3' */
  ControlsMFE25_B.AND3 = (ControlsMFE25_B.RelationalOperator &&
    ControlsMFE25_B.Equal1);

  /* Switch: '<S103>/Switch' */
  if (ControlsMFE25_B.AND3) {
    /* Switch: '<S103>/Switch' incorporates:
     *  Constant: '<S103>/Constant1'
     */
    ControlsMFE25_B.Switch_n = ControlsMFE25_P.Constant1_Value_a;
  } else {
    /* Switch: '<S103>/Switch' */
    ControlsMFE25_B.Switch_n = ControlsMFE25_B.IProdOut;
  }

  /* End of Switch: '<S103>/Switch' */

  /* DiscreteIntegrator: '<S113>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_n <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_n == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_k =
      ControlsMFE25_P.PID1_InitialConditionForIntegra;
  }

  /* DiscreteIntegrator: '<S113>/Integrator' */
  ControlsMFE25_B.Integrator_a = ControlsMFE25_P.Integrator_gainval_c *
    ControlsMFE25_B.Switch_n + ControlsMFE25_DW.Integrator_DSTATE_k;

  /* Sum: '<S123>/Sum' */
  ControlsMFE25_B.Sum = (ControlsMFE25_B.PProdOut + ControlsMFE25_B.Integrator_a)
    + ControlsMFE25_B.NProdOut;

  /* RelationalOperator: '<S121>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1 = (ControlsMFE25_B.Sum > ControlsMFE25_B.Switch3);

  /* Switch: '<S121>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1) {
    /* Switch: '<S121>/Switch2' */
    ControlsMFE25_B.Switch2_p = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S121>/UpperRelop' */
    ControlsMFE25_B.UpperRelop_e = (ControlsMFE25_B.Sum <
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S121>/Switch' */
    if (ControlsMFE25_B.UpperRelop_e) {
      /* Switch: '<S121>/Switch' */
      ControlsMFE25_B.Switch_ou = ControlsMFE25_B.Switch2_c;
    } else {
      /* Switch: '<S121>/Switch' */
      ControlsMFE25_B.Switch_ou = ControlsMFE25_B.Sum;
    }

    /* End of Switch: '<S121>/Switch' */

    /* Switch: '<S121>/Switch2' */
    ControlsMFE25_B.Switch2_p = ControlsMFE25_B.Switch_ou;
  }

  /* End of Switch: '<S121>/Switch2' */

  /* Product: '<S170>/PProd Out' */
  ControlsMFE25_B.PProdOut_p = ControlsMFE25_B.error_long[1] *
    ControlsMFE25_B.kp;

  /* Product: '<S159>/DProd Out' */
  ControlsMFE25_B.DProdOut_m = ControlsMFE25_B.error_long[1] *
    ControlsMFE25_B.kd;

  /* DiscreteIntegrator: '<S160>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_a <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_a == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_k =
      ControlsMFE25_P.PID2_InitialConditionForFilter;
  }

  /* DiscreteIntegrator: '<S160>/Filter' */
  ControlsMFE25_B.Filter_i = ControlsMFE25_DW.Filter_DSTATE_k;

  /* Sum: '<S160>/SumD' */
  ControlsMFE25_B.SumD_a = ControlsMFE25_B.DProdOut_m - ControlsMFE25_B.Filter_i;

  /* Product: '<S168>/NProd Out' incorporates:
   *  Inport: '<Root>/N_long'
   */
  ControlsMFE25_B.NProdOut_h = ControlsMFE25_B.SumD_a * ControlsMFE25_U.N_long;

  /* Sum: '<S176>/Sum Fdbk' */
  ControlsMFE25_B.SumFdbk_h = (ControlsMFE25_B.PProdOut_p +
    ControlsMFE25_DW.Integrator_DSTATE_p) + ControlsMFE25_B.NProdOut_h;

  /* RelationalOperator: '<S158>/u_GTE_up' */
  ControlsMFE25_B.u_GTE_up_k = (ControlsMFE25_B.SumFdbk_h >=
    ControlsMFE25_B.Switch3);

  /* Switch: '<S158>/Switch' */
  if (ControlsMFE25_B.u_GTE_up_k) {
    /* Switch: '<S158>/Switch' */
    ControlsMFE25_B.Switch_d = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S158>/u_GT_lo' */
    ControlsMFE25_B.u_GT_lo_e = (ControlsMFE25_B.SumFdbk_h >
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S158>/Switch1' */
    if (ControlsMFE25_B.u_GT_lo_e) {
      /* Switch: '<S158>/Switch1' */
      ControlsMFE25_B.Switch1_d = ControlsMFE25_B.SumFdbk_h;
    } else {
      /* Switch: '<S158>/Switch1' */
      ControlsMFE25_B.Switch1_d = ControlsMFE25_B.Switch2_c;
    }

    /* End of Switch: '<S158>/Switch1' */

    /* Switch: '<S158>/Switch' */
    ControlsMFE25_B.Switch_d = ControlsMFE25_B.Switch1_d;
  }

  /* End of Switch: '<S158>/Switch' */

  /* Sum: '<S158>/Diff' */
  ControlsMFE25_B.Diff_f = ControlsMFE25_B.SumFdbk_h - ControlsMFE25_B.Switch_d;

  /* RelationalOperator: '<S155>/Relational Operator' incorporates:
   *  Constant: '<S155>/Clamping_zero'
   */
  ControlsMFE25_B.RelationalOperator_c = (ControlsMFE25_P.Clamping_zero_Value_i
    != ControlsMFE25_B.Diff_f);

  /* RelationalOperator: '<S155>/fix for DT propagation issue' incorporates:
   *  Constant: '<S155>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue_h = (ControlsMFE25_B.Diff_f >
    ControlsMFE25_P.Clamping_zero_Value_i);

  /* Switch: '<S155>/Switch1' */
  if (ControlsMFE25_B.fixforDTpropagationissue_h) {
    /* Switch: '<S155>/Switch1' incorporates:
     *  Constant: '<S155>/Constant'
     */
    ControlsMFE25_B.Switch1_f = ControlsMFE25_P.Constant_Value_c;
  } else {
    /* Switch: '<S155>/Switch1' incorporates:
     *  Constant: '<S155>/Constant2'
     */
    ControlsMFE25_B.Switch1_f = ControlsMFE25_P.Constant2_Value_m;
  }

  /* End of Switch: '<S155>/Switch1' */

  /* Product: '<S162>/IProd Out' */
  ControlsMFE25_B.IProdOut_e = ControlsMFE25_B.error_long[1] *
    ControlsMFE25_B.ki;

  /* RelationalOperator: '<S155>/fix for DT propagation issue1' incorporates:
   *  Constant: '<S155>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue1_g = (ControlsMFE25_B.IProdOut_e >
    ControlsMFE25_P.Clamping_zero_Value_i);

  /* Switch: '<S155>/Switch2' */
  if (ControlsMFE25_B.fixforDTpropagationissue1_g) {
    /* Switch: '<S155>/Switch2' incorporates:
     *  Constant: '<S155>/Constant3'
     */
    ControlsMFE25_B.Switch2_f = ControlsMFE25_P.Constant3_Value_o;
  } else {
    /* Switch: '<S155>/Switch2' incorporates:
     *  Constant: '<S155>/Constant4'
     */
    ControlsMFE25_B.Switch2_f = ControlsMFE25_P.Constant4_Value_d;
  }

  /* End of Switch: '<S155>/Switch2' */

  /* RelationalOperator: '<S155>/Equal1' */
  ControlsMFE25_B.Equal1_p = (ControlsMFE25_B.Switch1_f ==
    ControlsMFE25_B.Switch2_f);

  /* Logic: '<S155>/AND3' */
  ControlsMFE25_B.AND3_o = (ControlsMFE25_B.RelationalOperator_c &&
    ControlsMFE25_B.Equal1_p);

  /* Switch: '<S155>/Switch' */
  if (ControlsMFE25_B.AND3_o) {
    /* Switch: '<S155>/Switch' incorporates:
     *  Constant: '<S155>/Constant1'
     */
    ControlsMFE25_B.Switch_ao = ControlsMFE25_P.Constant1_Value_n;
  } else {
    /* Switch: '<S155>/Switch' */
    ControlsMFE25_B.Switch_ao = ControlsMFE25_B.IProdOut_e;
  }

  /* End of Switch: '<S155>/Switch' */

  /* DiscreteIntegrator: '<S165>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_e <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_e == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_p =
      ControlsMFE25_P.PID2_InitialConditionForIntegra;
  }

  /* DiscreteIntegrator: '<S165>/Integrator' */
  ControlsMFE25_B.Integrator_n = ControlsMFE25_P.Integrator_gainval_cf *
    ControlsMFE25_B.Switch_ao + ControlsMFE25_DW.Integrator_DSTATE_p;

  /* Sum: '<S175>/Sum' */
  ControlsMFE25_B.Sum_b = (ControlsMFE25_B.PProdOut_p +
    ControlsMFE25_B.Integrator_n) + ControlsMFE25_B.NProdOut_h;

  /* RelationalOperator: '<S173>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_h = (ControlsMFE25_B.Sum_b >
    ControlsMFE25_B.Switch3);

  /* Switch: '<S173>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_h) {
    /* Switch: '<S173>/Switch2' */
    ControlsMFE25_B.Switch2_cu = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S173>/UpperRelop' */
    ControlsMFE25_B.UpperRelop_l = (ControlsMFE25_B.Sum_b <
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S173>/Switch' */
    if (ControlsMFE25_B.UpperRelop_l) {
      /* Switch: '<S173>/Switch' */
      ControlsMFE25_B.Switch_i = ControlsMFE25_B.Switch2_c;
    } else {
      /* Switch: '<S173>/Switch' */
      ControlsMFE25_B.Switch_i = ControlsMFE25_B.Sum_b;
    }

    /* End of Switch: '<S173>/Switch' */

    /* Switch: '<S173>/Switch2' */
    ControlsMFE25_B.Switch2_cu = ControlsMFE25_B.Switch_i;
  }

  /* End of Switch: '<S173>/Switch2' */

  /* Product: '<S222>/PProd Out' */
  ControlsMFE25_B.PProdOut_c = ControlsMFE25_B.error_long[2] *
    ControlsMFE25_B.kp;

  /* Product: '<S211>/DProd Out' */
  ControlsMFE25_B.DProdOut_l = ControlsMFE25_B.error_long[2] *
    ControlsMFE25_B.kd;

  /* DiscreteIntegrator: '<S212>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_k <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_k == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_f =
      ControlsMFE25_P.PID3_InitialConditionForFilter;
  }

  /* DiscreteIntegrator: '<S212>/Filter' */
  ControlsMFE25_B.Filter_m = ControlsMFE25_DW.Filter_DSTATE_f;

  /* Sum: '<S212>/SumD' */
  ControlsMFE25_B.SumD_c = ControlsMFE25_B.DProdOut_l - ControlsMFE25_B.Filter_m;

  /* Product: '<S220>/NProd Out' incorporates:
   *  Inport: '<Root>/N_long'
   */
  ControlsMFE25_B.NProdOut_e = ControlsMFE25_B.SumD_c * ControlsMFE25_U.N_long;

  /* Sum: '<S228>/Sum Fdbk' */
  ControlsMFE25_B.SumFdbk_g = (ControlsMFE25_B.PProdOut_c +
    ControlsMFE25_DW.Integrator_DSTATE_kg) + ControlsMFE25_B.NProdOut_e;

  /* RelationalOperator: '<S210>/u_GTE_up' */
  ControlsMFE25_B.u_GTE_up_kn = (ControlsMFE25_B.SumFdbk_g >=
    ControlsMFE25_B.Switch3);

  /* Switch: '<S210>/Switch' */
  if (ControlsMFE25_B.u_GTE_up_kn) {
    /* Switch: '<S210>/Switch' */
    ControlsMFE25_B.Switch_m = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S210>/u_GT_lo' */
    ControlsMFE25_B.u_GT_lo_a = (ControlsMFE25_B.SumFdbk_g >
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S210>/Switch1' */
    if (ControlsMFE25_B.u_GT_lo_a) {
      /* Switch: '<S210>/Switch1' */
      ControlsMFE25_B.Switch1_l = ControlsMFE25_B.SumFdbk_g;
    } else {
      /* Switch: '<S210>/Switch1' */
      ControlsMFE25_B.Switch1_l = ControlsMFE25_B.Switch2_c;
    }

    /* End of Switch: '<S210>/Switch1' */

    /* Switch: '<S210>/Switch' */
    ControlsMFE25_B.Switch_m = ControlsMFE25_B.Switch1_l;
  }

  /* End of Switch: '<S210>/Switch' */

  /* Sum: '<S210>/Diff' */
  ControlsMFE25_B.Diff_b = ControlsMFE25_B.SumFdbk_g - ControlsMFE25_B.Switch_m;

  /* RelationalOperator: '<S207>/Relational Operator' incorporates:
   *  Constant: '<S207>/Clamping_zero'
   */
  ControlsMFE25_B.RelationalOperator_j = (ControlsMFE25_P.Clamping_zero_Value_b
    != ControlsMFE25_B.Diff_b);

  /* RelationalOperator: '<S207>/fix for DT propagation issue' incorporates:
   *  Constant: '<S207>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue_n = (ControlsMFE25_B.Diff_b >
    ControlsMFE25_P.Clamping_zero_Value_b);

  /* Switch: '<S207>/Switch1' */
  if (ControlsMFE25_B.fixforDTpropagationissue_n) {
    /* Switch: '<S207>/Switch1' incorporates:
     *  Constant: '<S207>/Constant'
     */
    ControlsMFE25_B.Switch1_o = ControlsMFE25_P.Constant_Value_d;
  } else {
    /* Switch: '<S207>/Switch1' incorporates:
     *  Constant: '<S207>/Constant2'
     */
    ControlsMFE25_B.Switch1_o = ControlsMFE25_P.Constant2_Value_b;
  }

  /* End of Switch: '<S207>/Switch1' */

  /* Product: '<S214>/IProd Out' */
  ControlsMFE25_B.IProdOut_k = ControlsMFE25_B.error_long[2] *
    ControlsMFE25_B.ki;

  /* RelationalOperator: '<S207>/fix for DT propagation issue1' incorporates:
   *  Constant: '<S207>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue1_k = (ControlsMFE25_B.IProdOut_k >
    ControlsMFE25_P.Clamping_zero_Value_b);

  /* Switch: '<S207>/Switch2' */
  if (ControlsMFE25_B.fixforDTpropagationissue1_k) {
    /* Switch: '<S207>/Switch2' incorporates:
     *  Constant: '<S207>/Constant3'
     */
    ControlsMFE25_B.Switch2_lu = ControlsMFE25_P.Constant3_Value_c0;
  } else {
    /* Switch: '<S207>/Switch2' incorporates:
     *  Constant: '<S207>/Constant4'
     */
    ControlsMFE25_B.Switch2_lu = ControlsMFE25_P.Constant4_Value_n;
  }

  /* End of Switch: '<S207>/Switch2' */

  /* RelationalOperator: '<S207>/Equal1' */
  ControlsMFE25_B.Equal1_h = (ControlsMFE25_B.Switch1_o ==
    ControlsMFE25_B.Switch2_lu);

  /* Logic: '<S207>/AND3' */
  ControlsMFE25_B.AND3_n = (ControlsMFE25_B.RelationalOperator_j &&
    ControlsMFE25_B.Equal1_h);

  /* Switch: '<S207>/Switch' */
  if (ControlsMFE25_B.AND3_n) {
    /* Switch: '<S207>/Switch' incorporates:
     *  Constant: '<S207>/Constant1'
     */
    ControlsMFE25_B.Switch_o = ControlsMFE25_P.Constant1_Value_b;
  } else {
    /* Switch: '<S207>/Switch' */
    ControlsMFE25_B.Switch_o = ControlsMFE25_B.IProdOut_k;
  }

  /* End of Switch: '<S207>/Switch' */

  /* DiscreteIntegrator: '<S217>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_f <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_f == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_kg =
      ControlsMFE25_P.PID3_InitialConditionForIntegra;
  }

  /* DiscreteIntegrator: '<S217>/Integrator' */
  ControlsMFE25_B.Integrator_h = ControlsMFE25_P.Integrator_gainval_m *
    ControlsMFE25_B.Switch_o + ControlsMFE25_DW.Integrator_DSTATE_kg;

  /* Sum: '<S227>/Sum' */
  ControlsMFE25_B.Sum_p = (ControlsMFE25_B.PProdOut_c +
    ControlsMFE25_B.Integrator_h) + ControlsMFE25_B.NProdOut_e;

  /* RelationalOperator: '<S225>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_n = (ControlsMFE25_B.Sum_p >
    ControlsMFE25_B.Switch3);

  /* Switch: '<S225>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_n) {
    /* Switch: '<S225>/Switch2' */
    ControlsMFE25_B.Switch2_a = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S225>/UpperRelop' */
    ControlsMFE25_B.UpperRelop_d = (ControlsMFE25_B.Sum_p <
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S225>/Switch' */
    if (ControlsMFE25_B.UpperRelop_d) {
      /* Switch: '<S225>/Switch' */
      ControlsMFE25_B.Switch_dc = ControlsMFE25_B.Switch2_c;
    } else {
      /* Switch: '<S225>/Switch' */
      ControlsMFE25_B.Switch_dc = ControlsMFE25_B.Sum_p;
    }

    /* End of Switch: '<S225>/Switch' */

    /* Switch: '<S225>/Switch2' */
    ControlsMFE25_B.Switch2_a = ControlsMFE25_B.Switch_dc;
  }

  /* End of Switch: '<S225>/Switch2' */

  /* Product: '<S274>/PProd Out' */
  ControlsMFE25_B.PProdOut_h = ControlsMFE25_B.error_long[3] *
    ControlsMFE25_B.kp;

  /* Product: '<S263>/DProd Out' */
  ControlsMFE25_B.DProdOut_e = ControlsMFE25_B.error_long[3] *
    ControlsMFE25_B.kd;

  /* DiscreteIntegrator: '<S264>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_p <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_p == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_d =
      ControlsMFE25_P.PID4_InitialConditionForFilter;
  }

  /* DiscreteIntegrator: '<S264>/Filter' */
  ControlsMFE25_B.Filter_h = ControlsMFE25_DW.Filter_DSTATE_d;

  /* Sum: '<S264>/SumD' */
  ControlsMFE25_B.SumD_j = ControlsMFE25_B.DProdOut_e - ControlsMFE25_B.Filter_h;

  /* Product: '<S272>/NProd Out' incorporates:
   *  Inport: '<Root>/N_long'
   */
  ControlsMFE25_B.NProdOut_hj = ControlsMFE25_B.SumD_j * ControlsMFE25_U.N_long;

  /* Sum: '<S280>/Sum Fdbk' */
  ControlsMFE25_B.SumFdbk_k = (ControlsMFE25_B.PProdOut_h +
    ControlsMFE25_DW.Integrator_DSTATE_o) + ControlsMFE25_B.NProdOut_hj;

  /* RelationalOperator: '<S262>/u_GTE_up' */
  ControlsMFE25_B.u_GTE_up_b = (ControlsMFE25_B.SumFdbk_k >=
    ControlsMFE25_B.Switch3);

  /* Switch: '<S262>/Switch' */
  if (ControlsMFE25_B.u_GTE_up_b) {
    /* Switch: '<S262>/Switch' */
    ControlsMFE25_B.Switch_o4 = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S262>/u_GT_lo' */
    ControlsMFE25_B.u_GT_lo = (ControlsMFE25_B.SumFdbk_k >
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S262>/Switch1' */
    if (ControlsMFE25_B.u_GT_lo) {
      /* Switch: '<S262>/Switch1' */
      ControlsMFE25_B.Switch1_n = ControlsMFE25_B.SumFdbk_k;
    } else {
      /* Switch: '<S262>/Switch1' */
      ControlsMFE25_B.Switch1_n = ControlsMFE25_B.Switch2_c;
    }

    /* End of Switch: '<S262>/Switch1' */

    /* Switch: '<S262>/Switch' */
    ControlsMFE25_B.Switch_o4 = ControlsMFE25_B.Switch1_n;
  }

  /* End of Switch: '<S262>/Switch' */

  /* Sum: '<S262>/Diff' */
  ControlsMFE25_B.Diff_l = ControlsMFE25_B.SumFdbk_k - ControlsMFE25_B.Switch_o4;

  /* RelationalOperator: '<S259>/Relational Operator' incorporates:
   *  Constant: '<S259>/Clamping_zero'
   */
  ControlsMFE25_B.RelationalOperator_a = (ControlsMFE25_P.Clamping_zero_Value_f
    != ControlsMFE25_B.Diff_l);

  /* RelationalOperator: '<S259>/fix for DT propagation issue' incorporates:
   *  Constant: '<S259>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue_c = (ControlsMFE25_B.Diff_l >
    ControlsMFE25_P.Clamping_zero_Value_f);

  /* Switch: '<S259>/Switch1' */
  if (ControlsMFE25_B.fixforDTpropagationissue_c) {
    /* Switch: '<S259>/Switch1' incorporates:
     *  Constant: '<S259>/Constant'
     */
    ControlsMFE25_B.Switch1_oi = ControlsMFE25_P.Constant_Value_nb;
  } else {
    /* Switch: '<S259>/Switch1' incorporates:
     *  Constant: '<S259>/Constant2'
     */
    ControlsMFE25_B.Switch1_oi = ControlsMFE25_P.Constant2_Value_a;
  }

  /* End of Switch: '<S259>/Switch1' */

  /* Product: '<S266>/IProd Out' */
  ControlsMFE25_B.IProdOut_a = ControlsMFE25_B.error_long[3] *
    ControlsMFE25_B.ki;

  /* RelationalOperator: '<S259>/fix for DT propagation issue1' incorporates:
   *  Constant: '<S259>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue1_n = (ControlsMFE25_B.IProdOut_a >
    ControlsMFE25_P.Clamping_zero_Value_f);

  /* Switch: '<S259>/Switch2' */
  if (ControlsMFE25_B.fixforDTpropagationissue1_n) {
    /* Switch: '<S259>/Switch2' incorporates:
     *  Constant: '<S259>/Constant3'
     */
    ControlsMFE25_B.Switch2_i = ControlsMFE25_P.Constant3_Value_oz;
  } else {
    /* Switch: '<S259>/Switch2' incorporates:
     *  Constant: '<S259>/Constant4'
     */
    ControlsMFE25_B.Switch2_i = ControlsMFE25_P.Constant4_Value_g;
  }

  /* End of Switch: '<S259>/Switch2' */

  /* RelationalOperator: '<S259>/Equal1' */
  ControlsMFE25_B.Equal1_e = (ControlsMFE25_B.Switch1_oi ==
    ControlsMFE25_B.Switch2_i);

  /* Logic: '<S259>/AND3' */
  ControlsMFE25_B.AND3_f = (ControlsMFE25_B.RelationalOperator_a &&
    ControlsMFE25_B.Equal1_e);

  /* Switch: '<S259>/Switch' */
  if (ControlsMFE25_B.AND3_f) {
    /* Switch: '<S259>/Switch' incorporates:
     *  Constant: '<S259>/Constant1'
     */
    ControlsMFE25_B.Switch_aj = ControlsMFE25_P.Constant1_Value_jp;
  } else {
    /* Switch: '<S259>/Switch' */
    ControlsMFE25_B.Switch_aj = ControlsMFE25_B.IProdOut_a;
  }

  /* End of Switch: '<S259>/Switch' */

  /* DiscreteIntegrator: '<S269>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_m <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_m == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_o =
      ControlsMFE25_P.PID4_InitialConditionForIntegra;
  }

  /* DiscreteIntegrator: '<S269>/Integrator' */
  ControlsMFE25_B.Integrator_n2 = ControlsMFE25_P.Integrator_gainval_i *
    ControlsMFE25_B.Switch_aj + ControlsMFE25_DW.Integrator_DSTATE_o;

  /* Sum: '<S279>/Sum' */
  ControlsMFE25_B.Sum_i = (ControlsMFE25_B.PProdOut_h +
    ControlsMFE25_B.Integrator_n2) + ControlsMFE25_B.NProdOut_hj;

  /* RelationalOperator: '<S277>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_o = (ControlsMFE25_B.Sum_i >
    ControlsMFE25_B.Switch3);

  /* Switch: '<S277>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_o) {
    /* Switch: '<S277>/Switch2' */
    ControlsMFE25_B.Switch2_o = ControlsMFE25_B.Switch3;
  } else {
    /* RelationalOperator: '<S277>/UpperRelop' */
    ControlsMFE25_B.UpperRelop_m = (ControlsMFE25_B.Sum_i <
      ControlsMFE25_B.Switch2_c);

    /* Switch: '<S277>/Switch' */
    if (ControlsMFE25_B.UpperRelop_m) {
      /* Switch: '<S277>/Switch' */
      ControlsMFE25_B.Switch_j = ControlsMFE25_B.Switch2_c;
    } else {
      /* Switch: '<S277>/Switch' */
      ControlsMFE25_B.Switch_j = ControlsMFE25_B.Sum_i;
    }

    /* End of Switch: '<S277>/Switch' */

    /* Switch: '<S277>/Switch2' */
    ControlsMFE25_B.Switch2_o = ControlsMFE25_B.Switch_j;
  }

  /* End of Switch: '<S277>/Switch2' */

  /* Sum: '<S1>/Sum1' incorporates:
   *  Outport: '<Root>/Long_FF'
   *  Product: '<S10>/Divide'
   */
  ControlsMFE25_B.Sum1_k[0] = ControlsMFE25_Y.Long_FF[0] +
    ControlsMFE25_B.Switch2_p;
  ControlsMFE25_B.Sum1_k[1] = ControlsMFE25_Y.Long_FF[1] +
    ControlsMFE25_B.Switch2_cu;
  ControlsMFE25_B.Sum1_k[2] = ControlsMFE25_Y.Long_FF[2] +
    ControlsMFE25_B.Switch2_a;
  ControlsMFE25_B.Sum1_k[3] = ControlsMFE25_Y.Long_FF[3] +
    ControlsMFE25_B.Switch2_o;

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.LowerRelop1_nk[0] = (ControlsMFE25_B.Sum1_k[0] >
    ControlsMFE25_B.Switch3);

  /* RelationalOperator: '<S13>/UpperRelop' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.UpperRelop[0] = (ControlsMFE25_B.Sum1_k[0] <
    ControlsMFE25_B.Switch2_c);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Sum: '<S1>/Sum1'
   */
  if (ControlsMFE25_B.UpperRelop[0]) {
    ControlsMFE25_B.Switch_or[0] = ControlsMFE25_B.Switch2_c;
  } else {
    ControlsMFE25_B.Switch_or[0] = ControlsMFE25_B.Sum1_k[0];
  }

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  Switch: '<S13>/Switch'
   */
  if (ControlsMFE25_B.LowerRelop1_nk[0]) {
    ControlsMFE25_B.Switch2_l[0] = ControlsMFE25_B.Switch3;
  } else {
    ControlsMFE25_B.Switch2_l[0] = ControlsMFE25_B.Switch_or[0];
  }

  /* Saturate: '<S14>/Saturation' */
  smax = ControlsMFE25_B.Switch2[0];
  if (smax > ControlsMFE25_P.Saturation_UpperSat_j) {
    smax = ControlsMFE25_P.Saturation_UpperSat_j;
  } else if (smax < ControlsMFE25_P.Saturation_LowerSat_a) {
    smax = ControlsMFE25_P.Saturation_LowerSat_a;
  }

  /* Saturate: '<S14>/Saturation' */
  ControlsMFE25_B.Saturation_a[0] = smax;

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.LowerRelop1_nk[1] = (ControlsMFE25_B.Sum1_k[1] >
    ControlsMFE25_B.Switch3);

  /* RelationalOperator: '<S13>/UpperRelop' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.UpperRelop[1] = (ControlsMFE25_B.Sum1_k[1] <
    ControlsMFE25_B.Switch2_c);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Sum: '<S1>/Sum1'
   */
  if (ControlsMFE25_B.UpperRelop[1]) {
    ControlsMFE25_B.Switch_or[1] = ControlsMFE25_B.Switch2_c;
  } else {
    ControlsMFE25_B.Switch_or[1] = ControlsMFE25_B.Sum1_k[1];
  }

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  Switch: '<S13>/Switch'
   */
  if (ControlsMFE25_B.LowerRelop1_nk[1]) {
    ControlsMFE25_B.Switch2_l[1] = ControlsMFE25_B.Switch3;
  } else {
    ControlsMFE25_B.Switch2_l[1] = ControlsMFE25_B.Switch_or[1];
  }

  /* Saturate: '<S14>/Saturation' */
  smax = ControlsMFE25_B.Switch2[1];
  if (smax > ControlsMFE25_P.Saturation_UpperSat_j) {
    smax = ControlsMFE25_P.Saturation_UpperSat_j;
  } else if (smax < ControlsMFE25_P.Saturation_LowerSat_a) {
    smax = ControlsMFE25_P.Saturation_LowerSat_a;
  }

  /* Saturate: '<S14>/Saturation' */
  ControlsMFE25_B.Saturation_a[1] = smax;

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.LowerRelop1_nk[2] = (ControlsMFE25_B.Sum1_k[2] >
    ControlsMFE25_B.Switch3);

  /* RelationalOperator: '<S13>/UpperRelop' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.UpperRelop[2] = (ControlsMFE25_B.Sum1_k[2] <
    ControlsMFE25_B.Switch2_c);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Sum: '<S1>/Sum1'
   */
  if (ControlsMFE25_B.UpperRelop[2]) {
    ControlsMFE25_B.Switch_or[2] = ControlsMFE25_B.Switch2_c;
  } else {
    ControlsMFE25_B.Switch_or[2] = ControlsMFE25_B.Sum1_k[2];
  }

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  Switch: '<S13>/Switch'
   */
  if (ControlsMFE25_B.LowerRelop1_nk[2]) {
    ControlsMFE25_B.Switch2_l[2] = ControlsMFE25_B.Switch3;
  } else {
    ControlsMFE25_B.Switch2_l[2] = ControlsMFE25_B.Switch_or[2];
  }

  /* Saturate: '<S14>/Saturation' */
  smax = ControlsMFE25_B.Switch2[2];
  if (smax > ControlsMFE25_P.Saturation_UpperSat_j) {
    smax = ControlsMFE25_P.Saturation_UpperSat_j;
  } else if (smax < ControlsMFE25_P.Saturation_LowerSat_a) {
    smax = ControlsMFE25_P.Saturation_LowerSat_a;
  }

  /* Saturate: '<S14>/Saturation' */
  ControlsMFE25_B.Saturation_a[2] = smax;

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.LowerRelop1_nk[3] = (ControlsMFE25_B.Sum1_k[3] >
    ControlsMFE25_B.Switch3);

  /* RelationalOperator: '<S13>/UpperRelop' incorporates:
   *  Sum: '<S1>/Sum1'
   */
  ControlsMFE25_B.UpperRelop[3] = (ControlsMFE25_B.Sum1_k[3] <
    ControlsMFE25_B.Switch2_c);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Sum: '<S1>/Sum1'
   */
  if (ControlsMFE25_B.UpperRelop[3]) {
    ControlsMFE25_B.Switch_or[3] = ControlsMFE25_B.Switch2_c;
  } else {
    ControlsMFE25_B.Switch_or[3] = ControlsMFE25_B.Sum1_k[3];
  }

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  Switch: '<S13>/Switch'
   */
  if (ControlsMFE25_B.LowerRelop1_nk[3]) {
    ControlsMFE25_B.Switch2_l[3] = ControlsMFE25_B.Switch3;
  } else {
    ControlsMFE25_B.Switch2_l[3] = ControlsMFE25_B.Switch_or[3];
  }

  /* Saturate: '<S14>/Saturation' */
  smax = ControlsMFE25_B.Switch2[3];
  if (smax > ControlsMFE25_P.Saturation_UpperSat_j) {
    smax = ControlsMFE25_P.Saturation_UpperSat_j;
  } else if (smax < ControlsMFE25_P.Saturation_LowerSat_a) {
    smax = ControlsMFE25_P.Saturation_LowerSat_a;
  }

  /* Saturate: '<S14>/Saturation' */
  ControlsMFE25_B.Saturation_a[3] = smax;

  /* Lookup_n-D: '<S14>/2-D Lookup Table' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  ControlsMFE25_B.CyAlphaFL = look2_binlxpw(ControlsMFE25_B.Saturation_a[0],
    ControlsMFE25_P.Constant_Value_m, ControlsMFE25_P.uDLookupTable_bp01Data,
    ControlsMFE25_P.uDLookupTable_bp02Data, ControlsMFE25_P.CyalphaLookUp,
    ControlsMFE25_P.uDLookupTable_maxIndex, 19U);

  /* Lookup_n-D: '<S14>/2-D Lookup Table1' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  ControlsMFE25_B.CyAlphaFR = look2_binlxpw(ControlsMFE25_B.Saturation_a[1],
    ControlsMFE25_P.Constant_Value_m, ControlsMFE25_P.uDLookupTable1_bp01Data,
    ControlsMFE25_P.uDLookupTable1_bp02Data, ControlsMFE25_P.CyalphaLookUp,
    ControlsMFE25_P.uDLookupTable1_maxIndex, 19U);

  /* Sum: '<S14>/Add' */
  ControlsMFE25_B.Add = ControlsMFE25_B.CyAlphaFL + ControlsMFE25_B.CyAlphaFR;

  /* Gain: '<S14>/Gain' */
  ControlsMFE25_B.CyAlphaF = ControlsMFE25_P.Gain_Gain_cu * ControlsMFE25_B.Add;

  /* Lookup_n-D: '<S14>/2-D Lookup Table2' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  ControlsMFE25_B.CyAlphaRL = look2_binlxpw(ControlsMFE25_B.Saturation_a[2],
    ControlsMFE25_P.Constant_Value_m, ControlsMFE25_P.uDLookupTable2_bp01Data,
    ControlsMFE25_P.uDLookupTable2_bp02Data, ControlsMFE25_P.CyalphaLookUp,
    ControlsMFE25_P.uDLookupTable2_maxIndex, 19U);

  /* Lookup_n-D: '<S14>/2-D Lookup Table3' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  ControlsMFE25_B.CyAlphaRR = look2_binlxpw(ControlsMFE25_B.Saturation_a[3],
    ControlsMFE25_P.Constant_Value_m, ControlsMFE25_P.uDLookupTable3_bp01Data,
    ControlsMFE25_P.uDLookupTable3_bp02Data, ControlsMFE25_P.CyalphaLookUp,
    ControlsMFE25_P.uDLookupTable3_maxIndex, 19U);

  /* Sum: '<S14>/Add1' */
  ControlsMFE25_B.Add1 = ControlsMFE25_B.CyAlphaRL + ControlsMFE25_B.CyAlphaRR;

  /* Gain: '<S14>/Gain1' */
  ControlsMFE25_B.CyAlphaR = ControlsMFE25_P.Gain1_Gain_n * ControlsMFE25_B.Add1;

  /* Switch: '<S1>/Switch1' incorporates:
   *  Inport: '<Root>/use_imu_vel_y'
   */
  if (ControlsMFE25_U.use_imu_vel_y > ControlsMFE25_P.Switch1_Threshold_a) {
    /* Switch: '<S1>/Switch1' incorporates:
     *  Inport: '<Root>/vy'
     */
    ControlsMFE25_B.Switch1_k = ControlsMFE25_U.vy;
  } else {
    /* Switch: '<S1>/Switch1' */
    ControlsMFE25_B.Switch1_k = ControlsMFE25_B.vx_est[1];
  }

  /* End of Switch: '<S1>/Switch1' */

  /* MATLAB Function: '<S11>/MATLAB Function' incorporates:
   *  Constant: '<Root>/Constant10'
   *  Constant: '<Root>/Constant11'
   *  Constant: '<Root>/Constant12'
   *  Constant: '<Root>/Constant13'
   */
  /* :  wheelbase = lf+lr; */
  smax = ControlsMFE25_P.l_f + ControlsMFE25_P.l_r;

  /* :  V2 = sqrt(Vx^2+Vy^2); */
  V2 = sqrt(ControlsMFE25_B.Switch * ControlsMFE25_B.Switch +
            ControlsMFE25_B.Switch1_k * ControlsMFE25_B.Switch1_k);

  /* :  K = - mass / (2*wheelbase^2) * (lf*tireCornerStiffnessF - lr*tireCornerStiffnessR)/(tireCornerStiffnessF*tireCornerStiffnessR); */
  /* :  K_ratio = max(1e-8, 1+K*V2); */
  s = fmax(1.0E-8, -ControlsMFE25_P.m / (smax * smax * 2.0) *
           (ControlsMFE25_P.l_f * ControlsMFE25_B.CyAlphaF - ControlsMFE25_P.l_r
            * ControlsMFE25_B.CyAlphaR) / (ControlsMFE25_B.CyAlphaF *
            ControlsMFE25_B.CyAlphaR) * V2 + 1.0);

  /* :  w_n = 2 * wheelbase / sqrt(V2) * sqrt((tireCornerStiffnessF*tireCornerStiffnessR)/(mass*inertia)) * sqrt(K_ratio); */
  w_n = 2.0 * smax / sqrt(V2) * sqrt(ControlsMFE25_B.CyAlphaF *
    ControlsMFE25_B.CyAlphaR / (ControlsMFE25_P.m * ControlsMFE25_P.izz)) * sqrt
    (s);

  /* :  w_prime_n = 1.5 * w_n; */
  lty = 1.5 * w_n;

  /* :  damping_ratio = (mass*(lf^2*tireCornerStiffnessF + lr^2*tireCornerStiffnessR) + inertia*(tireCornerStiffnessF+tireCornerStiffnessR))/(2*wheelbase*sqrt(mass*inertia*tireCornerStiffnessF*tireCornerStiffnessR*(K_ratio))); */
  /* :  FF_gain = 2 * lf * tireCornerStiffnessF * (w_prime_n^2/w_n^2 - 1); */
  ControlsMFE25_B.FF_gain = (lty * lty / (w_n * w_n) - 1.0) * (2.0 *
    ControlsMFE25_P.l_f * ControlsMFE25_B.CyAlphaF);

  /* :  ss_gain = sqrt(V2)/wheelbase * 1/(K_ratio); */
  ss_gain = sqrt(V2) / smax / s;

  /* :  time_constant = mass*lf*sqrt(V2)/(2*wheelbase*tireCornerStiffnessR); */
  /* :  A2 = 1/(w_prime_n)^2; */
  w_n = 1.0 / (lty * lty);

  /* :  B0 = ss_gain/A2; */
  B0 = ss_gain / w_n;

  /* :  B1 = ss_gain*time_constant/A2; */
  V2 = ControlsMFE25_P.m * ControlsMFE25_P.l_f * sqrt(V2) / (2.0 * smax *
    ControlsMFE25_B.CyAlphaR) * ss_gain / w_n;

  /* :  B2 = 0; */
  /* :  A0 = 1/A2; */
  ss_gain = 1.0 / w_n;

  /* :  A1 = 2*damping_ratio/(w_prime_n)/A2; */
  smax = ((ControlsMFE25_P.l_f * ControlsMFE25_P.l_f * ControlsMFE25_B.CyAlphaF
           + ControlsMFE25_P.l_r * ControlsMFE25_P.l_r *
           ControlsMFE25_B.CyAlphaR) * ControlsMFE25_P.m +
          (ControlsMFE25_B.CyAlphaF + ControlsMFE25_B.CyAlphaR) *
          ControlsMFE25_P.izz) / (sqrt(ControlsMFE25_P.m * ControlsMFE25_P.izz *
    ControlsMFE25_B.CyAlphaF * ControlsMFE25_B.CyAlphaR * s) * (2.0 * smax)) *
    2.0 / lty / w_n;

  /* :  A2 = A2/A2; */
  w_n /= w_n;

  /* :  Ts = 0.005; */
  /* :  alpha = 2/Ts; */
  /* :  num_d = [(B1*alpha + B0), 2*B0, (B0 - B1*alpha)]; */
  /* :  den_d = [(A2*alpha^2 + A1*alpha + A0), (-2*A2*alpha^2 + 2*A0), (A2*alpha^2 - A1*alpha + A0)]; */
  s = (w_n * 160000.0 + smax * 400.0) + ss_gain;
  lty = -2.0 * w_n * 160000.0 + 2.0 * ss_gain;
  smax = (w_n * 160000.0 - smax * 400.0) + ss_gain;

  /* :  num_d = num_d ./ den_d(1); */
  w_n = (V2 * 400.0 + B0) / s;
  ss_gain = 2.0 * B0 / s;
  B0 = (B0 - V2 * 400.0) / s;

  /* :  den_d = den_d ./ den_d(1); */
  V2 = lty;
  V2 /= s;
  lty = V2;
  V2 = smax;
  V2 /= s;
  smax = V2;

  /* :  a1 = den_d(2); */
  ControlsMFE25_B.a1 = lty;

  /* :  a2 = den_d(3); */
  ControlsMFE25_B.a2 = smax;

  /* :  b0 = num_d(1); */
  ControlsMFE25_B.b0 = w_n;

  /* :  b1 = num_d(2); */
  ControlsMFE25_B.b1 = ss_gain;

  /* :  b2 = num_d(3); */
  ControlsMFE25_B.b2 = B0;

  /* Outputs for Atomic SubSystem: '<S11>/Subsystem' */
  /* UnitDelay: '<S296>/Delay1' */
  ControlsMFE25_B.Delay1 = ControlsMFE25_DW.Delay1_DSTATE_p;

  /* UnitDelay: '<S296>/Delay2' */
  ControlsMFE25_B.Delay2 = ControlsMFE25_DW.Delay2_DSTATE_e;

  /* UnitDelay: '<S296>/Delay3' */
  ControlsMFE25_B.Delay3 = ControlsMFE25_DW.Delay3_DSTATE_c;

  /* Product: '<S296>/Product1' incorporates:
   *  Outport: '<Root>/wheelA_filtered'
   */
  ControlsMFE25_B.Product1_b = ControlsMFE25_Y.wheelA_filtered *
    ControlsMFE25_B.b0;

  /* Sum: '<S296>/Sum1' */
  ControlsMFE25_B.Sum1_o = ControlsMFE25_B.Product1_b + ControlsMFE25_B.Delay1;

  /* RelationalOperator: '<S296>/IsNaN' */
  ControlsMFE25_B.IsNaN = rtIsNaN(ControlsMFE25_B.Sum1_o);

  /* Switch: '<S296>/Switch' */
  if (ControlsMFE25_B.IsNaN) {
    /* Switch: '<S296>/Switch' */
    ControlsMFE25_B.Switch_du = ControlsMFE25_B.Delay3;
  } else {
    /* Switch: '<S296>/Switch' */
    ControlsMFE25_B.Switch_du = ControlsMFE25_B.Sum1_o;
  }

  /* End of Switch: '<S296>/Switch' */

  /* Product: '<S296>/Product2' */
  ControlsMFE25_B.Product2 = ControlsMFE25_B.Switch_du * ControlsMFE25_B.a1;

  /* Product: '<S296>/Product3' incorporates:
   *  Outport: '<Root>/wheelA_filtered'
   */
  ControlsMFE25_B.Product3_h = ControlsMFE25_Y.wheelA_filtered *
    ControlsMFE25_B.b1;

  /* Product: '<S296>/Product4' */
  ControlsMFE25_B.Product4_e = ControlsMFE25_B.Switch_du * ControlsMFE25_B.a2;

  /* Product: '<S296>/Product5' incorporates:
   *  Outport: '<Root>/wheelA_filtered'
   */
  ControlsMFE25_B.Product5 = ControlsMFE25_Y.wheelA_filtered *
    ControlsMFE25_B.b2;

  /* Sum: '<S296>/Sum2' */
  ControlsMFE25_B.Sum2_n = (ControlsMFE25_B.Product3_h + ControlsMFE25_B.Delay2)
    - ControlsMFE25_B.Product2;

  /* Sum: '<S296>/Sum3' */
  ControlsMFE25_B.Sum3 = ControlsMFE25_B.Product5 - ControlsMFE25_B.Product4_e;

  /* Update for UnitDelay: '<S296>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE_p = ControlsMFE25_B.Sum2_n;

  /* Update for UnitDelay: '<S296>/Delay2' */
  ControlsMFE25_DW.Delay2_DSTATE_e = ControlsMFE25_B.Sum3;

  /* Update for UnitDelay: '<S296>/Delay3' */
  ControlsMFE25_DW.Delay3_DSTATE_c = ControlsMFE25_B.Switch_du;

  /* End of Outputs for SubSystem: '<S11>/Subsystem' */

  /* Outport: '<Root>/yaw_rate_ref' incorporates:
   *  Inport: '<Root>/yrr_scaling'
   *  Product: '<S11>/Product1'
   */
  ControlsMFE25_Y.yaw_rate_ref = ControlsMFE25_U.yrr_scaling *
    ControlsMFE25_B.Switch_du;

  /* Sum: '<S2>/Sum1' incorporates:
   *  Outport: '<Root>/yaw_rate_ref'
   */
  ControlsMFE25_B.error_lat = ControlsMFE25_Y.yaw_rate_ref - ControlsMFE25_B.y;

  /* Lookup_n-D: '<S20>/kp' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant7'
   *  Switch: '<S1>/Switch'
   */
  ControlsMFE25_B.kp_e = look1_pbinlcapw(ControlsMFE25_B.Switch,
    ControlsMFE25_P.velocity_lookup_lat, ControlsMFE25_P.pid_kp_lat,
    &ControlsMFE25_DW.m_bpIndex_e, 2U);

  /* Product: '<S60>/PProd Out' */
  ControlsMFE25_B.PProdOut_e = ControlsMFE25_B.error_lat * ControlsMFE25_B.kp_e;

  /* Lookup_n-D: '<S20>/kd' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant9'
   *  Switch: '<S1>/Switch'
   */
  ControlsMFE25_B.kd_e = look1_pbinlcapw(ControlsMFE25_B.Switch,
    ControlsMFE25_P.velocity_lookup_lat, ControlsMFE25_P.pid_kd_lat,
    &ControlsMFE25_DW.m_bpIndex_im, 2U);

  /* Product: '<S49>/DProd Out' */
  ControlsMFE25_B.DProdOut_j = ControlsMFE25_B.error_lat * ControlsMFE25_B.kd_e;

  /* DiscreteIntegrator: '<S50>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_ag <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_ag == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_c =
      ControlsMFE25_P.PID1_InitialConditionForFilte_g;
  }

  /* DiscreteIntegrator: '<S50>/Filter' */
  ControlsMFE25_B.Filter_b = ControlsMFE25_DW.Filter_DSTATE_c;

  /* Sum: '<S50>/SumD' */
  ControlsMFE25_B.SumD_i = ControlsMFE25_B.DProdOut_j - ControlsMFE25_B.Filter_b;

  /* Product: '<S58>/NProd Out' incorporates:
   *  Constant: '<Root>/Constant15'
   */
  ControlsMFE25_B.NProdOut_l = ControlsMFE25_B.SumD_i * ControlsMFE25_P.N_lat;

  /* Sum: '<S66>/Sum Fdbk' */
  ControlsMFE25_B.SumFdbk_b = (ControlsMFE25_B.PProdOut_e +
    ControlsMFE25_DW.Integrator_DSTATE_a) + ControlsMFE25_B.NProdOut_l;

  /* RelationalOperator: '<S48>/u_GTE_up' incorporates:
   *  Constant: '<Root>/Constant16'
   */
  ControlsMFE25_B.u_GTE_up_f = (ControlsMFE25_B.SumFdbk_b >=
    ControlsMFE25_P.Mz_max);

  /* Gain: '<S2>/Gain' incorporates:
   *  Constant: '<Root>/Constant16'
   */
  ControlsMFE25_B.Gain = ControlsMFE25_P.Gain_Gain_lb * ControlsMFE25_P.Mz_max;

  /* Switch: '<S48>/Switch' */
  if (ControlsMFE25_B.u_GTE_up_f) {
    /* Switch: '<S48>/Switch' incorporates:
     *  Constant: '<Root>/Constant16'
     */
    ControlsMFE25_B.Switch_mk = ControlsMFE25_P.Mz_max;
  } else {
    /* RelationalOperator: '<S48>/u_GT_lo' */
    ControlsMFE25_B.u_GT_lo_ij = (ControlsMFE25_B.SumFdbk_b >
      ControlsMFE25_B.Gain);

    /* Switch: '<S48>/Switch1' */
    if (ControlsMFE25_B.u_GT_lo_ij) {
      /* Switch: '<S48>/Switch1' */
      ControlsMFE25_B.Switch1_m = ControlsMFE25_B.SumFdbk_b;
    } else {
      /* Switch: '<S48>/Switch1' */
      ControlsMFE25_B.Switch1_m = ControlsMFE25_B.Gain;
    }

    /* End of Switch: '<S48>/Switch1' */

    /* Switch: '<S48>/Switch' */
    ControlsMFE25_B.Switch_mk = ControlsMFE25_B.Switch1_m;
  }

  /* End of Switch: '<S48>/Switch' */

  /* Sum: '<S48>/Diff' */
  ControlsMFE25_B.Diff_i = ControlsMFE25_B.SumFdbk_b - ControlsMFE25_B.Switch_mk;

  /* RelationalOperator: '<S45>/Relational Operator' incorporates:
   *  Constant: '<S45>/Clamping_zero'
   */
  ControlsMFE25_B.RelationalOperator_n = (ControlsMFE25_P.Clamping_zero_Value_d
    != ControlsMFE25_B.Diff_i);

  /* RelationalOperator: '<S45>/fix for DT propagation issue' incorporates:
   *  Constant: '<S45>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue_i = (ControlsMFE25_B.Diff_i >
    ControlsMFE25_P.Clamping_zero_Value_d);

  /* Switch: '<S45>/Switch1' */
  if (ControlsMFE25_B.fixforDTpropagationissue_i) {
    /* Switch: '<S45>/Switch1' incorporates:
     *  Constant: '<S45>/Constant'
     */
    ControlsMFE25_B.Switch1_h = ControlsMFE25_P.Constant_Value_n1;
  } else {
    /* Switch: '<S45>/Switch1' incorporates:
     *  Constant: '<S45>/Constant2'
     */
    ControlsMFE25_B.Switch1_h = ControlsMFE25_P.Constant2_Value_o;
  }

  /* End of Switch: '<S45>/Switch1' */

  /* Lookup_n-D: '<S20>/ki' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant8'
   *  Switch: '<S1>/Switch'
   */
  ControlsMFE25_B.ki_o = look1_pbinlcapw(ControlsMFE25_B.Switch,
    ControlsMFE25_P.velocity_lookup_lat, ControlsMFE25_P.pid_ki_lat,
    &ControlsMFE25_DW.m_bpIndex_o, 2U);

  /* Product: '<S52>/IProd Out' */
  ControlsMFE25_B.IProdOut_b = ControlsMFE25_B.error_lat * ControlsMFE25_B.ki_o;

  /* RelationalOperator: '<S45>/fix for DT propagation issue1' incorporates:
   *  Constant: '<S45>/Clamping_zero'
   */
  ControlsMFE25_B.fixforDTpropagationissue1_b = (ControlsMFE25_B.IProdOut_b >
    ControlsMFE25_P.Clamping_zero_Value_d);

  /* Switch: '<S45>/Switch2' */
  if (ControlsMFE25_B.fixforDTpropagationissue1_b) {
    /* Switch: '<S45>/Switch2' incorporates:
     *  Constant: '<S45>/Constant3'
     */
    ControlsMFE25_B.Switch2_j = ControlsMFE25_P.Constant3_Value;
  } else {
    /* Switch: '<S45>/Switch2' incorporates:
     *  Constant: '<S45>/Constant4'
     */
    ControlsMFE25_B.Switch2_j = ControlsMFE25_P.Constant4_Value;
  }

  /* End of Switch: '<S45>/Switch2' */

  /* RelationalOperator: '<S45>/Equal1' */
  ControlsMFE25_B.Equal1_n = (ControlsMFE25_B.Switch1_h ==
    ControlsMFE25_B.Switch2_j);

  /* Logic: '<S45>/AND3' */
  ControlsMFE25_B.AND3_e = (ControlsMFE25_B.RelationalOperator_n &&
    ControlsMFE25_B.Equal1_n);

  /* Switch: '<S45>/Switch' */
  if (ControlsMFE25_B.AND3_e) {
    /* Switch: '<S45>/Switch' incorporates:
     *  Constant: '<S45>/Constant1'
     */
    ControlsMFE25_B.Switch_f = ControlsMFE25_P.Constant1_Value_j;
  } else {
    /* Switch: '<S45>/Switch' */
    ControlsMFE25_B.Switch_f = ControlsMFE25_B.IProdOut_b;
  }

  /* End of Switch: '<S45>/Switch' */

  /* DiscreteIntegrator: '<S55>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_nn <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_nn == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_a =
      ControlsMFE25_P.PID1_InitialConditionForInteg_k;
  }

  /* DiscreteIntegrator: '<S55>/Integrator' */
  ControlsMFE25_B.Integrator_i = ControlsMFE25_P.Integrator_gainval_b *
    ControlsMFE25_B.Switch_f + ControlsMFE25_DW.Integrator_DSTATE_a;

  /* Sum: '<S65>/Sum' */
  ControlsMFE25_B.Sum_e = (ControlsMFE25_B.PProdOut_e +
    ControlsMFE25_B.Integrator_i) + ControlsMFE25_B.NProdOut_l;

  /* RelationalOperator: '<S63>/LowerRelop1' incorporates:
   *  Constant: '<Root>/Constant16'
   */
  ControlsMFE25_B.LowerRelop1_a = (ControlsMFE25_B.Sum_e >
    ControlsMFE25_P.Mz_max);

  /* Switch: '<S63>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_a) {
    /* Outport: '<Root>/Mz_PID' incorporates:
     *  Constant: '<Root>/Constant16'
     */
    ControlsMFE25_Y.Mz_PID = ControlsMFE25_P.Mz_max;
  } else {
    /* RelationalOperator: '<S63>/UpperRelop' */
    ControlsMFE25_B.UpperRelop_i = (ControlsMFE25_B.Sum_e < ControlsMFE25_B.Gain);

    /* Switch: '<S63>/Switch' */
    if (ControlsMFE25_B.UpperRelop_i) {
      /* Switch: '<S63>/Switch' */
      ControlsMFE25_B.Switch_b = ControlsMFE25_B.Gain;
    } else {
      /* Switch: '<S63>/Switch' */
      ControlsMFE25_B.Switch_b = ControlsMFE25_B.Sum_e;
    }

    /* End of Switch: '<S63>/Switch' */

    /* Outport: '<Root>/Mz_PID' */
    ControlsMFE25_Y.Mz_PID = ControlsMFE25_B.Switch_b;
  }

  /* End of Switch: '<S63>/Switch2' */

  /* Gain: '<S1>/Gain1' incorporates:
   *  Outport: '<Root>/Mz_PID'
   */
  ControlsMFE25_B.Gain1 = ControlsMFE25_P.Gain1_Gain_i * ControlsMFE25_Y.Mz_PID;

  /* Outport: '<Root>/Mz_FF' incorporates:
   *  Outport: '<Root>/wheelA_filtered'
   *  Product: '<S11>/Product'
   */
  ControlsMFE25_Y.Mz_FF = ControlsMFE25_B.FF_gain *
    ControlsMFE25_Y.wheelA_filtered;

  /* Gain: '<S1>/Gain2' incorporates:
   *  Outport: '<Root>/Mz_FF'
   */
  ControlsMFE25_B.Gain2 = ControlsMFE25_P.Gain2_Gain * ControlsMFE25_Y.Mz_FF;

  /* Sum: '<S1>/Sum2' */
  ControlsMFE25_B.Sum2 = ControlsMFE25_B.Gain1 + ControlsMFE25_B.Gain2;

  /* RelationalOperator: '<S12>/LowerRelop1' incorporates:
   *  Constant: '<Root>/Constant16'
   */
  ControlsMFE25_B.LowerRelop1_ha = (ControlsMFE25_B.Sum2 >
    ControlsMFE25_P.Mz_max);

  /* Switch: '<S12>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_ha) {
    /* Outport: '<Root>/Mz_Target' incorporates:
     *  Constant: '<Root>/Constant16'
     */
    ControlsMFE25_Y.Mz_Target = ControlsMFE25_P.Mz_max;
  } else {
    /* Gain: '<S1>/Gain' incorporates:
     *  Constant: '<Root>/Constant16'
     */
    ControlsMFE25_B.Gain_n = ControlsMFE25_P.Gain_Gain_l *
      ControlsMFE25_P.Mz_max;

    /* RelationalOperator: '<S12>/UpperRelop' */
    ControlsMFE25_B.UpperRelop_f = (ControlsMFE25_B.Sum2 <
      ControlsMFE25_B.Gain_n);

    /* Switch: '<S12>/Switch' */
    if (ControlsMFE25_B.UpperRelop_f) {
      /* Switch: '<S12>/Switch' */
      ControlsMFE25_B.Switch_me = ControlsMFE25_B.Gain_n;
    } else {
      /* Switch: '<S12>/Switch' */
      ControlsMFE25_B.Switch_me = ControlsMFE25_B.Sum2;
    }

    /* End of Switch: '<S12>/Switch' */

    /* Outport: '<Root>/Mz_Target' */
    ControlsMFE25_Y.Mz_Target = ControlsMFE25_B.Switch_me;
  }

  /* End of Switch: '<S12>/Switch2' */

  /* Delay: '<S7>/Delay One Step' */
  ControlsMFE25_B.DelayOneStep[0] = ControlsMFE25_DW.DelayOneStep_DSTATE[0];
  ControlsMFE25_B.DelayOneStep[1] = ControlsMFE25_DW.DelayOneStep_DSTATE[1];
  ControlsMFE25_B.DelayOneStep[2] = ControlsMFE25_DW.DelayOneStep_DSTATE[2];
  ControlsMFE25_B.DelayOneStep[3] = ControlsMFE25_DW.DelayOneStep_DSTATE[3];

  /* Switch: '<S16>/Switch' incorporates:
   *  Constant: '<S16>/Constant'
   */
  if (ControlsMFE25_P.Constant_Value_h > ControlsMFE25_P.Switch_Threshold_l) {
    /* Sum: '<S16>/Add' */
    ControlsMFE25_B.Add_c = ControlsMFE25_B.Switch2[0] +
      ControlsMFE25_B.Switch2[1];

    /* Gain: '<S16>/Gain' */
    ControlsMFE25_B.Gain_i = ControlsMFE25_P.Gain_Gain_c * ControlsMFE25_B.Add_c;

    /* Sum: '<S16>/Add1' */
    ControlsMFE25_B.Add1_m = ControlsMFE25_B.Switch2[2] +
      ControlsMFE25_B.Switch2[3];

    /* Gain: '<S16>/Gain1' */
    ControlsMFE25_B.Gain1_i = ControlsMFE25_P.Gain1_Gain *
      ControlsMFE25_B.Add1_m;

    /* Switch: '<S16>/Switch' */
    ControlsMFE25_B.Switch_oy[0] = ControlsMFE25_B.Gain_i;
    ControlsMFE25_B.Switch_oy[1] = ControlsMFE25_B.Gain_i;
    ControlsMFE25_B.Switch_oy[2] = ControlsMFE25_B.Gain1_i;
    ControlsMFE25_B.Switch_oy[3] = ControlsMFE25_B.Gain1_i;
  } else {
    /* Switch: '<S16>/Switch' */
    ControlsMFE25_B.Switch_oy[0] = ControlsMFE25_B.Switch2[0];
    ControlsMFE25_B.Switch_oy[1] = ControlsMFE25_B.Switch2[1];
    ControlsMFE25_B.Switch_oy[2] = ControlsMFE25_B.Switch2[2];
    ControlsMFE25_B.Switch_oy[3] = ControlsMFE25_B.Switch2[3];
  }

  /* End of Switch: '<S16>/Switch' */

  /* Trigonometry: '<S1>/Atan2' */
  ControlsMFE25_B.aSlip = rt_atan2d_snf(ControlsMFE25_B.Switch1_k,
    ControlsMFE25_B.Switch);

  /* SignalConversion generated from: '<S293>/ SFunction ' incorporates:
   *  Inport: '<Root>/om_fl'
   *  Inport: '<Root>/om_fr'
   *  Inport: '<Root>/om_rl'
   *  Inport: '<Root>/om_rr'
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[0] = ControlsMFE25_U.om_fl;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[1] = ControlsMFE25_U.om_fr;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[2] = ControlsMFE25_U.om_rl;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[3] = ControlsMFE25_U.om_rr;

  /* SignalConversion generated from: '<S293>/ SFunction ' incorporates:
   *  Inport: '<Root>/lamda1'
   *  Inport: '<Root>/lamda2'
   *  Inport: '<Root>/lamda3'
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   */
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[0] = ControlsMFE25_U.lamda1;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[1] = ControlsMFE25_U.lamda2;
  ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[2] = ControlsMFE25_U.lamda3;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant20'
   *  Outport: '<Root>/Mz_Target'
   */
  w_n = ControlsMFE25_Y.Mz_Target;
  smax = ControlsMFE25_P.t;
  s = ControlsMFE25_P.rw;
  lty = ControlsMFE25_P.gearR;
  B0 = ControlsMFE25_B.aSlip;

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  /* :  n = 4; */
  /* :  slipR = slipR'; */
  /* :  if isinf(slipR) */
  ControlsMFE25_B.slipR[0] = ControlsMFE25_B.msr[0] / ControlsMFE25_B.Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  w[0] = ControlsMFE25_B.Switch_oy[0];
  slip[0] = ControlsMFE25_B.slipR[0];
  x[0] = rtIsInf(ControlsMFE25_B.slipR[0]);

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.slipR[1] = ControlsMFE25_B.msr[1] / ControlsMFE25_B.Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  w[1] = ControlsMFE25_B.Switch_oy[1];
  slip[1] = ControlsMFE25_B.slipR[1];
  x[1] = rtIsInf(ControlsMFE25_B.slipR[1]);

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.slipR[2] = ControlsMFE25_B.msr[2] / ControlsMFE25_B.Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  w[2] = ControlsMFE25_B.Switch_oy[2];
  slip[2] = ControlsMFE25_B.slipR[2];
  x[2] = rtIsInf(ControlsMFE25_B.slipR[2]);

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  ControlsMFE25_B.slipR[3] = ControlsMFE25_B.msr[3] / ControlsMFE25_B.Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Constant: '<Root>/Constant11'
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant20'
   *  Outport: '<Root>/Mz_Target'
   *  Outport: '<Root>/wheelA'
   *  Product: '<S1>/Divide'
   *  SignalConversion generated from: '<S293>/ SFunction '
   *  Switch: '<S13>/Switch2'
   */
  w[3] = ControlsMFE25_B.Switch_oy[3];
  slip[3] = ControlsMFE25_B.slipR[3];
  x[3] = rtIsInf(ControlsMFE25_B.slipR[3]);
  b_y = true;
  sigIdx = 0;
  exitg1 = false;
  while ((!exitg1) && (sigIdx < 4)) {
    if (!x[sigIdx]) {
      b_y = false;
      exitg1 = true;
    } else {
      sigIdx++;
    }
  }

  if (b_y) {
    /* :  slipR = [0, 0, 0, 0]'; */
    slip[0] = 0.0;
    slip[1] = 0.0;
    slip[2] = 0.0;
    slip[3] = 0.0;
  }

  /* :  forceScaling = max(0,(1-slipR))'; */
  slip_0 = slip[0];
  slip_0 = 1.0 - slip_0;
  maxval_idx_0 = fmax(0.0, slip_0);
  slip_0 = slip[1];
  slip_0 = 1.0 - slip_0;
  y = fmax(0.0, slip_0);
  slip_0 = slip[2];
  slip_0 = 1.0 - slip_0;
  b_ineq = fmax(0.0, slip_0);
  slip_0 = slip[3];
  slip_0 = 1.0 - slip_0;
  maxval_idx_3 = fmax(0.0, slip_0);

  /* :  d = [-cos(wheelA)*t/2 + sin(wheelA)*lf, cos(wheelA)*t/2 + sin(wheelA)*lf, -t/2, t/2].*(gearR/rw).*forceScaling; */
  /* :  F_total = sum(F); */
  V2 = ControlsMFE25_B.Switch_oy[0];
  V2 += ControlsMFE25_B.Switch_oy[1];
  V2 += ControlsMFE25_B.Switch_oy[2];
  V2 += ControlsMFE25_B.Switch_oy[3];

  /* :  for i = 1:length(F) */
  /* :  w = sqrt(F ./ F_total); */
  ss_gain = w[0];

  /* :  if F(i)<0 */
  if (ss_gain < 0.0) {
    /* :  F(i)=1; */
    ss_gain = 1.0;
  }

  ss_gain /= V2;
  ss_gain = sqrt(ss_gain);
  w[0] = ss_gain;
  ss_gain = w[1];

  /* :  if F(i)<0 */
  if (ss_gain < 0.0) {
    /* :  F(i)=1; */
    ss_gain = 1.0;
  }

  ss_gain /= V2;
  ss_gain = sqrt(ss_gain);
  w[1] = ss_gain;
  ss_gain = w[2];

  /* :  if F(i)<0 */
  if (ss_gain < 0.0) {
    /* :  F(i)=1; */
    ss_gain = 1.0;
  }

  ss_gain /= V2;
  ss_gain = sqrt(ss_gain);
  w[2] = ss_gain;
  ss_gain = w[3];

  /* :  if F(i)<0 */
  if (ss_gain < 0.0) {
    /* :  F(i)=1; */
    ss_gain = 1.0;
  }

  ss_gain /= V2;
  ss_gain = sqrt(ss_gain);
  w[3] = ss_gain;

  /* :  A = diag(w); */
  memset(&A_0[0], 0, sizeof(real_T) << 4U);
  A_0[0] = w[0];
  A_0[5] = w[1];
  A_0[10] = w[2];
  A_0[15] = w[3];

  /* :  b = Tmsr'; */
  /* :  if isnan(Mz) */
  if (rtIsNaN(ControlsMFE25_Y.Mz_Target)) {
    /* :  Mz = 0; */
    w_n = 0.0;
  }

  /* :  T_max = 21; */
  /* :  x0 = x0 ./ T_max; */
  /* :  b = b ./ T_max; */
  /* :  u_lim = u_lim ./ T_max; */
  V2 = ControlsMFE25_B.Switch3 / 21.0;

  /* :  l_lim = l_lim ./ T_max; */
  ss_gain = ControlsMFE25_B.Switch2_c / 21.0;

  /* :  Mz = Mz ./ ((gearR/rw)*t) ./ T_max; */
  w_n = w_n / (ControlsMFE25_P.gearR / ControlsMFE25_P.rw * ControlsMFE25_P.t) /
    21.0;

  /* :  d = d ./ ((gearR/rw)*t); */
  slip_0 = cos(ControlsMFE25_Y.wheelA);
  tmp_0 = sin(ControlsMFE25_Y.wheelA);
  tmp_1 = cos(ControlsMFE25_Y.wheelA);
  tmp_2 = sin(ControlsMFE25_Y.wheelA);
  tmp_3 = ControlsMFE25_P.gearR / ControlsMFE25_P.rw;
  tmp_0 = (-slip_0 * ControlsMFE25_P.t / 2.0 + tmp_0 * ControlsMFE25_P.l_f) *
    tmp_3;
  tmp_1 = (tmp_1 * ControlsMFE25_P.t / 2.0 + tmp_2 * ControlsMFE25_P.l_f) *
    tmp_3;
  tmp_2 = -ControlsMFE25_P.t / 2.0 * tmp_3;
  tmp_3 *= ControlsMFE25_P.t / 2.0;
  slip_0 = ControlsMFE25_P.gearR / ControlsMFE25_P.rw * ControlsMFE25_P.t;

  /* :  A_ineq = omega*gearR; */
  x0[0] = ControlsMFE25_B.DelayOneStep[0] / 21.0;
  b[0] = ControlsMFE25_B.Switch2_l[0] / 21.0;
  d[0] = tmp_0 * maxval_idx_0 / slip_0;
  slip[0] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[0] *
    ControlsMFE25_P.gearR;
  x0[1] = ControlsMFE25_B.DelayOneStep[1] / 21.0;
  b[1] = ControlsMFE25_B.Switch2_l[1] / 21.0;
  d[1] = tmp_1 * y / slip_0;
  slip[1] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[1] *
    ControlsMFE25_P.gearR;
  x0[2] = ControlsMFE25_B.DelayOneStep[2] / 21.0;
  b[2] = ControlsMFE25_B.Switch2_l[2] / 21.0;
  d[2] = tmp_2 * b_ineq / slip_0;
  slip[2] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[2] *
    ControlsMFE25_P.gearR;
  x0[3] = ControlsMFE25_B.DelayOneStep[3] / 21.0;
  b[3] = ControlsMFE25_B.Switch2_l[3] / 21.0;
  d[3] = tmp_3 * maxval_idx_3 / slip_0;
  slip[3] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[3] *
    ControlsMFE25_P.gearR;

  /* :  b_ineq = 0; */
  b_ineq = 0.0;

  /* :  if pedalSign == 1 */
  if (ControlsMFE25_B.Sign == 1.0) {
    /* :  b_ineq = P_max; */
    b_ineq = ControlsMFE25_B.Product;

    /* :  A_ineq = omega.*gearR.*T_max; */
    slip[0] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[0] *
      ControlsMFE25_P.gearR * 21.0;
    slip[1] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[1] *
      ControlsMFE25_P.gearR * 21.0;
    slip[2] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[2] *
      ControlsMFE25_P.gearR * 21.0;
    slip[3] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[3] *
      ControlsMFE25_P.gearR * 21.0;
  } else if (ControlsMFE25_B.Sign == 0.0) {
    /* :  elseif pedalSign == 0 */
    /* :  b_ineq = 0; */
    /* :  A_ineq = omega.*gearR.*T_max; */
    slip[0] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[0] *
      ControlsMFE25_P.gearR * 21.0;
    slip[1] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[1] *
      ControlsMFE25_P.gearR * 21.0;
    slip[2] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[2] *
      ControlsMFE25_P.gearR * 21.0;
    slip[3] = ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[3] *
      ControlsMFE25_P.gearR * 21.0;
  } else if (ControlsMFE25_B.Sign == -1.0) {
    /* :  elseif pedalSign == -1 */
    /* :  b_ineq = R_max; */
    b_ineq = ControlsMFE25_B.Product1;

    /* :  A_ineq = -omega.*gearR.*T_max; */
    slip[0] = -ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[0] *
      ControlsMFE25_P.gearR * 21.0;
    slip[1] = -ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[1] *
      ControlsMFE25_P.gearR * 21.0;
    slip[2] = -ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[2] *
      ControlsMFE25_P.gearR * 21.0;
    slip[3] = -ControlsMFE25_B.TmpSignalConversionAtSFunctio_a[3] *
      ControlsMFE25_P.gearR * 21.0;
  }

  /* :  ub = u_lim * ones(n, 1); */
  /* :  lb = l_lim * ones(n, 1); */
  /* :  H = 2 * (lambda(1)*(A'*A) + lambda(2)*(aSlip^2)*(d'*d) + lambda(3)*eye(n)); */
  maxval_idx_3 = ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[0];
  tmp_3 = ControlsMFE25_B.aSlip * ControlsMFE25_B.aSlip *
    ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[1];
  tmp_0 = ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[2];

  /* :  f = -2 * (lambda(1)*(A'*A)*b + lambda(2)*aSlip^2*Mz*d' + lambda(3)*x0); */
  slip_0 = ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[0];
  for (sigIdx = 0; sigIdx < 4; sigIdx++) {
    for (jj = 0; jj < 4; jj++) {
      A_1[sigIdx + (jj << 2)] = 0.0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[sigIdx << 2] * A_0[jj << 2];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[(sigIdx << 2) + 1] * A_0[(jj << 2) + 1];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[(sigIdx << 2) + 2] * A_0[(jj << 2) + 2];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[(sigIdx << 2) + 3] * A_0[(jj << 2) + 3];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
    }
  }

  for (sigIdx = 0; sigIdx <= 14; sigIdx += 2) {
    __m128d tmp_4;

    /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
    tmp_4 = _mm_loadu_pd(&A_1[sigIdx]);
    tmp_4 = _mm_mul_pd(_mm_set1_pd(slip_0), tmp_4);
    _mm_storeu_pd(&f_a[sigIdx], tmp_4);
  }

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  y = ControlsMFE25_B.aSlip * ControlsMFE25_B.aSlip *
    ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[1] * w_n;
  tmp_1 = ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[2];

  /* :  opts = optimoptions('quadprog', 'Algorithm', 'active-set'); */
  /* :  tic; */
  ControlsMFE25_tic();

  /* :  x1 = quadprog(H, f, A_ineq, b_ineq, [], [], lb, ub, x0, opts) .* T_max; */
  for (sigIdx = 0; sigIdx < 4; sigIdx++) {
    slip_0 = 0.0;
    for (jj = 0; jj < 4; jj++) {
      A_1[sigIdx + (jj << 2)] = 0.0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[sigIdx << 2] * A_0[jj << 2];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[(sigIdx << 2) + 1] * A_0[(jj << 2) + 1];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[(sigIdx << 2) + 2] * A_0[(jj << 2) + 2];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      maxval_idx_0 = A_1[(jj << 2) + sigIdx];
      maxval_idx_0 += A_0[(sigIdx << 2) + 3] * A_0[(jj << 2) + 3];
      A_1[sigIdx + (jj << 2)] = maxval_idx_0;
      d_0[jj + (sigIdx << 2)] = d[jj] * d[sigIdx];
      slip_0 += f_a[(jj << 2) + sigIdx] * b[jj];
    }

    w[sigIdx] = (y * d[sigIdx] + slip_0) + tmp_1 * x0[sigIdx];
  }

  for (sigIdx = 0; sigIdx < 16; sigIdx++) {
    f_a[sigIdx] = ((maxval_idx_3 * A_1[sigIdx] + tmp_3 * d_0[sigIdx]) + tmp_0 *
                   (real_T)b_b[sigIdx]) * 2.0;
  }

  tmp[0] = -2.0 * w[0];
  ss_gain_0[0] = ss_gain;
  V2_0[0] = V2;
  tmp[1] = -2.0 * w[1];
  ss_gain_0[1] = ss_gain;
  V2_0[1] = V2;
  tmp[2] = -2.0 * w[2];
  ss_gain_0[2] = ss_gain;
  V2_0[2] = V2;
  tmp[3] = -2.0 * w[3];
  ss_gain_0[3] = ss_gain;
  V2_0[3] = V2;
  ControlsMFE25_quadprog(f_a, tmp, slip, b_ineq, ss_gain_0, V2_0, x0, w);
  ss_gain = w[0];
  ss_gain *= 21.0;
  w[0] = ss_gain;
  ss_gain = w[1];
  ss_gain *= 21.0;
  w[1] = ss_gain;
  ss_gain = w[2];
  ss_gain *= 21.0;
  w[2] = ss_gain;
  ss_gain = w[3];
  ss_gain *= 21.0;
  w[3] = ss_gain;

  /* :  time1 = toc; */
  ControlsMFE25_B.time1 = ControlsMFE25_toc();

  /* :  costfunc1 = lambda(1).*norm(A*(b - x1)); */
  ss_gain = b[0] - w[0];
  slip_0 = b[1] - w[1];
  y = b[2] - w[2];
  b_ineq = b[3] - w[3];

  /* :  costfunc2 = lambda(2).*abs(aSlip*(Mz - d*x1))^2; */
  V2 = 0.0;
  for (sigIdx = 0; sigIdx < 4; sigIdx++) {
    maxval_idx_0 = A_0[sigIdx] * ss_gain;
    maxval_idx_0 += A_0[sigIdx + 4] * slip_0;
    maxval_idx_0 += A_0[sigIdx + 8] * y;
    maxval_idx_0 += A_0[sigIdx + 12] * b_ineq;
    V2 += d[sigIdx] * w[sigIdx];
    slip[sigIdx] = maxval_idx_0;
  }

  ControlsMFE25_B.costfunc1 = ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[0]
    * ControlsMFE25_norm(slip);
  w_n = fabs((w_n - V2) * B0);
  ControlsMFE25_B.costfunc2 = w_n * w_n *
    ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[1];

  /* :  costfunc3 = lambda(3).*norm(x1 - x0); */
  /* :  sumdx = d*x1 * ((gearR/rw)*t); */
  /* :  u1 = x1(1); */
  ControlsMFE25_B.u1 = w[0];

  /* :  u2 = x1(2); */
  ControlsMFE25_B.u2 = w[1];

  /* :  u3 = x1(3); */
  ControlsMFE25_B.u3 = w[2];

  /* :  u4 = x1(4); */
  ControlsMFE25_B.u4 = w[3];

  /* SignalConversion generated from: '<S7>/Delay One Step' */
  ControlsMFE25_B.x1[0] = ControlsMFE25_B.u1;
  ControlsMFE25_B.x1[1] = ControlsMFE25_B.u2;
  ControlsMFE25_B.x1[2] = ControlsMFE25_B.u3;
  ControlsMFE25_B.x1[3] = ControlsMFE25_B.u4;

  /* Product: '<S9>/delta fall limit' incorporates:
   *  Constant: '<S1>/Constant2'
   */
  ControlsMFE25_B.deltafalllimit = ControlsMFE25_P.Constant2_Value *
    ControlsMFE25_B.sampletime;

  /* Outport: '<Root>/kalman_vx' */
  ControlsMFE25_Y.kalman_vx = ControlsMFE25_B.vx_est[0];

  /* Outport: '<Root>/kalman_vy' */
  ControlsMFE25_Y.kalman_vy = ControlsMFE25_B.vx_est[1];

  /* Outport: '<Root>/Long_PID' */
  ControlsMFE25_Y.Long_PID[0] = ControlsMFE25_B.Switch2_p;
  ControlsMFE25_Y.Long_PID[1] = ControlsMFE25_B.Switch2_cu;
  ControlsMFE25_Y.Long_PID[2] = ControlsMFE25_B.Switch2_a;
  ControlsMFE25_Y.Long_PID[3] = ControlsMFE25_B.Switch2_o;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  ss_gain = w[0];
  slip[0] = ss_gain - x0[0];
  V2 = d[0] * ss_gain;

  /* UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_B.Yk1[0] = ControlsMFE25_DW.DelayInput2_DSTATE[0];

  /* Sum: '<S9>/Difference Inputs1' */
  ControlsMFE25_B.UkYk1[0] = ControlsMFE25_B.x1[0] - ControlsMFE25_B.Yk1[0];

  /* RelationalOperator: '<S294>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_h1[0] = (ControlsMFE25_B.UkYk1[0] >
    ControlsMFE25_B.deltariselimit);

  /* RelationalOperator: '<S294>/UpperRelop' */
  ControlsMFE25_B.UpperRelop_g[0] = (ControlsMFE25_B.UkYk1[0] <
    ControlsMFE25_B.deltafalllimit);

  /* Switch: '<S294>/Switch' */
  if (ControlsMFE25_B.UpperRelop_g[0]) {
    ControlsMFE25_B.Switch_dr[0] = ControlsMFE25_B.deltafalllimit;
  } else {
    ControlsMFE25_B.Switch_dr[0] = ControlsMFE25_B.UkYk1[0];
  }

  /* Switch: '<S294>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_h1[0]) {
    ControlsMFE25_B.Switch2_p2[0] = ControlsMFE25_B.deltariselimit;
  } else {
    ControlsMFE25_B.Switch2_p2[0] = ControlsMFE25_B.Switch_dr[0];
  }

  /* Sum: '<S9>/Difference Inputs2' */
  ControlsMFE25_B.DifferenceInputs2[0] = ControlsMFE25_B.Switch2_p2[0] +
    ControlsMFE25_B.Yk1[0];

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ss_gain = ControlsMFE25_B.DifferenceInputs2[0];
  slip_0 = ControlsMFE25_B.TmpSignalConversionAtDotProduct[0];
  B0 = ss_gain * slip_0;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  ss_gain = w[1];
  slip[1] = ss_gain - x0[1];
  V2 += d[1] * ss_gain;

  /* UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_B.Yk1[1] = ControlsMFE25_DW.DelayInput2_DSTATE[1];

  /* Sum: '<S9>/Difference Inputs1' */
  ControlsMFE25_B.UkYk1[1] = ControlsMFE25_B.x1[1] - ControlsMFE25_B.Yk1[1];

  /* RelationalOperator: '<S294>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_h1[1] = (ControlsMFE25_B.UkYk1[1] >
    ControlsMFE25_B.deltariselimit);

  /* RelationalOperator: '<S294>/UpperRelop' */
  ControlsMFE25_B.UpperRelop_g[1] = (ControlsMFE25_B.UkYk1[1] <
    ControlsMFE25_B.deltafalllimit);

  /* Switch: '<S294>/Switch' */
  if (ControlsMFE25_B.UpperRelop_g[1]) {
    ControlsMFE25_B.Switch_dr[1] = ControlsMFE25_B.deltafalllimit;
  } else {
    ControlsMFE25_B.Switch_dr[1] = ControlsMFE25_B.UkYk1[1];
  }

  /* Switch: '<S294>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_h1[1]) {
    ControlsMFE25_B.Switch2_p2[1] = ControlsMFE25_B.deltariselimit;
  } else {
    ControlsMFE25_B.Switch2_p2[1] = ControlsMFE25_B.Switch_dr[1];
  }

  /* Sum: '<S9>/Difference Inputs2' */
  ControlsMFE25_B.DifferenceInputs2[1] = ControlsMFE25_B.Switch2_p2[1] +
    ControlsMFE25_B.Yk1[1];

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ss_gain = ControlsMFE25_B.DifferenceInputs2[1];
  slip_0 = ControlsMFE25_B.TmpSignalConversionAtDotProduct[1];
  B0 += ss_gain * slip_0;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  ss_gain = w[2];
  slip[2] = ss_gain - x0[2];
  V2 += d[2] * ss_gain;

  /* UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_B.Yk1[2] = ControlsMFE25_DW.DelayInput2_DSTATE[2];

  /* Sum: '<S9>/Difference Inputs1' */
  ControlsMFE25_B.UkYk1[2] = ControlsMFE25_B.x1[2] - ControlsMFE25_B.Yk1[2];

  /* RelationalOperator: '<S294>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_h1[2] = (ControlsMFE25_B.UkYk1[2] >
    ControlsMFE25_B.deltariselimit);

  /* RelationalOperator: '<S294>/UpperRelop' */
  ControlsMFE25_B.UpperRelop_g[2] = (ControlsMFE25_B.UkYk1[2] <
    ControlsMFE25_B.deltafalllimit);

  /* Switch: '<S294>/Switch' */
  if (ControlsMFE25_B.UpperRelop_g[2]) {
    ControlsMFE25_B.Switch_dr[2] = ControlsMFE25_B.deltafalllimit;
  } else {
    ControlsMFE25_B.Switch_dr[2] = ControlsMFE25_B.UkYk1[2];
  }

  /* Switch: '<S294>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_h1[2]) {
    ControlsMFE25_B.Switch2_p2[2] = ControlsMFE25_B.deltariselimit;
  } else {
    ControlsMFE25_B.Switch2_p2[2] = ControlsMFE25_B.Switch_dr[2];
  }

  /* Sum: '<S9>/Difference Inputs2' */
  ControlsMFE25_B.DifferenceInputs2[2] = ControlsMFE25_B.Switch2_p2[2] +
    ControlsMFE25_B.Yk1[2];

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ss_gain = ControlsMFE25_B.DifferenceInputs2[2];
  slip_0 = ControlsMFE25_B.TmpSignalConversionAtDotProduct[2];
  B0 += ss_gain * slip_0;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  ss_gain = w[3];
  slip[3] = ss_gain - x0[3];
  V2 += d[3] * ss_gain;

  /* UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_B.Yk1[3] = ControlsMFE25_DW.DelayInput2_DSTATE[3];

  /* Sum: '<S9>/Difference Inputs1' */
  ControlsMFE25_B.UkYk1[3] = ControlsMFE25_B.x1[3] - ControlsMFE25_B.Yk1[3];

  /* RelationalOperator: '<S294>/LowerRelop1' */
  ControlsMFE25_B.LowerRelop1_h1[3] = (ControlsMFE25_B.UkYk1[3] >
    ControlsMFE25_B.deltariselimit);

  /* RelationalOperator: '<S294>/UpperRelop' */
  ControlsMFE25_B.UpperRelop_g[3] = (ControlsMFE25_B.UkYk1[3] <
    ControlsMFE25_B.deltafalllimit);

  /* Switch: '<S294>/Switch' */
  if (ControlsMFE25_B.UpperRelop_g[3]) {
    ControlsMFE25_B.Switch_dr[3] = ControlsMFE25_B.deltafalllimit;
  } else {
    ControlsMFE25_B.Switch_dr[3] = ControlsMFE25_B.UkYk1[3];
  }

  /* Switch: '<S294>/Switch2' */
  if (ControlsMFE25_B.LowerRelop1_h1[3]) {
    ControlsMFE25_B.Switch2_p2[3] = ControlsMFE25_B.deltariselimit;
  } else {
    ControlsMFE25_B.Switch2_p2[3] = ControlsMFE25_B.Switch_dr[3];
  }

  /* Sum: '<S9>/Difference Inputs2' */
  ControlsMFE25_B.DifferenceInputs2[3] = ControlsMFE25_B.Switch2_p2[3] +
    ControlsMFE25_B.Yk1[3];

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  SignalConversion generated from: '<S1>/Dot Product'
   */
  ss_gain = ControlsMFE25_B.DifferenceInputs2[3];
  slip_0 = ControlsMFE25_B.TmpSignalConversionAtDotProduct[3];
  B0 += ss_gain * slip_0;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  ControlsMFE25_B.costfunc3 = ControlsMFE25_B.TmpSignalConversionAtSFunctio_i[2]
    * ControlsMFE25_norm(slip);
  ControlsMFE25_B.sumdx = lty / s * smax * V2;

  /* Outport: '<Root>/tau1' */
  ControlsMFE25_Y.tau1 = ControlsMFE25_B.DifferenceInputs2[0];

  /* Outport: '<Root>/tau2' */
  ControlsMFE25_Y.tau2 = ControlsMFE25_B.DifferenceInputs2[1];

  /* Outport: '<Root>/tau3' */
  ControlsMFE25_Y.tau3 = ControlsMFE25_B.DifferenceInputs2[2];

  /* Outport: '<Root>/tau4' */
  ControlsMFE25_Y.tau4 = ControlsMFE25_B.DifferenceInputs2[3];

  /* DotProduct: '<S1>/Dot Product' */
  ControlsMFE25_B.DotProduct = B0;

  /* Outport: '<Root>/Pmech' incorporates:
   *  Constant: '<Root>/Constant18'
   *  Product: '<S1>/Product2'
   */
  ControlsMFE25_Y.Pmech = ControlsMFE25_B.DotProduct * ControlsMFE25_P.gearR;

  /* Outport: '<Root>/Pelect_estimated' incorporates:
   *  Inport: '<Root>/efficiency'
   *  Outport: '<Root>/Pmech'
   *  Product: '<S1>/Product4'
   */
  ControlsMFE25_Y.Pelect_estimated = ControlsMFE25_Y.Pmech *
    ControlsMFE25_U.efficiency;

  /* Outport: '<Root>/fz_calc_fl' */
  ControlsMFE25_Y.fz_calc_fl = ControlsMFE25_B.Saturation_h[0];

  /* Outport: '<Root>/fz_calc_fr' */
  ControlsMFE25_Y.fz_calc_fr = ControlsMFE25_B.Saturation_h[1];

  /* Outport: '<Root>/fz_calc_rl' */
  ControlsMFE25_Y.fz_calc_rl = ControlsMFE25_B.Saturation_h[2];

  /* Outport: '<Root>/fz_calc_rr' */
  ControlsMFE25_Y.fz_calc_rr = ControlsMFE25_B.Saturation_h[3];

  /* Outport: '<Root>/msr_ref_fl' */
  ControlsMFE25_Y.msr_ref_fl = ControlsMFE25_B.reference[0];

  /* Outport: '<Root>/msr_ref_fr' */
  ControlsMFE25_Y.msr_ref_fr = ControlsMFE25_B.reference[1];

  /* Outport: '<Root>/msr_ref_rl' */
  ControlsMFE25_Y.msr_ref_rl = ControlsMFE25_B.reference[2];

  /* Outport: '<Root>/msr_ref_rr' */
  ControlsMFE25_Y.msr_ref_rr = ControlsMFE25_B.reference[3];

  /* Outport: '<Root>/msr_actual_fl' */
  ControlsMFE25_Y.msr_actual_fl = ControlsMFE25_B.msr[0];

  /* Outport: '<Root>/msr_actual_fr' */
  ControlsMFE25_Y.msr_actual_fr = ControlsMFE25_B.msr[1];

  /* Outport: '<Root>/msr_actual_rl' */
  ControlsMFE25_Y.msr_actual_rl = ControlsMFE25_B.msr[2];

  /* Outport: '<Root>/msr_actual_rr' */
  ControlsMFE25_Y.msr_actual_rr = ControlsMFE25_B.msr[3];

  /* MinMax: '<S287>/Max' incorporates:
   *  Constant: '<S287>/Time constant'
   */
  smax = fmax(ControlsMFE25_B.Probe[0],
              ControlsMFE25_P.LowPassFilterDiscreteorContin_n);

  /* MinMax: '<S287>/Max' */
  ControlsMFE25_B.Max_o = smax;

  /* Fcn: '<S287>/Avoid Divide by Zero' */
  ControlsMFE25_B.AvoidDividebyZero = (real_T)(ControlsMFE25_B.Max_o == 0.0) *
    2.2204460492503131e-16 + ControlsMFE25_B.Max_o;

  /* Sum: '<S4>/Sum1' incorporates:
   *  Outport: '<Root>/wheelA_filtered'
   */
  ControlsMFE25_B.Sum1_c = ControlsMFE25_B.K - ControlsMFE25_Y.wheelA_filtered;

  /* Product: '<S4>/1//T' */
  ControlsMFE25_B.uT = 1.0 / ControlsMFE25_B.AvoidDividebyZero *
    ControlsMFE25_B.Sum1_c;

  /* MATLAB Function: '<S297>/MATLAB Function' incorporates:
   *  Constant: '<S297>/Constant'
   *  Constant: '<S297>/Constant1'
   *  Constant: '<S297>/Constant2'
   *  Outport: '<Root>/wheelA'
   */
  /* :  sa_fl = wheelAngleL - atan((vy+l_f*r)/(vx - r*t/2)); */
  ControlsMFE25_B.sa_fl = ControlsMFE25_Y.wheelA - atan((ControlsMFE25_P.l_f *
    ControlsMFE25_B.y + ControlsMFE25_B.Switch1_k) / (ControlsMFE25_B.Switch -
    ControlsMFE25_B.y * ControlsMFE25_P.t / 2.0));

  /* :  sa_fr = wheelAngleR - atan((vy+l_f*r)/(vx + r*t/2)); */
  ControlsMFE25_B.sa_fr = ControlsMFE25_Y.wheelA - atan((ControlsMFE25_P.l_f *
    ControlsMFE25_B.y + ControlsMFE25_B.Switch1_k) / (ControlsMFE25_B.y *
    ControlsMFE25_P.t / 2.0 + ControlsMFE25_B.Switch));

  /* :  sa_rl = -atan((vy-l_r*r)/(vx - r*t/2)); */
  ControlsMFE25_B.sa_rl = -atan((ControlsMFE25_B.Switch1_k - ControlsMFE25_P.l_r
    * ControlsMFE25_B.y) / (ControlsMFE25_B.Switch - ControlsMFE25_B.y *
    ControlsMFE25_P.t / 2.0));

  /* :  sa_rr = -atan((vy-l_r*r)/(vx + r*t/2)); */
  ControlsMFE25_B.sa_rr = -atan((ControlsMFE25_B.Switch1_k - ControlsMFE25_P.l_r
    * ControlsMFE25_B.y) / (ControlsMFE25_B.y * ControlsMFE25_P.t / 2.0 +
    ControlsMFE25_B.Switch));

  /* Update for DiscreteIntegrator: '<S292>/Integrator' */
  ControlsMFE25_DW.Integrator_IC_LOADING = 0U;
  ControlsMFE25_DW.Integrator_DSTATE += ControlsMFE25_P.Integrator_gainval *
    ControlsMFE25_B.uT;
  if (ControlsMFE25_DW.Integrator_DSTATE >= ControlsMFE25_P.Integrator_UpperSat)
  {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_UpperSat;
  } else if (ControlsMFE25_DW.Integrator_DSTATE <=
             ControlsMFE25_P.Integrator_LowerSat) {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_P.Integrator_LowerSat;
  }

  ControlsMFE25_DW.Integrator_PrevResetState = (int8_T)ControlsMFE25_B.Compare;

  /* End of Update for DiscreteIntegrator: '<S292>/Integrator' */

  /* Update for Delay: '<S15>/Delay4' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   */
  ControlsMFE25_DW.Delay4_DSTATE = ControlsMFE25_U.vehicle_speed;

  /* Update for Delay: '<S15>/Delay3' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   */
  ControlsMFE25_DW.Delay3_DSTATE[0] = ControlsMFE25_DW.Delay3_DSTATE[1];
  ControlsMFE25_DW.Delay3_DSTATE[1] = ControlsMFE25_U.vehicle_speed;

  /* Update for Delay: '<S15>/Delay2' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   */
  ControlsMFE25_DW.Delay2_DSTATE[0] = ControlsMFE25_DW.Delay2_DSTATE[1];
  ControlsMFE25_DW.Delay2_DSTATE[1] = ControlsMFE25_DW.Delay2_DSTATE[2];
  ControlsMFE25_DW.Delay2_DSTATE[2] = ControlsMFE25_U.vehicle_speed;

  /* Update for Delay: '<S15>/Delay1' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   */
  ControlsMFE25_DW.Delay1_DSTATE[0] = ControlsMFE25_DW.Delay1_DSTATE[1];
  ControlsMFE25_DW.Delay1_DSTATE[1] = ControlsMFE25_DW.Delay1_DSTATE[2];
  ControlsMFE25_DW.Delay1_DSTATE[2] = ControlsMFE25_DW.Delay1_DSTATE[3];
  ControlsMFE25_DW.Delay1_DSTATE[3] = ControlsMFE25_U.vehicle_speed;

  /* Update for DiscreteIntegrator: '<S108>/Filter' incorporates:
   *  DiscreteIntegrator: '<S113>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE += ControlsMFE25_P.Filter_gainval *
    ControlsMFE25_B.NProdOut;
  if (ControlsMFE25_U.ResetSignal > 0.0) {
    ControlsMFE25_DW.Filter_PrevResetState = 1;
    ControlsMFE25_DW.Integrator_PrevResetState_n = 1;
  } else {
    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState = 0;
    } else {
      ControlsMFE25_DW.Filter_PrevResetState = 2;
    }

    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_n = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_n = 0;
    } else {
      ControlsMFE25_DW.Integrator_PrevResetState_n = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S108>/Filter' */

  /* Update for DiscreteIntegrator: '<S113>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_k = ControlsMFE25_P.Integrator_gainval_c *
    ControlsMFE25_B.Switch_n + ControlsMFE25_B.Integrator_a;

  /* Update for DiscreteIntegrator: '<S160>/Filter' incorporates:
   *  DiscreteIntegrator: '<S165>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_k += ControlsMFE25_P.Filter_gainval_g *
    ControlsMFE25_B.NProdOut_h;
  if (ControlsMFE25_U.ResetSignal > 0.0) {
    ControlsMFE25_DW.Filter_PrevResetState_a = 1;
    ControlsMFE25_DW.Integrator_PrevResetState_e = 1;
  } else {
    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_a = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_a = 0;
    } else {
      ControlsMFE25_DW.Filter_PrevResetState_a = 2;
    }

    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_e = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_e = 0;
    } else {
      ControlsMFE25_DW.Integrator_PrevResetState_e = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S160>/Filter' */

  /* Update for DiscreteIntegrator: '<S165>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_p = ControlsMFE25_P.Integrator_gainval_cf *
    ControlsMFE25_B.Switch_ao + ControlsMFE25_B.Integrator_n;

  /* Update for DiscreteIntegrator: '<S212>/Filter' incorporates:
   *  DiscreteIntegrator: '<S217>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_f += ControlsMFE25_P.Filter_gainval_c *
    ControlsMFE25_B.NProdOut_e;
  if (ControlsMFE25_U.ResetSignal > 0.0) {
    ControlsMFE25_DW.Filter_PrevResetState_k = 1;
    ControlsMFE25_DW.Integrator_PrevResetState_f = 1;
  } else {
    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_k = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_k = 0;
    } else {
      ControlsMFE25_DW.Filter_PrevResetState_k = 2;
    }

    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_f = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_f = 0;
    } else {
      ControlsMFE25_DW.Integrator_PrevResetState_f = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S212>/Filter' */

  /* Update for DiscreteIntegrator: '<S217>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_kg = ControlsMFE25_P.Integrator_gainval_m *
    ControlsMFE25_B.Switch_o + ControlsMFE25_B.Integrator_h;

  /* Update for DiscreteIntegrator: '<S264>/Filter' incorporates:
   *  DiscreteIntegrator: '<S269>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_d += ControlsMFE25_P.Filter_gainval_b *
    ControlsMFE25_B.NProdOut_hj;
  if (ControlsMFE25_U.ResetSignal > 0.0) {
    ControlsMFE25_DW.Filter_PrevResetState_p = 1;
    ControlsMFE25_DW.Integrator_PrevResetState_m = 1;
  } else {
    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_p = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_p = 0;
    } else {
      ControlsMFE25_DW.Filter_PrevResetState_p = 2;
    }

    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_m = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_m = 0;
    } else {
      ControlsMFE25_DW.Integrator_PrevResetState_m = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S264>/Filter' */

  /* Update for DiscreteIntegrator: '<S269>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_o = ControlsMFE25_P.Integrator_gainval_i *
    ControlsMFE25_B.Switch_aj + ControlsMFE25_B.Integrator_n2;

  /* Update for DiscreteIntegrator: '<S50>/Filter' incorporates:
   *  DiscreteIntegrator: '<S55>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_c += ControlsMFE25_P.Filter_gainval_g3 *
    ControlsMFE25_B.NProdOut_l;
  if (ControlsMFE25_U.ResetSignal > 0.0) {
    ControlsMFE25_DW.Filter_PrevResetState_ag = 1;
    ControlsMFE25_DW.Integrator_PrevResetState_nn = 1;
  } else {
    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_ag = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Filter_PrevResetState_ag = 0;
    } else {
      ControlsMFE25_DW.Filter_PrevResetState_ag = 2;
    }

    if (ControlsMFE25_U.ResetSignal < 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_nn = -1;
    } else if (ControlsMFE25_U.ResetSignal == 0.0) {
      ControlsMFE25_DW.Integrator_PrevResetState_nn = 0;
    } else {
      ControlsMFE25_DW.Integrator_PrevResetState_nn = 2;
    }
  }

  /* End of Update for DiscreteIntegrator: '<S50>/Filter' */

  /* Update for DiscreteIntegrator: '<S55>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_a = ControlsMFE25_P.Integrator_gainval_b *
    ControlsMFE25_B.Switch_f + ControlsMFE25_B.Integrator_i;

  /* Update for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[0] = ControlsMFE25_B.x1[0];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[0] = ControlsMFE25_B.DifferenceInputs2[0];

  /* Update for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[1] = ControlsMFE25_B.x1[1];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[1] = ControlsMFE25_B.DifferenceInputs2[1];

  /* Update for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[2] = ControlsMFE25_B.x1[2];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[2] = ControlsMFE25_B.DifferenceInputs2[2];

  /* Update for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[3] = ControlsMFE25_B.x1[3];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[3] = ControlsMFE25_B.DifferenceInputs2[3];

  /* Matfile logging */
  rt_UpdateTXYLogVars(ControlsMFE25_M->rtwLogInfo,
                      (&ControlsMFE25_M->Timing.taskTime0));

  /* signal main to stop simulation */
  {                                    /* Sample time: [0.005s, 0.0s] */
    if ((rtmGetTFinal(ControlsMFE25_M)!=-1) &&
        !((rtmGetTFinal(ControlsMFE25_M)-ControlsMFE25_M->Timing.taskTime0) >
          ControlsMFE25_M->Timing.taskTime0 * (DBL_EPSILON))) {
      rtmSetErrorStatus(ControlsMFE25_M, "Simulation finished");
    }
  }

  /* Update absolute time for base rate */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The absolute time is the multiplication of "clockTick0"
   * and "Timing.stepSize0". Size of "clockTick0" ensures timer will not
   * overflow during the application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  if (!(++ControlsMFE25_M->Timing.clockTick0)) {
    ++ControlsMFE25_M->Timing.clockTickH0;
  }

  ControlsMFE25_M->Timing.taskTime0 = ControlsMFE25_M->Timing.clockTick0 *
    ControlsMFE25_M->Timing.stepSize0 + ControlsMFE25_M->Timing.clockTickH0 *
    ControlsMFE25_M->Timing.stepSize0 * 4294967296.0;
}

/* Model initialize function */
void ControlsMFE25_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* non-finite (run-time) assignments */
  ControlsMFE25_P.Constant1_Value_l = rtInf;
  ControlsMFE25_P.Integrator_UpperSat = rtInf;
  ControlsMFE25_P.Integrator_LowerSat = rtMinusInf;
  ControlsMFE25_P.Saturation_UpperSat = rtInf;
  ControlsMFE25_P.Saturation_LowerSat = rtMinusInf;
  ControlsMFE25_P.Saturation_UpperSat_g = rtInf;
  ControlsMFE25_P.Constant2_Value = rtMinusInf;

  /* initialize real-time model */
  (void) memset((void *)ControlsMFE25_M, 0,
                sizeof(RT_MODEL_ControlsMFE25_T));
  rtmSetTFinal(ControlsMFE25_M, 10.0);
  ControlsMFE25_M->Timing.stepSize0 = 0.005;

  /* Setup for data logging */
  {
    static RTWLogInfo rt_DataLoggingInfo;
    rt_DataLoggingInfo.loggingInterval = (NULL);
    ControlsMFE25_M->rtwLogInfo = &rt_DataLoggingInfo;
  }

  /* Setup for data logging */
  {
    rtliSetLogXSignalInfo(ControlsMFE25_M->rtwLogInfo, (NULL));
    rtliSetLogXSignalPtrs(ControlsMFE25_M->rtwLogInfo, (NULL));
    rtliSetLogT(ControlsMFE25_M->rtwLogInfo, "tout");
    rtliSetLogX(ControlsMFE25_M->rtwLogInfo, "");
    rtliSetLogXFinal(ControlsMFE25_M->rtwLogInfo, "");
    rtliSetLogVarNameModifier(ControlsMFE25_M->rtwLogInfo, "rt_");
    rtliSetLogFormat(ControlsMFE25_M->rtwLogInfo, 4);
    rtliSetLogMaxRows(ControlsMFE25_M->rtwLogInfo, 0);
    rtliSetLogDecimation(ControlsMFE25_M->rtwLogInfo, 1);
    rtliSetLogY(ControlsMFE25_M->rtwLogInfo, "");
    rtliSetLogYSignalInfo(ControlsMFE25_M->rtwLogInfo, (NULL));
    rtliSetLogYSignalPtrs(ControlsMFE25_M->rtwLogInfo, (NULL));
  }

  /* block I/O */
  (void) memset(((void *) &ControlsMFE25_B), 0,
                sizeof(B_ControlsMFE25_T));

  /* states (dwork) */
  (void) memset((void *)&ControlsMFE25_DW, 0,
                sizeof(DW_ControlsMFE25_T));

  /* external inputs */
  (void)memset(&ControlsMFE25_U, 0, sizeof(ExtU_ControlsMFE25_T));

  /* external outputs */
  (void)memset(&ControlsMFE25_Y, 0, sizeof(ExtY_ControlsMFE25_T));

  /* Matfile logging */
  rt_StartDataLoggingWithStartTime(ControlsMFE25_M->rtwLogInfo, 0.0,
    rtmGetTFinal(ControlsMFE25_M), ControlsMFE25_M->Timing.stepSize0,
    (&rtmGetErrorStatus(ControlsMFE25_M)));

  /* Start for Probe: '<S287>/Probe' */
  ControlsMFE25_B.Probe[0] = 0.005;
  ControlsMFE25_B.Probe[1] = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S292>/Integrator' */
  ControlsMFE25_DW.Integrator_PrevResetState = 0;
  ControlsMFE25_DW.Integrator_IC_LOADING = 1U;

  /* InitializeConditions for Delay: '<S15>/Delay4' */
  ControlsMFE25_DW.Delay4_DSTATE = ControlsMFE25_P.Delay4_InitialCondition;

  /* InitializeConditions for Delay: '<S15>/Delay3' */
  ControlsMFE25_DW.Delay3_DSTATE[0] = ControlsMFE25_P.Delay3_InitialCondition_d;
  ControlsMFE25_DW.Delay3_DSTATE[1] = ControlsMFE25_P.Delay3_InitialCondition_d;

  /* InitializeConditions for Delay: '<S15>/Delay2' */
  ControlsMFE25_DW.Delay2_DSTATE[0] = ControlsMFE25_P.Delay2_InitialCondition_b;
  ControlsMFE25_DW.Delay2_DSTATE[1] = ControlsMFE25_P.Delay2_InitialCondition_b;
  ControlsMFE25_DW.Delay2_DSTATE[2] = ControlsMFE25_P.Delay2_InitialCondition_b;

  /* InitializeConditions for DiscreteIntegrator: '<S108>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE =
    ControlsMFE25_P.PID1_InitialConditionForFilter;
  ControlsMFE25_DW.Filter_PrevResetState = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S113>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_k =
    ControlsMFE25_P.PID1_InitialConditionForIntegra;
  ControlsMFE25_DW.Integrator_PrevResetState_n = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S160>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_k =
    ControlsMFE25_P.PID2_InitialConditionForFilter;
  ControlsMFE25_DW.Filter_PrevResetState_a = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S165>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_p =
    ControlsMFE25_P.PID2_InitialConditionForIntegra;
  ControlsMFE25_DW.Integrator_PrevResetState_e = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S212>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_f =
    ControlsMFE25_P.PID3_InitialConditionForFilter;
  ControlsMFE25_DW.Filter_PrevResetState_k = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S217>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_kg =
    ControlsMFE25_P.PID3_InitialConditionForIntegra;
  ControlsMFE25_DW.Integrator_PrevResetState_f = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S264>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_d =
    ControlsMFE25_P.PID4_InitialConditionForFilter;
  ControlsMFE25_DW.Filter_PrevResetState_p = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S269>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_o =
    ControlsMFE25_P.PID4_InitialConditionForIntegra;
  ControlsMFE25_DW.Integrator_PrevResetState_m = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S50>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_c =
    ControlsMFE25_P.PID1_InitialConditionForFilte_g;
  ControlsMFE25_DW.Filter_PrevResetState_ag = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S55>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_a =
    ControlsMFE25_P.PID1_InitialConditionForInteg_k;
  ControlsMFE25_DW.Integrator_PrevResetState_nn = 2;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[0] = ControlsMFE25_P.Delay1_InitialCondition_c;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[0] =
    ControlsMFE25_P.DelayOneStep_InitialCondition[0];

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[0] =
    ControlsMFE25_P.DelayInput2_InitialCondition;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[1] = ControlsMFE25_P.Delay1_InitialCondition_c;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[1] =
    ControlsMFE25_P.DelayOneStep_InitialCondition[1];

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[1] =
    ControlsMFE25_P.DelayInput2_InitialCondition;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[2] = ControlsMFE25_P.Delay1_InitialCondition_c;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[2] =
    ControlsMFE25_P.DelayOneStep_InitialCondition[2];

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[2] =
    ControlsMFE25_P.DelayInput2_InitialCondition;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[3] = ControlsMFE25_P.Delay1_InitialCondition_c;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[3] =
    ControlsMFE25_P.DelayOneStep_InitialCondition[3];

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[3] =
    ControlsMFE25_P.DelayInput2_InitialCondition;

  /* SystemInitialize for MATLAB Function: '<S15>/MATLAB Function2' */
  ControlsMFE25_DW.is_initialized_not_empty = false;

  /* SystemInitialize for Atomic SubSystem: '<S11>/Subsystem' */
  /* InitializeConditions for UnitDelay: '<S296>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE_p = ControlsMFE25_P.Delay1_InitialCondition;

  /* InitializeConditions for UnitDelay: '<S296>/Delay2' */
  ControlsMFE25_DW.Delay2_DSTATE_e = ControlsMFE25_P.Delay2_InitialCondition;

  /* InitializeConditions for UnitDelay: '<S296>/Delay3' */
  ControlsMFE25_DW.Delay3_DSTATE_c = ControlsMFE25_P.Delay3_InitialCondition;

  /* End of SystemInitialize for SubSystem: '<S11>/Subsystem' */

  /* SystemInitialize for MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  ControlsMFE25_DW.freq_not_empty = false;
  ControlsMFE25_DW.savedTime_not_empty = false;
}

/* Model terminate function */
void ControlsMFE25_terminate(void)
{
  /* (no terminate code required) */
}
