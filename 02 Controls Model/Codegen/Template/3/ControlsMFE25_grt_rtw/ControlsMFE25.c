/*
 * ControlsMFE25.c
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

#include "ControlsMFE25.h"
#include "rtwtypes.h"
#include "ControlsMFE25_types.h"
#include <math.h>
#include <string.h>
#include "rt_nonfinite.h"
#include <emmintrin.h>
#include "ControlsMFE25_private.h"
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
real_T look1_pbinlca(real_T u0, const real_T bp0[], const real_T table[],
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
     Overflow mode: 'wrapping'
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

real_T look2_binlx(real_T u0, real_T u1, const real_T bp0[], const real_T bp1[],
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
     Overflow mode: 'wrapping'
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
    int32_T u0_0;
    int32_T u1_0;
    if (u0 > 0.0) {
      u0_0 = 1;
    } else {
      u0_0 = -1;
    }

    if (u1 > 0.0) {
      u1_0 = 1;
    } else {
      u1_0 = -1;
    }

    y = atan2(u0_0, u1_0);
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
  if (!ControlsMFE25_DW.freq_not_empty) {
    ControlsMFE25_DW.freq_not_empty = true;
    coderInitTimeFunctions(&ControlsMFE25_DW.freq);
  }

  coderTimeClockGettimeMonotonic(&b_timespec, ControlsMFE25_DW.freq);
  ControlsMFE25_timeKeeper(b_timespec.tv_sec, b_timespec.tv_nsec);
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
      int32_T tmp;
      tmp = idxUpperExisting + c_idx;
      obj->isActiveConstr[tmp] = obj->isActiveConstr[tmp - 1];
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
        idx_row = idxUpperExisting + colOffsetATw;
        obj->isActiveConstr[(obj->isActiveIdxNormal[4] + colOffsetATw) - 2] =
          obj->isActiveConstr[idx_row];
        obj->isActiveConstr[idx_row] = false;
      }
    }

    for (idx_row = 0; idx_row < 5; idx_row++) {
      obj->sizes[idx_row] = obj->sizesNormal[idx_row];
    }

    for (idx_row = 0; idx_row < 6; idx_row++) {
      obj->isActiveIdx[idx_row] = obj->isActiveIdxNormal[idx_row];
    }
    break;

   case 1:
    obj->nVar = 5;
    obj->mConstr = obj->mConstrOrig + 1;
    for (idx_row = 0; idx_row < 5; idx_row++) {
      obj->sizes[idx_row] = obj->sizesPhaseOne[idx_row];
    }

    Control_modifyOverheadPhaseOne_(obj);
    for (idx_row = 0; idx_row < 6; idx_row++) {
      obj->isActiveIdx[idx_row] = obj->isActiveIdxPhaseOne[idx_row];
    }
    break;

   case 2:
    obj->nVar = 4;
    obj->mConstr = 9;
    for (idx_row = 0; idx_row < 5; idx_row++) {
      obj->sizes[idx_row] = obj->sizesRegularized[idx_row];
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
          obj->isActiveConstr[(obj->isActiveIdxRegularized[4] + idxUpperExisting)
            + 1] = obj->isActiveConstr[obj->isActiveIdx[4] + idxUpperExisting];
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

    for (idx_row = 0; idx_row < 6; idx_row++) {
      obj->isActiveIdx[idx_row] = obj->isActiveIdxRegularized[idx_row];
    }
    break;

   default:
    obj->nVar = 5;
    obj->mConstr = 10;
    for (idx_row = 0; idx_row < 5; idx_row++) {
      obj->sizes[idx_row] = obj->sizesRegPhaseOne[idx_row];
    }

    Control_modifyOverheadPhaseOne_(obj);
    for (idx_row = 0; idx_row < 6; idx_row++) {
      obj->isActiveIdx[idx_row] = obj->isActiveIdxRegPhaseOne[idx_row];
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
  int32_T b_j;
  int32_T c_k;
  int32_T i;
  int32_T pvt;
  if (mrows * ncols == 0) {
    obj->mrows = mrows;
    obj->ncols = ncols;
    obj->minRowCol = 0;
  } else {
    obj->usedPivoting = true;
    obj->mrows = mrows;
    obj->ncols = ncols;
    if (mrows <= ncols) {
      b_j = mrows;
    } else {
      b_j = ncols;
    }

    obj->minRowCol = b_j;
    for (i = 0; i < 5; i++) {
      obj->tau[i] = 0.0;
    }

    if (b_j < 1) {
      for (b_j = 0; b_j < ncols; b_j++) {
        obj->jpvt[b_j] = b_j + 1;
      }
    } else {
      int32_T ii;
      int32_T nfxd;
      int32_T nmi;
      nfxd = -1;
      for (i = 0; i < ncols; i++) {
        if (obj->jpvt[i] != 0) {
          nfxd++;
          if (i + 1 != nfxd + 1) {
            ii = i * 5;
            nmi = nfxd * 5;
            for (pvt = 0; pvt < mrows; pvt++) {
              smax = obj->QR[ii];
              obj->QR[ii] = obj->QR[nmi];
              obj->QR[nmi] = smax;
              ii++;
              nmi++;
            }

            obj->jpvt[i] = obj->jpvt[nfxd];
            obj->jpvt[nfxd] = i + 1;
          } else {
            obj->jpvt[i] = i + 1;
          }
        } else {
          obj->jpvt[i] = i + 1;
        }
      }

      if (nfxd + 1 <= b_j) {
        nfxd++;
      } else {
        nfxd = b_j;
      }

      for (i = 0; i < 5; i++) {
        obj->tau[i] = 0.0;
      }

      ControlsMFE25_qrf(obj->QR, mrows, ncols, nfxd, obj->tau);
      if (nfxd < b_j) {
        memset(&work[0], 0, 10U * sizeof(real_T));
        memset(&vn1[0], 0, 10U * sizeof(real_T));
        memset(&vn2[0], 0, 10U * sizeof(real_T));
        for (i = nfxd; i < ncols; i++) {
          vn1[i] = ControlsMFE25_xnrm2(mrows - nfxd, obj->QR, (i * 5 + nfxd) + 1);
          vn2[i] = vn1[i];
        }

        while (nfxd + 1 <= b_j) {
          real_T s;
          int32_T b_ix;
          int32_T mmi;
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
      lastv = itau + iaii;
      obj->Q[lastv] = obj->QR[lastv];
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
    int32_T maxOffset_tmp;
    maxOffset_tmp = xMax - xMin;
    for (idxStart = 0; idxStart <= maxOffset_tmp; idxStart++) {
      workspace[idxStart] = 0;
    }

    for (idxStart = 0; idxStart < xLen; idxStart++) {
      idxEnd = x[idxStart] - xMin;
      workspace[idxEnd]++;
    }

    for (idxStart = 1; idxStart < maxOffset_tmp + 1; idxStart++) {
      workspace[idxStart] += workspace[idxStart - 1];
    }

    idxStart = 0;
    idxEnd = workspace[0];
    for (b_idxW = 0; b_idxW < maxOffset_tmp; b_idxW++) {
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
  int32_T TYPE_tmp;
  int32_T b_idx;
  TYPE_tmp = obj->Wid[idx_global - 1] - 1;
  obj->isActiveConstr[(obj->isActiveIdx[TYPE_tmp] + obj->Wlocalidx[idx_global -
                       1]) - 2] = false;
  if (idx_global < obj->nActiveConstr) {
    int32_T idx_global_start_tmp_tmp;
    idx_global_start_tmp_tmp = obj->nActiveConstr - 1;
    obj->Wid[idx_global - 1] = obj->Wid[obj->nActiveConstr - 1];
    obj->Wlocalidx[idx_global - 1] = obj->Wlocalidx[idx_global_start_tmp_tmp];
    for (b_idx = 0; b_idx < obj->nVar; b_idx++) {
      obj->ATwset[b_idx + 5 * (idx_global - 1)] = obj->ATwset[5 *
        idx_global_start_tmp_tmp + b_idx];
    }

    obj->bwset[idx_global - 1] = obj->bwset[idx_global_start_tmp_tmp];
  }

  obj->nActiveConstr--;
  obj->nWConstr[TYPE_tmp]--;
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
      idx = 5 * nDepIneq;
      for (k = 1; k - 1 < nVar; k++) {
        int32_T tmp;
        tmp = (idx + k) - 1;
        qrmanager->QR[tmp] = workingset->ATwset[tmp];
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
  int32_T b_idx;
  int32_T i;
  int32_T k;
  boolean_T guard1;
  b_idx = mrows * ncols;
  guard1 = false;
  if (b_idx > 0) {
    for (b_idx = 0; b_idx < ncols; b_idx++) {
      i = 5 * b_idx;
      for (k = 1; k - 1 < mrows; k++) {
        int32_T tmp;
        tmp = (i + k) - 1;
        obj->QR[tmp] = A[tmp];
      }
    }

    guard1 = true;
  } else if (b_idx == 0) {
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
    for (b_idx = 0; b_idx < ncols; b_idx++) {
      obj->jpvt[b_idx] = b_idx + 1;
    }

    if (mrows <= ncols) {
      b_idx = mrows;
    } else {
      b_idx = ncols;
    }

    obj->minRowCol = b_idx;
    for (i = 0; i < 5; i++) {
      obj->tau[i] = 0.0;
    }

    if (b_idx >= 1) {
      for (i = 0; i < 5; i++) {
        obj->tau[i] = 0.0;
      }

      ControlsMFE25_qrf(obj->QR, mrows, ncols, b_idx, obj->tau);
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
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    obj->maxConstrWorkspace[0] += ((obj->Aineq[0] * x[0] + obj->Aineq[1] * x[1])
      + obj->Aineq[2] * x[2]) + obj->Aineq[3] * x[3];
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
      v = fmax(v, -x[obj->indexLB[ix] - 1] - obj->lb[obj->indexLB[ix] - 1]);
    }
  }

  if (mUB > 0) {
    for (mLB = 0; mLB < mUB; mLB++) {
      v = fmax(v, x[obj->indexUB[mLB] - 1] - obj->ub[obj->indexUB[mLB] - 1]);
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
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    obj->maxConstrWorkspace[0] += ((obj->Aineq[0] * x[10] + obj->Aineq[1] * x[11])
      + obj->Aineq[2] * x[12]) + obj->Aineq[3] * x[13];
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
      v = fmax(v, -x[obj->indexLB[ix] + 9] - obj->lb[obj->indexLB[ix] - 1]);
    }
  }

  if (mUB > 0) {
    for (mLB = 0; mLB < mUB; mLB++) {
      v = fmax(v, x[obj->indexUB[mLB] + 9] - obj->ub[obj->indexUB[mLB] - 1]);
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
  int32_T mWConstr_tmp;
  int32_T nVar_tmp_tmp;
  boolean_T nonDegenerateWset;
  mWConstr_tmp = workingset->nActiveConstr - 1;
  nVar_tmp_tmp = workingset->nVar;
  nonDegenerateWset = true;
  if (workingset->nActiveConstr != 0) {
    real_T c;
    for (jBcol = 0; jBcol <= mWConstr_tmp; jBcol++) {
      workspace[jBcol] = workingset->bwset[jBcol];
      workspace[jBcol + 10] = workingset->bwset[jBcol];
    }

    if (workingset->nActiveConstr != 0) {
      iy = 0;
      jBcol = (workingset->nActiveConstr - 1) * 5 + 1;
      for (ar = 1; ar <= jBcol; ar += 5) {
        ix = 0;
        c = 0.0;
        d = (ar + nVar_tmp_tmp) - 1;
        for (b_ia = ar; b_ia <= d; b_ia++) {
          c += workingset->ATwset[b_ia - 1] * xCurrent[ix];
          ix++;
        }

        workspace[iy] += -c;
        iy++;
      }
    }

    if (workingset->nActiveConstr >= workingset->nVar) {
      for (iy = 0; iy < nVar_tmp_tmp; iy++) {
        ar = 5 * iy;
        for (ix = 0; ix <= mWConstr_tmp; ix++) {
          qrmanager->QR[ix + ar] = workingset->ATwset[5 * ix + iy];
        }
      }

      qrmanager->usedPivoting = false;
      qrmanager->mrows = workingset->nActiveConstr;
      qrmanager->ncols = workingset->nVar;
      for (iy = 0; iy < nVar_tmp_tmp; iy++) {
        qrmanager->jpvt[iy] = iy + 1;
      }

      if (workingset->nActiveConstr <= workingset->nVar) {
        iy = workingset->nActiveConstr;
      } else {
        iy = workingset->nVar;
      }

      qrmanager->minRowCol = iy;
      memcpy(&B[0], &qrmanager->QR[0], 50U * sizeof(real_T));
      for (ar = 0; ar < 5; ar++) {
        qrmanager->tau[ar] = 0.0;
      }

      if (iy >= 1) {
        for (ar = 0; ar < 5; ar++) {
          qrmanager->tau[ar] = 0.0;
        }

        ControlsMFE25_qrf(B, workingset->nActiveConstr, workingset->nVar, iy,
                          qrmanager->tau);
      }

      memcpy(&qrmanager->QR[0], &B[0], 50U * sizeof(real_T));
      ControlsMFE25_computeQ_(qrmanager, qrmanager->mrows);
      memcpy(&B[0], &workspace[0], 50U * sizeof(real_T));
      for (jBcol = 0; jBcol < nVar_tmp_tmp; jBcol++) {
        workspace[jBcol] = 0.0;
      }

      for (jBcol = 10; jBcol < nVar_tmp_tmp + 10; jBcol++) {
        workspace[jBcol] = 0.0;
      }

      ar = -1;
      for (ix = 0; ix < nVar_tmp_tmp; ix++) {
        c = 0.0;
        for (b_ia = 1; b_ia - 1 <= mWConstr_tmp; b_ia++) {
          c += qrmanager->Q[b_ia + ar] * B[b_ia + -1];
        }

        workspace[ix] += c;
        ar += 5;
      }

      ar = -1;
      for (ix = 10; ix < nVar_tmp_tmp + 10; ix++) {
        c = 0.0;
        for (b_ia = 1; b_ia - 1 <= mWConstr_tmp; b_ia++) {
          c += qrmanager->Q[b_ia + ar] * B[b_ia + 9];
        }

        workspace[ix] += c;
        ar += 5;
      }

      for (jBcol = workingset->nVar; jBcol > 0; jBcol--) {
        ar = (jBcol - 1) * 5 - 1;
        if (workspace[jBcol + -1] != 0.0) {
          workspace[jBcol + -1] /= qrmanager->QR[jBcol + ar];
          for (ix = 1; ix - 1 <= jBcol - 2; ix++) {
            workspace[ix + -1] -= workspace[jBcol + -1] * qrmanager->QR[ix + ar];
          }
        }
      }

      for (jBcol = workingset->nVar; jBcol > 0; jBcol--) {
        ar = (jBcol - 1) * 5 - 1;
        c = workspace[jBcol + 9];
        if (c != 0.0) {
          workspace[jBcol + 9] = c / qrmanager->QR[jBcol + ar];
          for (ix = 1; ix - 1 <= jBcol - 2; ix++) {
            workspace[ix + 9] -= workspace[jBcol + 9] * qrmanager->QR[ix + ar];
          }
        }
      }
    } else {
      ControlsMFE25_factorQR(qrmanager, workingset->ATwset, workingset->nVar,
        workingset->nActiveConstr);
      ControlsMFE25_computeQ_(qrmanager, qrmanager->minRowCol);
      for (ar = 1; ar - 1 <= mWConstr_tmp; ar++) {
        ix = (ar - 1) * 5 - 1;
        c = workspace[ar + -1];
        for (d = 1; d - 1 <= ar - 2; d++) {
          c -= qrmanager->QR[d + ix] * workspace[d + -1];
        }

        workspace[ar + -1] = c / qrmanager->QR[ar + ix];
      }

      for (ar = 1; ar - 1 <= mWConstr_tmp; ar++) {
        ix = (ar - 1) * 5 - 1;
        c = workspace[ar + 9];
        for (d = 1; d - 1 <= ar - 2; d++) {
          c -= qrmanager->QR[d + ix] * workspace[d + 9];
        }

        workspace[ar + 9] = c / qrmanager->QR[ar + ix];
      }

      memcpy(&B[0], &workspace[0], 50U * sizeof(real_T));
      for (jBcol = 0; jBcol < nVar_tmp_tmp; jBcol++) {
        workspace[jBcol] = 0.0;
      }

      for (jBcol = 10; jBcol < nVar_tmp_tmp + 10; jBcol++) {
        workspace[jBcol] = 0.0;
      }

      ar = -1;
      for (ix = 1; ix <= mWConstr_tmp + 1; ix++) {
        b_ia = ar;
        for (iy = 0; iy < nVar_tmp_tmp; iy++) {
          b_ia++;
          workspace[iy] += B[ix - 1] * qrmanager->Q[b_ia];
        }

        ar += 5;
      }

      ar = -1;
      for (ix = 11; ix <= mWConstr_tmp + 11; ix++) {
        b_ia = ar;
        for (iy = 10; iy < nVar_tmp_tmp + 10; iy++) {
          b_ia++;
          workspace[iy] += B[ix - 1] * qrmanager->Q[b_ia];
        }

        ar += 5;
      }
    }

    ar = 0;
    int32_T exitg1;
    do {
      exitg1 = 0;
      if (ar <= nVar_tmp_tmp - 1) {
        if (rtIsInf(workspace[ar]) || rtIsNaN(workspace[ar])) {
          nonDegenerateWset = false;
          exitg1 = 1;
        } else {
          c = workspace[ar + 10];
          if (rtIsInf(c) || rtIsNaN(c)) {
            nonDegenerateWset = false;
            exitg1 = 1;
          } else {
            ar++;
          }
        }
      } else {
        real_T constrViolation_basicX;
        for (ar = 0; ar < nVar_tmp_tmp; ar++) {
          workspace[ar] += xCurrent[ar];
        }

        c = Controls_maxConstraintViolation(workingset, workspace);
        constrViolation_basicX = Contro_maxConstraintViolation_e(workingset,
          workspace);
        if ((c <= 2.2204460492503131E-16) || (c < constrViolation_basicX)) {
          for (ar = 0; ar < nVar_tmp_tmp; ar++) {
            xCurrent[ar] = workspace[ar];
          }
        } else {
          for (ar = 0; ar < nVar_tmp_tmp; ar++) {
            xCurrent[ar] = workspace[ar + 10];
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
    obj->maxConstrWorkspace[0] = obj->bineq;
    obj->maxConstrWorkspace[0] = -obj->maxConstrWorkspace[0];
    obj->maxConstrWorkspace[0] += ((obj->Aineq[0] * x[0] + obj->Aineq[1] * x[1])
      + obj->Aineq[2] * x[2]) + obj->Aineq[3] * x[3];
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
      v = fmax(v, -x[obj->indexLB[ix] - 1] - obj->lb[obj->indexLB[ix] - 1]);
    }
  }

  if (mUB > 0) {
    for (mLB = 0; mLB < mUB; mLB++) {
      v = fmax(v, x[obj->indexUB[mLB] - 1] - obj->ub[obj->indexUB[mLB] - 1]);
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
      int32_T TYPE_tmp_tmp;
      obj->mEqRemoved++;
      TYPE_tmp_tmp = obj->Wid[idx_global - 1] - 1;
      obj->isActiveConstr[(obj->isActiveIdx[TYPE_tmp_tmp] + obj->
                           Wlocalidx[idx_global - 1]) - 2] = false;
      obj->Wid[idx_global - 1] = obj->Wid[totalEq];
      obj->Wlocalidx[idx_global - 1] = obj->Wlocalidx[totalEq];
      for (b_idx = 0; b_idx < obj->nVar; b_idx++) {
        obj->ATwset[b_idx + 5 * (idx_global - 1)] = obj->ATwset[5 * totalEq +
          b_idx];
      }

      obj->bwset[idx_global - 1] = obj->bwset[totalEq];
      b_idx = obj->nActiveConstr - 1;
      obj->Wid[totalEq] = obj->Wid[obj->nActiveConstr - 1];
      obj->Wlocalidx[totalEq] = obj->Wlocalidx[b_idx];
      for (d_idx = 0; d_idx < obj->nVar; d_idx++) {
        obj->ATwset[d_idx + 5 * totalEq] = obj->ATwset[5 * b_idx + d_idx];
      }

      obj->bwset[totalEq] = obj->bwset[b_idx];
      obj->nActiveConstr--;
      obj->nWConstr[TYPE_tmp_tmp]--;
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
      for (iy = 0; iy <= i; iy++) {
        qrmanager->QR[u1 + 5 * iy] = workingset->ATwset[5 * u1 + iy];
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
    if (workingset->nVar <= workingset->nWConstr[0]) {
      totalRank = workingset->nVar;
    } else {
      totalRank = workingset->nWConstr[0];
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
        totalRank = 5 * ix;
        for (b_k = 1; b_k - 1 <= i; b_k++) {
          iy = (totalRank + b_k) - 1;
          qrmanager->QR[iy] = workingset->ATwset[iy];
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

  if ((u1 != -1) && (workingset->nActiveConstr <= 5)) {
    boolean_T guard1;
    boolean_T okWorkingSet;
    ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 100.0);
    okWorkingSet = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
      solution->xstar, workingset, qrmanager);
    guard1 = false;
    if (!okWorkingSet) {
      ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 1000.0);
      okWorkingSet = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
        solution->xstar, workingset, qrmanager);
      if (!okWorkingSet) {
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
    workspace[ix] = f[ix];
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
  int32_T c_k;
  switch (obj->objtype) {
   case 5:
    val = x[obj->nvar - 1];
    break;

   case 3:
    ControlsMFE25_linearForm_(obj->nvar, workspace, H, f, x);
    val = 0.0;
    if (obj->nvar >= 1) {
      for (c_k = 0; c_k < obj->nvar; c_k++) {
        val += x[c_k] * workspace[c_k];
      }
    }
    break;

   default:
    ControlsMFE25_linearForm_(obj->nvar, workspace, H, f, x);
    val = ((x[0] * workspace[0] + x[1] * workspace[1]) + x[2] * workspace[2]) +
      x[3] * workspace[3];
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
      obj->grad[b_ixlast] = obj->Hx[b_ixlast];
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
  int32_T k;
  switch (obj->objtype) {
   case 5:
    val = x[obj->nvar - 1] * obj->gammaScalar;
    break;

   case 3:
    if (obj->hasLinear) {
      for (k = 0; k < obj->nvar; k++) {
        workspace[k] = 0.5 * obj->Hx[k] + f[k];
      }

      val = 0.0;
      if (obj->nvar >= 1) {
        for (k = 0; k < obj->nvar; k++) {
          val += x[k] * workspace[k];
        }
      }
    } else {
      val = 0.0;
      if (obj->nvar >= 1) {
        for (k = 0; k < obj->nvar; k++) {
          val += x[k] * obj->Hx[k];
        }
      }

      val *= 0.5;
    }
    break;

   default:
    if (obj->hasLinear) {
      for (k = 0; k < obj->nvar; k++) {
        workspace[k] = f[k];
      }

      for (k = 0; k <= 3 - obj->nvar; k++) {
        workspace[obj->nvar + k] = 0.0;
      }

      workspace[0] += 0.5 * obj->Hx[0];
      workspace[1] += 0.5 * obj->Hx[1];
      workspace[2] += 0.5 * obj->Hx[2];
      workspace[3] += 0.5 * obj->Hx[3];
      val = ((x[0] * workspace[0] + x[1] * workspace[1]) + x[2] * workspace[2])
        + x[3] * workspace[3];
    } else {
      val = (((x[0] * obj->Hx[0] + x[1] * obj->Hx[1]) + x[2] * obj->Hx[2]) + x[3]
             * obj->Hx[3]) * 0.5;
      for (k = obj->nvar; k + 1 < 5; k++) {
        val += x[k] * 0.0;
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
  int32_T k;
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
      obj->QR[i + 5 * (idx - 1)] = obj->QR[(obj->ncols - 1) * 5 + i];
    }

    obj->ncols--;
    if (obj->mrows <= obj->ncols) {
      obj->minRowCol = obj->mrows;
    } else {
      obj->minRowCol = obj->ncols;
    }

    if (idx < obj->mrows) {
      int32_T QRk0;
      int32_T idxRotGCol;
      int32_T idxRotGCol_tmp;
      if (obj->mrows - 1 <= obj->ncols) {
        i = obj->mrows - 1;
      } else {
        i = obj->ncols;
      }

      k = i;
      idxRotGCol = (idx - 1) * 5;
      while (k >= idx) {
        QRk0 = k + idxRotGCol;
        b_temp = obj->QR[QRk0];
        ControlsMFE25_xrotg(&obj->QR[(k + idxRotGCol) - 1], &b_temp, &c_c, &b_s);
        obj->QR[QRk0] = b_temp;
        idxRotGCol_tmp = (k - 1) * 5;
        obj->QR[k + idxRotGCol_tmp] = 0.0;
        QRk0 = 5 * idx + k;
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

        QRk0 = idxRotGCol_tmp;
        if (obj->mrows >= 1) {
          b_ix = idxRotGCol_tmp + 5;
          for (ix = 0; ix < obj->mrows; ix++) {
            b_temp = c_c * obj->Q[QRk0] + b_s * obj->Q[b_ix];
            obj->Q[b_ix] = c_c * obj->Q[b_ix] - b_s * obj->Q[QRk0];
            obj->Q[QRk0] = b_temp;
            b_ix++;
            QRk0++;
          }
        }

        k--;
      }

      for (k = idx + 1; k <= i; k++) {
        idxRotGCol_tmp = (k - 1) * 5;
        QRk0 = k + idxRotGCol_tmp;
        b_temp = obj->QR[QRk0];
        ControlsMFE25_xrotg(&obj->QR[(k + idxRotGCol_tmp) - 1], &b_temp, &c_c,
                            &b_s);
        obj->QR[QRk0] = b_temp;
        QRk0 = k * 6;
        idxRotGCol = obj->ncols - k;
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

        QRk0 = idxRotGCol_tmp;
        if (obj->mrows >= 1) {
          idxRotGCol = idxRotGCol_tmp + 5;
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
    int32_T jy;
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
      jy = LD_diagOffset + jA;
      obj->FMat[jy] /= obj->FMat[LD_diagOffset];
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
  int32_T b_ix;
  int32_T b_jjA;
  int32_T ia;
  int32_T ix;
  int32_T mNull;
  int32_T nVar;
  int32_T nullStartIdx;
  nVar = qrmanager->mrows - 1;
  mNull = qrmanager->mrows - qrmanager->ncols;
  if (mNull <= 0) {
    for (mNull = 0; mNull <= nVar; mNull++) {
      solution->searchDir[mNull] = 0.0;
    }
  } else {
    for (nullStartIdx = 0; nullStartIdx <= nVar; nullStartIdx++) {
      solution->searchDir[nullStartIdx] = -objective->grad[nullStartIdx];
    }

    if (qrmanager->ncols <= 0) {
      if (objective->objtype == 3) {
        real_T b_SCALED_REG_PRIMAL;
        b_SCALED_REG_PRIMAL = 1.4901161193847656E-6 * (real_T)qrmanager->mrows;
        cholmanager->ndims = qrmanager->mrows;
        for (mNull = 0; mNull <= nVar; mNull++) {
          nullStartIdx = (nVar + 1) * mNull;
          b_A_maxDiag_idx = 5 * mNull;
          for (b_jjA = 1; b_jjA - 1 <= nVar; b_jjA++) {
            cholmanager->FMat[(b_A_maxDiag_idx + b_jjA) - 1] = H[(nullStartIdx +
              b_jjA) - 1];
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
              if (cholmanager->FMat[5 * mNull + mNull] <= 0.0) {
                cholmanager->info = -mNull - 1;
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
          ix = cholmanager->ndims - 1;
          if (cholmanager->ndims != 0) {
            for (nullStartIdx = 0; nullStartIdx <= ix; nullStartIdx++) {
              nVar = nullStartIdx * 5 + nullStartIdx;
              b_A_maxDiag_idx = ix - nullStartIdx;
              for (b_jjA = 1; b_jjA - 1 < b_A_maxDiag_idx; b_jjA++) {
                b_ix = nullStartIdx + b_jjA;
                solution->searchDir[b_ix] -= cholmanager->FMat[nVar + b_jjA] *
                  solution->searchDir[nullStartIdx];
              }
            }
          }

          for (mNull = 0; mNull <= ix; mNull++) {
            solution->searchDir[mNull] /= cholmanager->FMat[5 * mNull + mNull];
          }

          if (cholmanager->ndims != 0) {
            for (mNull = cholmanager->ndims - 1; mNull + 1 > 0; mNull--) {
              nullStartIdx = mNull * 5;
              b_SCALED_REG_PRIMAL = solution->searchDir[mNull];
              for (nVar = cholmanager->ndims; nVar >= mNull + 2; nVar--) {
                b_SCALED_REG_PRIMAL -= cholmanager->FMat[(nullStartIdx + nVar) -
                  1] * solution->searchDir[nVar - 1];
              }

              solution->searchDir[mNull] = b_SCALED_REG_PRIMAL;
            }
          }
        }
      }
    } else {
      nullStartIdx = 5 * qrmanager->ncols + 1;
      if (objective->objtype == 5) {
        for (b_A_maxDiag_idx = 0; b_A_maxDiag_idx < mNull; b_A_maxDiag_idx++) {
          memspace->workspace_double[b_A_maxDiag_idx] = -qrmanager->Q
            [(qrmanager->ncols + b_A_maxDiag_idx) * 5 + nVar];
        }

        ControlsMFE25_xgemv_l(qrmanager->mrows, mNull, qrmanager->Q,
                              nullStartIdx, memspace->workspace_double,
                              solution->searchDir);
      } else {
        real_T b_SCALED_REG_PRIMAL;
        if (objective->objtype == 3) {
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
          int32_T c_ix;
          if (qrmanager->mrows != 0) {
            for (b_A_maxDiag_idx = 0; b_A_maxDiag_idx < mNull; b_A_maxDiag_idx++)
            {
              memspace->workspace_double[b_A_maxDiag_idx] = 0.0;
            }

            b_A_maxDiag_idx = 0;
            b_jjA = (mNull - 1) * 5 + nullStartIdx;
            for (b_ix = nullStartIdx; b_ix <= b_jjA; b_ix += 5) {
              ix = 0;
              b_SCALED_REG_PRIMAL = 0.0;
              c_ix = b_ix + nVar;
              for (ia = b_ix; ia <= c_ix; ia++) {
                b_SCALED_REG_PRIMAL += qrmanager->Q[ia - 1] * objective->grad[ix];
                ix++;
              }

              memspace->workspace_double[b_A_maxDiag_idx] +=
                -b_SCALED_REG_PRIMAL;
              b_A_maxDiag_idx++;
            }
          }

          ia = cholmanager->ndims - 1;
          if (cholmanager->ndims != 0) {
            for (b_A_maxDiag_idx = 0; b_A_maxDiag_idx <= ia; b_A_maxDiag_idx++)
            {
              b_jjA = b_A_maxDiag_idx * 5 + b_A_maxDiag_idx;
              b_ix = ia - b_A_maxDiag_idx;
              for (ix = 1; ix - 1 < b_ix; ix++) {
                c_ix = b_A_maxDiag_idx + ix;
                memspace->workspace_double[c_ix] -= cholmanager->FMat[b_jjA + ix]
                  * memspace->workspace_double[b_A_maxDiag_idx];
              }
            }
          }

          for (nVar = 0; nVar <= ia; nVar++) {
            memspace->workspace_double[nVar] /= cholmanager->FMat[5 * nVar +
              nVar];
          }

          if (cholmanager->ndims != 0) {
            for (nVar = cholmanager->ndims - 1; nVar + 1 > 0; nVar--) {
              b_A_maxDiag_idx = nVar * 5;
              b_SCALED_REG_PRIMAL = memspace->workspace_double[nVar];
              for (b_jjA = cholmanager->ndims; b_jjA >= nVar + 2; b_jjA--) {
                b_SCALED_REG_PRIMAL -= cholmanager->FMat[(b_A_maxDiag_idx +
                  b_jjA) - 1] * memspace->workspace_double[b_jjA - 1];
              }

              memspace->workspace_double[nVar] = b_SCALED_REG_PRIMAL;
            }
          }

          ControlsMFE25_xgemv_l(qrmanager->mrows, mNull, qrmanager->Q,
                                nullStartIdx, memspace->workspace_double,
                                solution->searchDir);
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
  real_T alphaTemp_tmp;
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
        alphaTemp_tmp = -solution_xstar[workingset_indexLB[b_idx] - 1] -
          workingset_lb[workingset_indexLB[b_idx] - 1];
        alphaTemp = (alphaTemp_tmp - *toldelta) - phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if ((alphaTemp <= *alpha) && (fabs(pk_corrected) > p_max)) {
          *alpha = alphaTemp;
          *constrType = 4;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
        }

        alphaTemp = alphaTemp_tmp - phaseOneCorrectionX;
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

    b_idx = workingset_indexLB[workingset_sizes[3] - 1] - 1;
    phaseOneCorrectionX = solution_searchDir[b_idx];
    if ((-phaseOneCorrectionX > denomTol) && (!workingset_isActiveConstr
         [(workingset_isActiveIdx[3] + workingset_sizes[3]) - 2])) {
      alphaTemp_tmp = -solution_xstar[b_idx] - workingset_lb[b_idx];
      alphaTemp = alphaTemp_tmp - *toldelta;
      alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) /
        -phaseOneCorrectionX;
      if ((alphaTemp <= *alpha) && (fabs(phaseOneCorrectionX) > p_max)) {
        *alpha = alphaTemp;
        *constrType = 4;
        *constrIdx = workingset_sizes[3];
        *newBlocking = true;
      }

      alphaTemp = fmin(fabs(alphaTemp_tmp), 1.0E-8 - alphaTemp_tmp) /
        -phaseOneCorrectionX;
      if (alphaTemp < *alpha) {
        *alpha = alphaTemp;
        *constrType = 4;
        *constrIdx = workingset_sizes[3];
        *newBlocking = true;
        p_max = fabs(solution_searchDir[b_idx]);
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
        alphaTemp_tmp = solution_xstar[workingset_indexUB[b_idx] - 1] -
          workingset_ub[workingset_indexUB[b_idx] - 1];
        alphaTemp = (alphaTemp_tmp - *toldelta) - phaseOneCorrectionX;
        alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) / pk_corrected;
        if ((alphaTemp <= *alpha) && (fabs(pk_corrected) > p_max)) {
          *alpha = alphaTemp;
          *constrType = 5;
          *constrIdx = b_idx + 1;
          *newBlocking = true;
        }

        alphaTemp = alphaTemp_tmp - phaseOneCorrectionX;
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

    b_idx = workingset_indexLB[workingset_sizes[3] - 1] - 1;
    phaseOneCorrectionX = -solution_searchDir[b_idx];
    if ((phaseOneCorrectionX > denomTol) && (!workingset_isActiveConstr
         [(workingset_isActiveIdx[3] + workingset_sizes[3]) - 2])) {
      alphaTemp = -solution_xstar[b_idx] - workingset_lb[b_idx];
      alphaTemp = fmin(fabs(alphaTemp), 1.0E-8 - alphaTemp) /
        phaseOneCorrectionX;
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
    obj->bwset[obj->nActiveConstr - 1] = obj->ub[idx_bnd_local - 1];
  } else {
    idx_bnd_local = obj->indexLB[idx_local - 1];
    obj->bwset[obj->nActiveConstr - 1] = obj->lb[idx_bnd_local - 1];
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
  if (qrmanager->ncols > 0) {
    real_T c;
    int32_T idxQR;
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
        for (c_idx = 0; c_idx < qrmanager->ncols; c_idx++) {
          workspace[c_idx] = 0.0;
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
        solution->lambda[c_idx] = -workspace[c_idx];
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
  int32_T nVar_tmp_tmp;
  solution->iterations++;
  nVar_tmp_tmp = objective->nvar - 1;
  if ((solution->iterations >= runTimeOptions_MaxIterations) &&
      ((solution->state != 1) || (objective->objtype == 5))) {
    solution->state = 0;
  }

  if (solution->iterations - solution->iterations / 50 * 50 == 0) {
    real_T tempMaxConstr;
    solution->maxConstr = Contr_maxConstraintViolation_eh(workingset,
      solution->xstar);
    tempMaxConstr = solution->maxConstr;
    if (objective->objtype == 5) {
      tempMaxConstr = solution->maxConstr - solution->xstar[objective->nvar - 1];
    }

    if (tempMaxConstr > 1.0E-8 * runTimeOptions_ConstrRelTolFact) {
      boolean_T nonDegenerateWset;
      for (b_k = 0; b_k <= nVar_tmp_tmp; b_k++) {
        solution->searchDir[b_k] = solution->xstar[b_k];
      }

      nonDegenerateWset = Control_feasibleX0ForWorkingSet
        (memspace->workspace_double, solution->searchDir, workingset, qrmanager);
      if ((!nonDegenerateWset) && (solution->state != 0)) {
        solution->state = -2;
      }

      *activeSetChangeID = 0;
      tempMaxConstr = Contr_maxConstraintViolation_eh(workingset,
        solution->searchDir);
      if (tempMaxConstr < solution->maxConstr) {
        for (b_k = 0; b_k <= nVar_tmp_tmp; b_k++) {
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
      if ((solution->fstar < options_ObjectiveLimit) && ((solution->state != 0) ||
           (objective->objtype != 5))) {
        solution->state = 2;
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
            if (qrmanager->mrows <= qrmanager->ncols + 1) {
              qrmanager->minRowCol = qrmanager->mrows;
            } else {
              qrmanager->minRowCol = qrmanager->ncols + 1;
            }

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
            if (objective->objtype == 5) {
              if (ControlsMFE25_xnrm2_i(objective->nvar, solution->searchDir) >
                  100.0 * (real_T)objective->nvar * 1.4901161193847656E-8) {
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
  int32_T mTotalWorkingEq_tmp_tmp;
  int32_T nVar;
  int32_T totalRank;
  int32_T u1;
  solution->state = 82;
  nVar = workingset->nVar - 1;
  mTotalWorkingEq_tmp_tmp = workingset->nWConstr[0] + workingset->nWConstr[1];
  u1 = 0;
  if (mTotalWorkingEq_tmp_tmp > 0) {
    int32_T ix;
    int32_T iy;
    while (u1 <= mTotalWorkingEq_tmp_tmp - 1) {
      for (totalRank = 0; totalRank <= nVar; totalRank++) {
        qrmanager->QR[u1 + 5 * totalRank] = workingset->ATwset[5 * u1 +
          totalRank];
      }

      u1++;
    }

    u1 = mTotalWorkingEq_tmp_tmp - workingset->nVar;
    if (u1 <= 0) {
      u1 = 0;
    }

    for (totalRank = 0; totalRank <= nVar; totalRank++) {
      qrmanager->jpvt[totalRank] = 0;
    }

    ControlsMFE25_factorQRE(qrmanager, mTotalWorkingEq_tmp_tmp, workingset->nVar);
    tol = 100.0 * (real_T)workingset->nVar * 2.2204460492503131E-16;
    if (workingset->nVar <= mTotalWorkingEq_tmp_tmp) {
      totalRank = workingset->nVar;
    } else {
      totalRank = mTotalWorkingEq_tmp_tmp;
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
        ix = ((mTotalWorkingEq_tmp_tmp - totalRank) - 1) * 5;
        qtb = 0.0;
        iy = 0;
        for (b_k = 0; b_k < mTotalWorkingEq_tmp_tmp; b_k++) {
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
      for (totalRank = 0; totalRank < mTotalWorkingEq_tmp_tmp; totalRank++) {
        ix = 5 * totalRank;
        for (b_k = 1; b_k - 1 <= nVar; b_k++) {
          iy = (ix + b_k) - 1;
          qrmanager->QR[iy] = workingset->ATwset[iy];
        }
      }

      ControlsMFE_IndexOfDependentEq_(memspace->workspace_int,
        workingset->nWConstr[0], u1, qrmanager, workingset->nVar,
        mTotalWorkingEq_tmp_tmp);
      ControlsMFE25_countsort(memspace->workspace_int, u1,
        memspace->workspace_sort, 1, mTotalWorkingEq_tmp_tmp);
      for (nVar = u1; nVar > 0; nVar--) {
        ControlsMFE25_removeEqConstr(workingset, memspace->workspace_int[nVar -
          1]);
      }
    }
  }

  if ((u1 != -1) && (workingset->nActiveConstr <= 5)) {
    boolean_T guard1;
    boolean_T okWorkingSet;
    ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 100.0);
    okWorkingSet = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
      solution->xstar, workingset, qrmanager);
    guard1 = false;
    if (!okWorkingSet) {
      ControlsMF_RemoveDependentIneq_(workingset, qrmanager, memspace, 1000.0);
      okWorkingSet = Control_feasibleX0ForWorkingSet(memspace->workspace_double,
        solution->xstar, workingset, qrmanager);
      if (!okWorkingSet) {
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
    workspace[ix] = objective->grad[ix];
  }

  if (workingset_nActiveConstr != 0) {
    ix = 0;
    b_ix = (workingset_nActiveConstr - 1) * 5 + 1;
    for (iac = 1; iac <= b_ix; iac += 5) {
      int32_T c;
      int32_T iy;
      iy = 0;
      c = iac + workingset_nVar;
      for (ia = iac; ia < c; ia++) {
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
  int32_T b_mConstr;
  int32_T i;
  int32_T mConstr;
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
  for (b_mConstr = 0; b_mConstr < workingset->sizes[0]; b_mConstr++) {
    solution->xstar[workingset->indexFixed[b_mConstr] - 1] = workingset->
      ub[workingset->indexFixed[b_mConstr] - 1];
  }

  for (b_mConstr = 0; b_mConstr < workingset->sizes[3]; b_mConstr++) {
    if (workingset->isActiveConstr[(workingset->isActiveIdx[3] + b_mConstr) - 1])
    {
      solution->xstar[workingset->indexLB[b_mConstr] - 1] = -workingset->
        lb[workingset->indexLB[b_mConstr] - 1];
    }
  }

  for (b_mConstr = 0; b_mConstr < workingset->sizes[4]; b_mConstr++) {
    if (workingset->isActiveConstr[(workingset->isActiveIdx[4] + b_mConstr) - 1])
    {
      solution->xstar[workingset->indexUB[b_mConstr] - 1] = workingset->
        ub[workingset->indexUB[b_mConstr] - 1];
    }
  }

  ControlsMFE2_PresolveWorkingSet(solution, memspace, workingset, qrmanager);
  for (mConstr = 0; mConstr < 8; mConstr++) {
    options.SolverName[mConstr] = d_SolverName[mConstr];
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
      solution->fstar = ControlsMFE25_computeFval(objective,
        memspace->workspace_double, H, f, solution->xstar);
      solution->state = 5;
      ControlsMFE25_iterate(H, f, solution, memspace, &b_workingset, qrmanager,
                            cholmanager, objective, 1.0E-8 *
                            runTimeOptions_ConstrRelTolFact,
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
      while ((mConstr > b_workingset.sizes[0]) && (mConstr > workingset->nVar))
      {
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
              solution->searchDir[mConstr] = solution->xstar[mConstr];
            }

            ControlsMF_PresolveWorkingSet_m(solution, memspace, &b_workingset,
              qrmanager);
            *workingset = b_workingset;
            maxConstr_new = Contr_maxConstraintViolation_eh(workingset,
              solution->xstar);
            if (maxConstr_new >= solution->maxConstr) {
              solution->maxConstr = maxConstr_new;
              for (mConstr = 0; mConstr <= i; mConstr++) {
                solution->xstar[mConstr] = solution->searchDir[mConstr];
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
      boolean_T b_bool;
      ControlsMFE25_iterate(H, f, solution, memspace, workingset, qrmanager,
                            cholmanager, objective, -1.0E+20, 1.0E-8,
                            runTimeOptions_MaxIterations,
                            runTimeOptions_ConstrRelTolFact,
                            runTimeOptions_ProbRelTolFactor, true);
      b_bool = false;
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
          b_bool = true;
          exitg2 = 1;
        }
      } while (exitg2 == 0);

      if (b_bool && (solution->state != -6)) {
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
          Control_feasibleX0ForWorkingSet(memspace->workspace_double,
            solution->xstar, workingset, qrmanager);
          ControlsMF_PresolveWorkingSet_m(solution, memspace, workingset,
            qrmanager);
          i = workingset->probType;
          mConstr = workingset->nVar;
          solution->xstar[4] = solution->maxConstr + 1.0;
          if (workingset->probType == 3) {
            b_mConstr = 1;
          } else {
            b_mConstr = 4;
          }

          ControlsMFE25_setProblemType(workingset, b_mConstr);
          ControlsMFE_removeAllIneqConstr(workingset);
          objective->prev_objtype = objective->objtype;
          objective->prev_nvar = objective->nvar;
          objective->prev_hasLinear = objective->hasLinear;
          objective->objtype = 5;
          objective->nvar = 5;
          objective->gammaScalar = 1.0;
          objective->hasLinear = true;
          solution->fstar = ControlsMFE25_computeFval(objective,
            memspace->workspace_double, H, f, solution->xstar);
          solution->state = 5;
          ControlsMFE25_iterate(H, f, solution, memspace, workingset, qrmanager,
                                cholmanager, objective, 1.0E-8 *
                                runTimeOptions_ConstrRelTolFact,
                                1.4901161193847657E-10,
                                runTimeOptions_MaxIterations,
                                runTimeOptions_ConstrRelTolFact,
                                runTimeOptions_ProbRelTolFactor, false);
          if (workingset->isActiveConstr[(workingset->isActiveIdx[3] +
               workingset->sizes[3]) - 2]) {
            b_mConstr = workingset->sizes[0];
            exitg1 = false;
            while ((!exitg1) && (b_mConstr + 1 <= workingset->nActiveConstr)) {
              if ((workingset->Wid[b_mConstr] == 4) && (workingset->
                   Wlocalidx[b_mConstr] == workingset->sizes[3])) {
                ControlsMFE25_removeConstr(workingset, b_mConstr + 1);
                exitg1 = true;
              } else {
                b_mConstr++;
              }
            }
          }

          b_mConstr = workingset->nActiveConstr;
          while ((b_mConstr > workingset->sizes[0]) && (b_mConstr > mConstr)) {
            ControlsMFE25_removeConstr(workingset, b_mConstr);
            b_mConstr--;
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
  int32_T WorkingSet_tmp;
  int32_T i;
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
  }

  WorkingSet.mEqRemoved = 0;
  memset(&WorkingSet.ATwset[0], 0, 50U * sizeof(real_T));
  WorkingSet.nActiveConstr = 0;
  memset(&WorkingSet.bwset[0], 0, 10U * sizeof(real_T));
  memset(&WorkingSet.maxConstrWorkspace[0], 0, 10U * sizeof(real_T));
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
  guard1 = false;
  if ((!rtIsInf(lb[0])) && (!rtIsNaN(lb[0]))) {
    if (fabs(lb[0] - ub[0]) < 1.0E-8) {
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
    if ((!rtIsInf(ub[0])) && (!rtIsNaN(ub[0]))) {
      mUB = 1;
      WorkingSet.indexUB[0] = 1;
    }
  }

  guard1 = false;
  if ((!rtIsInf(lb[1])) && (!rtIsNaN(lb[1]))) {
    if (fabs(lb[1] - ub[1]) < 1.0E-8) {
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
    if ((!rtIsInf(ub[1])) && (!rtIsNaN(ub[1]))) {
      mUB++;
      WorkingSet.indexUB[mUB - 1] = 2;
    }
  }

  guard1 = false;
  if ((!rtIsInf(lb[2])) && (!rtIsNaN(lb[2]))) {
    if (fabs(lb[2] - ub[2]) < 1.0E-8) {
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
    if ((!rtIsInf(ub[2])) && (!rtIsNaN(ub[2]))) {
      mUB++;
      WorkingSet.indexUB[mUB - 1] = 3;
    }
  }

  guard1 = false;
  if ((!rtIsInf(lb[3])) && (!rtIsNaN(lb[3]))) {
    if (fabs(lb[3] - ub[3]) < 1.0E-8) {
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
    if ((!rtIsInf(ub[3])) && (!rtIsNaN(ub[3]))) {
      mUB++;
      WorkingSet.indexUB[mUB - 1] = 4;
    }
  }

  WorkingSet.bineq = bineq;
  WorkingSet_tmp = (k + mUB) + mFixed;
  WorkingSet.mConstr = WorkingSet_tmp;
  WorkingSet.mConstrOrig = WorkingSet_tmp;
  WorkingSet.mConstrMax = 10;
  WorkingSet.sizesPhaseOne[0] = mFixed;
  WorkingSet.sizesPhaseOne[1] = 0;
  WorkingSet.sizesPhaseOne[2] = 1;
  WorkingSet.sizesPhaseOne[3] = k - 1;
  WorkingSet.sizesPhaseOne[4] = mUB;
  for (WorkingSet_tmp = 0; WorkingSet_tmp < 5; WorkingSet_tmp++) {
    WorkingSet.sizes[WorkingSet_tmp] = WorkingSet.sizesPhaseOne[WorkingSet_tmp];
    WorkingSet.sizesNormal[WorkingSet_tmp] =
      WorkingSet.sizesPhaseOne[WorkingSet_tmp];
  }

  WorkingSet.sizesPhaseOne[0] = mFixed;
  WorkingSet.sizesPhaseOne[1] = 0;
  WorkingSet.sizesPhaseOne[2] = 1;
  WorkingSet.sizesPhaseOne[3] = k;
  WorkingSet.sizesPhaseOne[4] = mUB;
  for (WorkingSet_tmp = 0; WorkingSet_tmp < 5; WorkingSet_tmp++) {
    WorkingSet.sizesRegularized[WorkingSet_tmp] =
      WorkingSet.sizesPhaseOne[WorkingSet_tmp];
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
  for (WorkingSet_tmp = 0; WorkingSet_tmp < 6; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp] =
      WorkingSet.isActiveIdxRegularized[WorkingSet_tmp];
  }

  for (WorkingSet_tmp = 0; WorkingSet_tmp < 5; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp + 1] +=
      WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp];
  }

  for (WorkingSet_tmp = 0; WorkingSet_tmp < 6; WorkingSet_tmp++) {
    WorkingSet.isActiveIdx[WorkingSet_tmp] =
      WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp];
  }

  for (WorkingSet_tmp = 0; WorkingSet_tmp < 5; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxRegularized[WorkingSet_tmp + 1] +=
      WorkingSet.isActiveIdxRegularized[WorkingSet_tmp];
  }

  for (WorkingSet_tmp = 0; WorkingSet_tmp < 6; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxNormal[WorkingSet_tmp] =
      WorkingSet.isActiveIdxRegularized[WorkingSet_tmp];
  }

  WorkingSet.isActiveIdxRegularized[0] = 1;
  WorkingSet.isActiveIdxRegularized[1] = mFixed;
  WorkingSet.isActiveIdxRegularized[2] = 0;
  WorkingSet.isActiveIdxRegularized[3] = 1;
  WorkingSet.isActiveIdxRegularized[4] = k;
  WorkingSet.isActiveIdxRegularized[5] = mUB;
  for (WorkingSet_tmp = 0; WorkingSet_tmp < 6; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp] =
      WorkingSet.isActiveIdxRegularized[WorkingSet_tmp];
  }

  for (WorkingSet_tmp = 0; WorkingSet_tmp < 5; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp + 1] +=
      WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp];
  }

  for (WorkingSet_tmp = 0; WorkingSet_tmp < 6; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxPhaseOne[WorkingSet_tmp] =
      WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp];
  }

  WorkingSet.isActiveIdxRegPhaseOne[0] = 1;
  WorkingSet.isActiveIdxRegPhaseOne[1] = mFixed;
  WorkingSet.isActiveIdxRegPhaseOne[2] = 0;
  WorkingSet.isActiveIdxRegPhaseOne[3] = 1;
  WorkingSet.isActiveIdxRegPhaseOne[4] = k + 1;
  WorkingSet.isActiveIdxRegPhaseOne[5] = mUB;
  for (WorkingSet_tmp = 0; WorkingSet_tmp < 5; WorkingSet_tmp++) {
    WorkingSet.isActiveIdxRegularized[WorkingSet_tmp + 1] +=
      WorkingSet.isActiveIdxRegularized[WorkingSet_tmp];
    WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp + 1] +=
      WorkingSet.isActiveIdxRegPhaseOne[WorkingSet_tmp];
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
  for (WorkingSet_tmp = WorkingSet.isActiveIdx[2]; WorkingSet_tmp < 11;
       WorkingSet_tmp++) {
    WorkingSet.isActiveConstr[WorkingSet_tmp - 1] = false;
  }

  WorkingSet.nWConstr[0] = WorkingSet.sizes[0];
  WorkingSet.nWConstr[1] = 0;
  WorkingSet.nWConstr[2] = 0;
  WorkingSet.nWConstr[3] = 0;
  WorkingSet.nWConstr[4] = 0;
  WorkingSet.nActiveConstr = WorkingSet.nWConstr[0];
  for (WorkingSet_tmp = 0; WorkingSet_tmp < WorkingSet.sizes[0]; WorkingSet_tmp
       ++) {
    int32_T colOffsetATw;
    WorkingSet.Wid[WorkingSet_tmp] = 1;
    WorkingSet.Wlocalidx[WorkingSet_tmp] = WorkingSet_tmp + 1;
    WorkingSet.isActiveConstr[WorkingSet_tmp] = true;
    colOffsetATw = 5 * WorkingSet_tmp - 1;
    for (i = 0; i <= WorkingSet.indexFixed[WorkingSet_tmp] - 2; i++) {
      WorkingSet.ATwset[(i + colOffsetATw) + 1] = 0.0;
    }

    WorkingSet.ATwset[WorkingSet.indexFixed[WorkingSet_tmp] + colOffsetATw] =
      1.0;
    for (i = WorkingSet.indexFixed[WorkingSet_tmp] + 1; i <= WorkingSet.nVar; i
         ++) {
      WorkingSet.ATwset[i + colOffsetATw] = 0.0;
    }

    WorkingSet.bwset[WorkingSet_tmp] =
      WorkingSet.ub[WorkingSet.indexFixed[WorkingSet_tmp] - 1];
  }

  WorkingSet.SLACK0 = 0.0;
  colSum = 0.0;
  H_infnrm = 0.0;
  f_infnrm = 0.0;
  for (WorkingSet_tmp = 0; WorkingSet_tmp < 4; WorkingSet_tmp++) {
    colSum += fabs(WorkingSet.Aineq[WorkingSet_tmp]);
    i = WorkingSet_tmp << 2;
    H_infnrm = fmax(H_infnrm, ((fabs(H[i + 1]) + fabs(H[i])) + fabs(H[i + 2])) +
                    fabs(H[i + 3]));
    f_infnrm = fmax(f_infnrm, fabs(f[WorkingSet_tmp]));
  }

  colSum = fmax(1.0, colSum);
  ControlsMFE25_driver(H, f, &solution, &memspace, &WorkingSet, &CholRegManager,
                       10 * (((mFixed + k) + mUB) + 4), colSum, fmax(fmax(colSum,
    f_infnrm), H_infnrm), &QRManager, &QPObjective);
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

/* Model step function */
void ControlsMFE25_step(void)
{
  __m128d tmp_5;
  real_T rtb_Product5_i[200];
  real_T A[49];
  real_T R[49];
  real_T A_0[16];
  real_T A_1[16];
  real_T A_2[16];
  real_T rtb_Switch2_3[16];
  real_T A_tmp_1[14];
  real_T X[14];
  real_T rtb_TmpSignalConversionAtSFun_e[7];
  real_T v[7];
  real_T Switch2_0[4];
  real_T den_d[4];
  real_T rtb_CyAlphaF_0[4];
  real_T rtb_Switch2[4];
  real_T rtb_Switch2_g[4];
  real_T tmp[4];
  real_T x0[4];
  real_T rtb_vx_est[2];
  real_T B0;
  real_T B1;
  real_T Integrator;
  real_T Integrator_h;
  real_T Integrator_n;
  real_T Integrator_n2;
  real_T K_ratio;
  real_T Switch2;
  real_T V2;
  real_T den_d_idx_2;
  real_T lift;
  real_T lty;
  real_T rtb_CyAlphaF;
  real_T rtb_Filter_p;
  real_T rtb_IProdOut;
  real_T rtb_IProdOut_tmp;
  real_T rtb_NProdOut_e;
  real_T rtb_NProdOut_h;
  real_T rtb_Product1_c;
  real_T rtb_Product_j;
  real_T rtb_Saturation_idx_0;
  real_T rtb_Saturation_idx_1;
  real_T rtb_Saturation_idx_2;
  real_T rtb_Saturation_idx_3;
  real_T rtb_SumFdbk;
  real_T rtb_SumFdbk_c;
  real_T rtb_SumFdbk_cv;
  real_T rtb_SumFdbk_l;
  real_T rtb_Switch;
  real_T rtb_Switch1;
  real_T rtb_Switch2_h;
  real_T rtb_Switch2_i;
  real_T rtb_Switch2_jw;
  real_T rtb_Switch2_p2_idx_0;
  real_T rtb_Switch2_p2_idx_1;
  real_T rtb_Switch2_p2_idx_2;
  real_T rtb_Switch2_p2_idx_3;
  real_T rtb_msr;
  real_T rtb_msr_idx_0;
  real_T rtb_msr_idx_1;
  real_T rtb_msr_idx_2;
  real_T rtb_reference_idx_0;
  real_T rtb_vy_model;
  real_T s;
  real_T slip;
  real_T slip_idx_0;
  real_T slip_idx_1;
  real_T slip_idx_2;
  real_T ss_gain;
  real_T w_prime_n;
  int32_T i;
  int32_T ix;
  int32_T iy;
  int32_T jj;
  int32_T kBcol;
  int8_T A_tmp[14];
  int8_T A_tmp_0[14];
  int8_T ipiv[7];
  int8_T ipiv_0;
  int8_T rtb_Filter_h;
  boolean_T x[4];
  boolean_T rtb_Compare;
  boolean_T rtb_LowerRelop1_nk_idx_0;
  boolean_T rtb_LowerRelop1_nk_idx_1;
  boolean_T rtb_LowerRelop1_nk_idx_2;
  boolean_T rtb_LowerRelop1_nk_idx_3;
  boolean_T rtb_RelationalOperator;
  boolean_T rtb_fixforDTpropagationissue;
  static const int8_T d[14] = { 1, 0, 1, 0, 1, 0, 1, 0, 1, 0, 0, 1, 0, 1 };

  static const int8_T b_a[14] = { 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1 };

  static const int8_T b_b[16] = { 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1
  };

  boolean_T exitg1;

  /* MATLAB Function: '<S1>/MATLAB Function2' incorporates:
   *  Inport: '<Root>/yaw_rate'
   */
  rtb_Product_j = ControlsMFE25_U.yaw_rate;
  if (fabs(ControlsMFE25_U.yaw_rate) < 0.05) {
    rtb_Product_j = 0.0;
  }

  /* RelationalOperator: '<S290>/Compare' incorporates:
   *  Constant: '<S287>/Time constant'
   *  Constant: '<S290>/Constant'
   *  Sum: '<S287>/Sum1'
   */
  rtb_Compare = (0.1 - ControlsMFE25_B.Probe[0] <= 0.0);

  /* Outport: '<Root>/wheelA' incorporates:
   *  Constant: '<Root>/Constant21'
   *  Inport: '<Root>/SWA'
   *  Product: '<S1>/Product1'
   */
  ControlsMFE25_Y.wheelA = 0.225 * ControlsMFE25_U.SWA;

  /* DiscreteIntegrator: '<S292>/Integrator' incorporates:
   *  Outport: '<Root>/wheelA'
   */
  if (ControlsMFE25_DW.Integrator_IC_LOADING != 0) {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_Y.wheelA;
  }

  if (rtb_Compare || (ControlsMFE25_DW.Integrator_PrevResetState != 0)) {
    ControlsMFE25_DW.Integrator_DSTATE = ControlsMFE25_Y.wheelA;
  }

  /* MATLAB Function: '<S15>/MATLAB Function1' incorporates:
   *  Inport: '<Root>/vehicle_speed'
   */
  rtb_vy_model = fmax(ControlsMFE25_U.vehicle_speed, 0.5);

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  Gain: '<S15>/Gain'
   *  Inport: '<Root>/om_fl'
   *  Inport: '<Root>/om_fr'
   *  Inport: '<Root>/om_rl'
   *  Inport: '<Root>/om_rr'
   *  Inport: '<Root>/vehicle_speed'
   *  Inport: '<Root>/vy'
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  rtb_TmpSignalConversionAtSFun_e[0] = 0.1975 * ControlsMFE25_U.om_fl;
  rtb_TmpSignalConversionAtSFun_e[1] = 0.1975 * ControlsMFE25_U.om_fr;
  rtb_TmpSignalConversionAtSFun_e[2] = 0.1975 * ControlsMFE25_U.om_rl;
  rtb_TmpSignalConversionAtSFun_e[3] = 0.1975 * ControlsMFE25_U.om_rr;
  rtb_TmpSignalConversionAtSFun_e[4] = ControlsMFE25_U.vehicle_speed;
  rtb_TmpSignalConversionAtSFun_e[5] = ControlsMFE25_U.vy;

  /* MATLAB Function: '<S15>/MATLAB Function1' incorporates:
   *  DiscreteIntegrator: '<S292>/Integrator'
   *  Inport: '<Root>/ay'
   *  MATLAB Function: '<S1>/MATLAB Function2'
   */
  rtb_Switch2_jw = ((80000.0 * ControlsMFE25_DW.Integrator_DSTATE * rtb_vy_model
                     - -8000.0 * rtb_Product_j) - ControlsMFE25_U.ay * 270.0 *
                    rtb_vy_model) / 160000.0;

  /* SignalConversion generated from: '<S301>/ SFunction ' incorporates:
   *  MATLAB Function: '<S15>/MATLAB Function1'
   *  MATLAB Function: '<S15>/MATLAB Function2'
   */
  rtb_TmpSignalConversionAtSFun_e[6] = rtb_Switch2_jw;

  /* MATLAB Function: '<S15>/MATLAB Function2' incorporates:
   *  Constant: '<S17>/r0'
   *  Constant: '<S17>/r1'
   *  Inport: '<Root>/vehicle_speed'
   *  Inport: '<Root>/vy'
   */
  if (!ControlsMFE25_DW.is_initialized_not_empty) {
    ControlsMFE25_DW.x_pred[0] = ControlsMFE25_U.vehicle_speed;
    ControlsMFE25_DW.x_pred[1] = ControlsMFE25_U.vy;
    ControlsMFE25_DW.P_pred[1] = 0.0;
    ControlsMFE25_DW.P_pred[2] = 0.0;
    ControlsMFE25_DW.P_pred[0] = 0.01;
    ControlsMFE25_DW.P_pred[3] = 0.01;
    ControlsMFE25_DW.is_initialized_not_empty = true;
  }

  v[0] = fabs(rtb_TmpSignalConversionAtSFun_e[0] - ControlsMFE25_DW.x_pred[0]) *
    2.0 + 0.1;
  v[1] = fabs(rtb_TmpSignalConversionAtSFun_e[1] - ControlsMFE25_DW.x_pred[0]) *
    2.0 + 0.1;
  v[2] = fabs(rtb_TmpSignalConversionAtSFun_e[2] - ControlsMFE25_DW.x_pred[0]) *
    2.0 + 0.1;
  v[3] = fabs(rtb_TmpSignalConversionAtSFun_e[3] - ControlsMFE25_DW.x_pred[0]) *
    2.0 + 0.1;

  /* Switch: '<S15>/Switch' incorporates:
   *  Constant: '<S17>/change_threshold'
   *  Delay: '<S15>/Delay1'
   *  Delay: '<S15>/Delay2'
   *  Delay: '<S15>/Delay3'
   *  Delay: '<S15>/Delay4'
   *  Inport: '<Root>/vehicle_speed'
   *  MinMax: '<S15>/Max'
   *  MinMax: '<S15>/Min'
   *  RelationalOperator: '<S15>/Relational Operator'
   *  Sum: '<S15>/Subtract'
   */
  if (fmax(fmax(fmax(fmax(ControlsMFE25_DW.Delay4_DSTATE,
                          ControlsMFE25_DW.Delay3_DSTATE[0U]),
                     ControlsMFE25_DW.Delay2_DSTATE[0U]),
                ControlsMFE25_DW.Delay1_DSTATE[0U]),
           ControlsMFE25_U.vehicle_speed) - fmin(fmin(fmin(fmin
         (ControlsMFE25_DW.Delay4_DSTATE, ControlsMFE25_DW.Delay3_DSTATE[0U]),
         ControlsMFE25_DW.Delay2_DSTATE[0U]), ControlsMFE25_DW.Delay1_DSTATE[0U]),
       ControlsMFE25_U.vehicle_speed) <= 0.05) {
    /* MATLAB Function: '<S15>/MATLAB Function2' incorporates:
     *  Constant: '<S17>/r_imu_frozen'
     */
    v[4] = 1.0E+6;
  } else {
    /* MATLAB Function: '<S15>/MATLAB Function2' incorporates:
     *  Constant: '<S17>/r_imu_normal'
     */
    v[4] = 0.05;
  }

  /* End of Switch: '<S15>/Switch' */

  /* MATLAB Function: '<S15>/MATLAB Function2' incorporates:
   *  Constant: '<S15>/Constant8'
   *  Constant: '<S17>/Q'
   *  Inport: '<Root>/ax'
   *  Inport: '<Root>/ay'
   *  Inport: '<Root>/vy'
   */
  v[5] = fabs(ControlsMFE25_U.vy - rtb_Switch2_jw) * 0.01;
  v[6] = 0.01;
  memset(&R[0], 0, 49U * sizeof(real_T));
  for (i = 0; i < 7; i++) {
    R[i + 7 * i] = v[i];
  }

  for (i = 0; i < 14; i++) {
    A_tmp[i] = d[i];
    A_tmp_0[i] = b_a[i];
  }

  for (i = 0; i < 7; i++) {
    A_tmp_1[i] = 0.0;
    rtb_Switch2_jw = A_tmp_0[i];
    A_tmp_1[i] += rtb_Switch2_jw * ControlsMFE25_DW.P_pred[0];
    lty = A_tmp_0[i + 7];
    A_tmp_1[i] += lty * ControlsMFE25_DW.P_pred[1];
    A_tmp_1[i + 7] = 0.0;
    A_tmp_1[i + 7] += rtb_Switch2_jw * ControlsMFE25_DW.P_pred[2];
    A_tmp_1[i + 7] += lty * ControlsMFE25_DW.P_pred[3];
    for (jj = 0; jj < 7; jj++) {
      iy = jj << 1;
      kBcol = 7 * jj + i;
      A[kBcol] = ((real_T)A_tmp[iy + 1] * A_tmp_1[i + 7] + (real_T)A_tmp[iy] *
                  A_tmp_1[i]) + R[kBcol];
    }

    iy = i << 1;
    X[iy] = 0.0;
    rtb_Switch2_jw = A_tmp[iy];
    X[iy] += rtb_Switch2_jw * ControlsMFE25_DW.P_pred[0];
    lty = A_tmp[iy + 1];
    X[iy] += lty * ControlsMFE25_DW.P_pred[2];
    X[iy + 1] = 0.0;
    X[iy + 1] += rtb_Switch2_jw * ControlsMFE25_DW.P_pred[1];
    X[iy + 1] += lty * ControlsMFE25_DW.P_pred[3];
    ipiv[i] = (int8_T)(i + 1);
  }

  for (i = 0; i < 6; i++) {
    int32_T c_ix;
    jj = i << 3;
    iy = 0;
    ix = jj;
    rtb_vy_model = fabs(A[jj]);
    for (kBcol = 2; kBcol <= 7 - i; kBcol++) {
      ix++;
      s = fabs(A[ix]);
      if (s > rtb_vy_model) {
        iy = kBcol - 1;
        rtb_vy_model = s;
      }
    }

    if (A[jj + iy] != 0.0) {
      if (iy != 0) {
        c_ix = i + iy;
        ipiv[i] = (int8_T)(c_ix + 1);
        for (kBcol = 0; kBcol < 7; kBcol++) {
          ix = kBcol * 7 + i;
          rtb_vy_model = A[ix];
          iy = kBcol * 7 + c_ix;
          A[ix] = A[iy];
          A[iy] = rtb_vy_model;
        }
      }

      iy = (jj - i) + 7;
      for (ix = jj + 1; ix < iy; ix++) {
        A[ix] /= A[jj];
      }
    }

    iy = jj;
    ix = jj + 7;
    for (kBcol = 0; kBcol <= 5 - i; kBcol++) {
      if (A[ix] != 0.0) {
        int32_T c;
        int32_T ijA;
        rtb_vy_model = -A[ix];
        c_ix = jj + 1;
        ijA = iy + 8;
        c = (iy - i) + 14;
        while (ijA + 1 <= c) {
          A[ijA] += A[c_ix] * rtb_vy_model;
          c_ix++;
          ijA++;
        }
      }

      ix += 7;
      iy += 7;
    }
  }

  for (i = 0; i < 7; i++) {
    jj = i << 1;
    iy = 7 * i;
    for (ix = 0; ix < i; ix++) {
      kBcol = ix << 1;
      rtb_Switch2_jw = A[ix + iy];
      if (rtb_Switch2_jw != 0.0) {
        X[jj] -= rtb_Switch2_jw * X[kBcol];
        X[jj + 1] -= X[kBcol + 1] * rtb_Switch2_jw;
      }
    }

    rtb_vy_model = 1.0 / A[i + iy];
    X[jj] *= rtb_vy_model;
    X[jj + 1] *= rtb_vy_model;
  }

  for (i = 6; i >= 0; i--) {
    jj = i << 1;
    iy = 7 * i - 1;
    for (ix = i + 2; ix < 8; ix++) {
      kBcol = (ix - 1) << 1;
      if (A[ix + iy] != 0.0) {
        rtb_Switch2_jw = A[ix + iy];
        X[jj] -= rtb_Switch2_jw * X[kBcol];
        X[jj + 1] -= X[kBcol + 1] * rtb_Switch2_jw;
      }
    }
  }

  for (i = 5; i >= 0; i--) {
    ipiv_0 = ipiv[i];
    if (i + 1 != ipiv_0) {
      rtb_vy_model = X[i << 1];
      iy = (ipiv_0 - 1) << 1;
      X[i << 1] = X[iy];
      X[iy] = rtb_vy_model;
      ix = (i << 1) + 1;
      rtb_vy_model = X[ix];
      X[ix] = X[iy + 1];
      X[iy + 1] = rtb_vy_model;
    }
  }

  for (i = 0; i < 7; i++) {
    v[i] = rtb_TmpSignalConversionAtSFun_e[i] - ((real_T)A_tmp_0[i + 7] *
      ControlsMFE25_DW.x_pred[1] + (real_T)A_tmp_0[i] * ControlsMFE25_DW.x_pred
      [0]);
  }

  for (i = 0; i < 2; i++) {
    rtb_Switch2_jw = 0.0;
    for (jj = 0; jj < 7; jj++) {
      rtb_Switch2_jw += X[(jj << 1) + i] * v[jj];
    }

    rtb_vx_est[i] = ControlsMFE25_DW.x_pred[i] + rtb_Switch2_jw;
    for (jj = 0; jj < 2; jj++) {
      rtb_Switch2_jw = 0.0;
      for (iy = 0; iy < 7; iy++) {
        rtb_Switch2_jw += X[(iy << 1) + i] * (real_T)A_tmp_0[7 * jj + iy];
      }

      tmp[i + (jj << 1)] = 1.0 - rtb_Switch2_jw;
    }

    rtb_Switch2_jw = tmp[i + 2];
    den_d[i] = (rtb_Switch2_jw * ControlsMFE25_DW.P_pred[1] + tmp[i] *
                ControlsMFE25_DW.P_pred[0]) + ControlsMFE25_ConstP.Q_Value[i];
    den_d[i + 2] = (rtb_Switch2_jw * ControlsMFE25_DW.P_pred[3] + tmp[i] *
                    ControlsMFE25_DW.P_pred[2]) + ControlsMFE25_ConstP.Q_Value[i
      + 2];
  }

  ControlsMFE25_DW.x_pred[0] = ControlsMFE25_U.ax * 0.005 + rtb_vx_est[0];
  ControlsMFE25_DW.x_pred[1] = ControlsMFE25_U.ay * 0.005 + rtb_vx_est[1];
  ControlsMFE25_DW.P_pred[0] = den_d[0];
  ControlsMFE25_DW.P_pred[1] = den_d[1];
  ControlsMFE25_DW.P_pred[2] = den_d[2];
  ControlsMFE25_DW.P_pred[3] = den_d[3];

  /* Switch: '<S1>/Switch' incorporates:
   *  Inport: '<Root>/use_imu_vel_x'
   *  Inport: '<Root>/vehicle_speed'
   */
  if (ControlsMFE25_U.use_imu_vel_x > 0.0) {
    rtb_Switch = ControlsMFE25_U.vehicle_speed;
  } else {
    rtb_Switch = rtb_vx_est[0];
  }

  /* End of Switch: '<S1>/Switch' */

  /* Switch: '<S8>/Switch' incorporates:
   *  Inport: '<Root>/BRegenEnabledButton'
   *  Product: '<S8>/Product3'
   *  Switch: '<S8>/Switch1'
   */
  if ((real_T)(rtb_Switch > 5.0) * ControlsMFE25_U.BRegenEnabledButton > 0.0) {
    /* Lookup_n-D: '<S8>/Pedal Mapping w//Regen' incorporates:
     *  Inport: '<Root>/rThrottlePedal'
     */
    rtb_Switch2_jw = look1_pbinlca(ControlsMFE25_U.rThrottlePedal,
      ControlsMFE25_ConstP.PedalMappingwRegen_bp01Data,
      ControlsMFE25_ConstP.PedalMappingwRegen_tableData,
      &ControlsMFE25_DW.m_bpIndex_m, 5U);
  } else {
    /* Lookup_n-D: '<S8>/Pedal Mapping w//o Regen' incorporates:
     *  Inport: '<Root>/rThrottlePedal'
     */
    rtb_Switch2_jw = look1_pbinlca(ControlsMFE25_U.rThrottlePedal,
      ControlsMFE25_ConstP.PedalMappingwoRegen_bp01Data,
      ControlsMFE25_ConstP.PedalMappingwoRegen_tableData,
      &ControlsMFE25_DW.m_bpIndex_g, 3U);
  }

  /* End of Switch: '<S8>/Switch' */

  /* Product: '<S8>/Product' incorporates:
   *  Inport: '<Root>/T_i_max'
   */
  rtb_Product1_c = ControlsMFE25_U.T_i_max * rtb_Switch2_jw;

  /* Signum: '<S8>/Sign' */
  if (rtIsNaN(rtb_Switch2_jw)) {
    /* Signum: '<S8>/Sign' */
    s = rtb_Switch2_jw;
  } else if (rtb_Switch2_jw < 0.0) {
    /* Signum: '<S8>/Sign' */
    s = -1.0;
  } else {
    /* Signum: '<S8>/Sign' */
    s = (rtb_Switch2_jw > 0.0);
  }

  /* End of Signum: '<S8>/Sign' */

  /* Switch: '<S8>/Switch3' */
  if (s >= 0.0) {
    /* Switch: '<S8>/Switch3' */
    rtb_vy_model = rtb_Product1_c;
  } else {
    /* Switch: '<S8>/Switch3' */
    rtb_vy_model = 5.0;
  }

  /* End of Switch: '<S8>/Switch3' */

  /* MATLAB Function: '<S1>/MATLAB Function3' incorporates:
   *  Inport: '<Root>/SWA'
   *  Inport: '<Root>/ax'
   *  Inport: '<Root>/ay'
   *  MATLAB Function: '<S11>/MATLAB Function'
   */
  B0 = rtb_Switch * rtb_Switch;
  lift = B0 * 2.7499584000000006;
  rtb_Switch2_jw = 250.0 * ControlsMFE25_U.ax * 0.25 / 1.56;
  lty = 250.0 * ControlsMFE25_U.ay * 0.25 / 1.1;
  rtb_Saturation_idx_3 = 576.3375 - rtb_Switch2_jw / 2.0;
  rtb_Filter_p = lift * 0.42 / 2.0;
  rtb_Saturation_idx_0 = ((rtb_Saturation_idx_3 - lty / 2.0) + rtb_Filter_p) -
    0.101 * ControlsMFE25_U.SWA;

  /* Saturate: '<S18>/Saturation' */
  if (rtb_Saturation_idx_0 <= 1.0) {
    rtb_Saturation_idx_0 = 1.0;
  }

  /* MATLAB Function: '<S1>/MATLAB Function3' incorporates:
   *  Inport: '<Root>/SWA'
   */
  rtb_Saturation_idx_1 = ((lty / 2.0 + rtb_Saturation_idx_3) + rtb_Filter_p) +
    0.101 * ControlsMFE25_U.SWA;

  /* Saturate: '<S18>/Saturation' */
  if (rtb_Saturation_idx_1 <= 1.0) {
    rtb_Saturation_idx_1 = 1.0;
  }

  /* MATLAB Function: '<S1>/MATLAB Function3' incorporates:
   *  Inport: '<Root>/SWA'
   */
  rtb_Saturation_idx_3 = rtb_Switch2_jw / 2.0 + 649.9125;
  rtb_Filter_p = lift * 0.58000000000000007 / 2.0;
  rtb_Saturation_idx_2 = ((rtb_Saturation_idx_3 - lty / 2.0) + rtb_Filter_p) +
    0.117 * ControlsMFE25_U.SWA;

  /* Saturate: '<S18>/Saturation' */
  if (rtb_Saturation_idx_2 <= 1.0) {
    rtb_Saturation_idx_2 = 1.0;
  }

  /* MATLAB Function: '<S1>/MATLAB Function3' incorporates:
   *  Inport: '<Root>/SWA'
   */
  rtb_Saturation_idx_3 = ((lty / 2.0 + rtb_Saturation_idx_3) + rtb_Filter_p) -
    0.117 * ControlsMFE25_U.SWA;

  /* Saturate: '<S18>/Saturation' */
  if (rtb_Saturation_idx_3 <= 1.0) {
    rtb_Saturation_idx_3 = 1.0;
  }

  /* Switch: '<S1>/Switch2' incorporates:
   *  Inport: '<Root>/fz_fl'
   *  Inport: '<Root>/fz_fr'
   *  Inport: '<Root>/fz_rl'
   *  Inport: '<Root>/fz_rr'
   *  Inport: '<Root>/use_pushrod_loadcells'
   */
  if (ControlsMFE25_U.use_pushrod_loadcells > 0.0) {
    rtb_Switch2[0] = ControlsMFE25_U.fz_fl;
    rtb_Switch2[1] = ControlsMFE25_U.fz_fr;
    rtb_Switch2[2] = ControlsMFE25_U.fz_rl;
    rtb_Switch2[3] = ControlsMFE25_U.fz_rr;
  } else {
    rtb_Switch2[0] = rtb_Saturation_idx_0;
    rtb_Switch2[1] = rtb_Saturation_idx_1;
    rtb_Switch2[2] = rtb_Saturation_idx_2;
    rtb_Switch2[3] = rtb_Saturation_idx_3;
  }

  /* End of Switch: '<S1>/Switch2' */

  /* Product: '<S1>/Product3' incorporates:
   *  Inport: '<Root>/Fz_gain'
   */
  slip_idx_0 = ControlsMFE25_U.Fz_gain * rtb_Switch2[0];
  slip_idx_1 = ControlsMFE25_U.Fz_gain * rtb_Switch2[1];
  slip_idx_2 = ControlsMFE25_U.Fz_gain * rtb_Switch2[2];
  lift = ControlsMFE25_U.Fz_gain * rtb_Switch2[3];
  for (i = 0; i <= 198; i += 2) {
    /* Product: '<S1>/Product5' incorporates:
     *  Constant: '<Root>/Constant4'
     *  Inport: '<Root>/slip_ref_scaling'
     */
    _mm_storeu_pd(&rtb_Product5_i[i], _mm_mul_pd(_mm_loadu_pd
      (&ControlsMFE25_ConstP.Constant4_Value[i]), _mm_set1_pd
      (ControlsMFE25_U.slip_ref_scaling)));
  }

  /* SignalConversion generated from: '<S10>/Transpose1' incorporates:
   *  Constant: '<Root>/Constant5'
   *  Lookup_n-D: '<S10>/1-D Lookup Table'
   */
  rtb_reference_idx_0 = look1_pbinlca(slip_idx_0,
    ControlsMFE25_ConstP.Constant5_Value, rtb_Product5_i,
    &ControlsMFE25_DW.m_bpIndex, 199U);

  /* Lookup_n-D: '<S10>/1-D Lookup Table1' incorporates:
   *  Constant: '<Root>/Constant5'
   */
  lty = look1_pbinlca(slip_idx_1, ControlsMFE25_ConstP.Constant5_Value,
                      rtb_Product5_i, &ControlsMFE25_DW.m_bpIndex_d, 199U);

  /* Lookup_n-D: '<S10>/1-D Lookup Table2' incorporates:
   *  Constant: '<Root>/Constant5'
   */
  rtb_IProdOut = look1_pbinlca(slip_idx_2, ControlsMFE25_ConstP.Constant5_Value,
    rtb_Product5_i, &ControlsMFE25_DW.m_bpIndex_h, 199U);

  /* Lookup_n-D: '<S10>/1-D Lookup Table3' incorporates:
   *  Constant: '<Root>/Constant5'
   */
  rtb_Filter_p = look1_pbinlca(lift, ControlsMFE25_ConstP.Constant5_Value,
    rtb_Product5_i, &ControlsMFE25_DW.m_bpIndex_i, 199U);

  /* MinMax: '<S10>/Max' incorporates:
   *  Inport: '<Root>/min_speed'
   */
  rtb_Switch2_jw = fmax(rtb_Switch, ControlsMFE25_U.min_speed);

  /* Product: '<S10>/Product' */
  rtb_reference_idx_0 = rtb_reference_idx_0 * rtb_Switch2_jw * s;

  /* Product: '<S10>/Divide' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant19'
   *  Gain: '<S10>/mu4'
   *  Inport: '<Root>/ax'
   *  Product: '<S10>/Divide1'
   *  Product: '<S10>/Product1'
   *  Product: '<S10>/Product3'
   *  Product: '<S10>/Product4'
   *  Sum: '<S10>/Add4'
   */
  slip_idx_0 = ((rtb_reference_idx_0 / rtb_Switch2_jw + 1.0) *
                ControlsMFE25_U.ax * 0.45 / 0.1975 + 1.2 * slip_idx_0 * 0.1975) *
    s / 13.39;

  /* Sum: '<S1>/Sum' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Inport: '<Root>/om_fl'
   *  Product: '<S1>/Product'
   */
  rtb_msr = 0.1975 * ControlsMFE25_U.om_fl - rtb_Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_Switch2_g[0] = rtb_reference_idx_0 - rtb_msr;

  /* Outport: '<Root>/msr_ref_fl' */
  ControlsMFE25_Y.msr_ref_fl = rtb_reference_idx_0;

  /* Sum: '<S1>/Sum' */
  rtb_msr_idx_0 = rtb_msr;

  /* Product: '<S10>/Product' incorporates:
   *  SignalConversion generated from: '<S10>/Transpose1'
   */
  rtb_reference_idx_0 = lty * rtb_Switch2_jw * s;

  /* Product: '<S10>/Divide' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant19'
   *  Gain: '<S10>/mu4'
   *  Inport: '<Root>/ax'
   *  Product: '<S10>/Divide1'
   *  Product: '<S10>/Product1'
   *  Product: '<S10>/Product3'
   *  Product: '<S10>/Product4'
   *  Sum: '<S10>/Add4'
   */
  slip_idx_1 = ((rtb_reference_idx_0 / rtb_Switch2_jw + 1.0) *
                ControlsMFE25_U.ax * 0.45 / 0.1975 + 1.2 * slip_idx_1 * 0.1975) *
    s / 13.39;

  /* Sum: '<S1>/Sum' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Inport: '<Root>/om_fr'
   *  Product: '<S1>/Product'
   */
  rtb_msr = 0.1975 * ControlsMFE25_U.om_fr - rtb_Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_Switch2_g[1] = rtb_reference_idx_0 - rtb_msr;

  /* Outport: '<Root>/msr_ref_fr' */
  ControlsMFE25_Y.msr_ref_fr = rtb_reference_idx_0;

  /* Sum: '<S1>/Sum' */
  rtb_msr_idx_1 = rtb_msr;

  /* Product: '<S10>/Product' incorporates:
   *  SignalConversion generated from: '<S10>/Transpose1'
   */
  rtb_reference_idx_0 = rtb_IProdOut * rtb_Switch2_jw * s;

  /* Product: '<S10>/Divide' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant19'
   *  Gain: '<S10>/mu4'
   *  Inport: '<Root>/ax'
   *  Product: '<S10>/Divide1'
   *  Product: '<S10>/Product1'
   *  Product: '<S10>/Product3'
   *  Product: '<S10>/Product4'
   *  Sum: '<S10>/Add4'
   */
  slip_idx_2 = ((rtb_reference_idx_0 / rtb_Switch2_jw + 1.0) *
                ControlsMFE25_U.ax * 0.45 / 0.1975 + 1.2 * slip_idx_2 * 0.1975) *
    s / 13.39;

  /* Sum: '<S1>/Sum' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Inport: '<Root>/om_rl'
   *  Product: '<S1>/Product'
   */
  rtb_msr = 0.1975 * ControlsMFE25_U.om_rl - rtb_Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_Switch2_g[2] = rtb_reference_idx_0 - rtb_msr;

  /* Outport: '<Root>/msr_ref_rl' */
  ControlsMFE25_Y.msr_ref_rl = rtb_reference_idx_0;

  /* Sum: '<S1>/Sum' */
  rtb_msr_idx_2 = rtb_msr;

  /* Product: '<S10>/Product' incorporates:
   *  SignalConversion generated from: '<S10>/Transpose1'
   */
  rtb_reference_idx_0 = rtb_Filter_p * rtb_Switch2_jw * s;

  /* Product: '<S10>/Divide' incorporates:
   *  Bias: '<S10>/Add Constant4'
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant19'
   *  Gain: '<S10>/mu4'
   *  Inport: '<Root>/ax'
   *  Product: '<S10>/Divide1'
   *  Product: '<S10>/Product1'
   *  Product: '<S10>/Product3'
   *  Product: '<S10>/Product4'
   *  Sum: '<S10>/Add4'
   */
  slip = ((rtb_reference_idx_0 / rtb_Switch2_jw + 1.0) * ControlsMFE25_U.ax *
          0.45 / 0.1975 + 1.2 * lift * 0.1975) * s / 13.39;

  /* Sum: '<S1>/Sum' incorporates:
   *  Constant: '<Root>/Constant17'
   *  Inport: '<Root>/om_rr'
   *  Product: '<S1>/Product'
   */
  rtb_msr = 0.1975 * ControlsMFE25_U.om_rr - rtb_Switch;

  /* Sum: '<S3>/Sum1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_Switch2_g[3] = rtb_reference_idx_0 - rtb_msr;

  /* Lookup_n-D: '<S74>/kp' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant1'
   *  Switch: '<S1>/Switch'
   */
  rtb_Switch2_jw = look1_pbinlca(rtb_Switch, ControlsMFE25_ConstP.pooled4,
    ControlsMFE25_ConstP.pooled5, &ControlsMFE25_DW.m_bpIndex_p, 2U);

  /* Product: '<S118>/PProd Out' */
  lty = rtb_Switch2_g[0] * rtb_Switch2_jw;

  /* Lookup_n-D: '<S74>/kd' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant3'
   *  Switch: '<S1>/Switch'
   */
  rtb_IProdOut = look1_pbinlca(rtb_Switch, ControlsMFE25_ConstP.pooled4,
    ControlsMFE25_ConstP.Constant3_Value, &ControlsMFE25_DW.m_bpIndex_c, 2U);

  /* DiscreteIntegrator: '<S108>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState == 1))) {
    ControlsMFE25_DW.Filter_DSTATE = 0.0;
  }

  /* Product: '<S116>/NProd Out' incorporates:
   *  DiscreteIntegrator: '<S108>/Filter'
   *  Inport: '<Root>/N_long'
   *  Product: '<S107>/DProd Out'
   *  Sum: '<S108>/SumD'
   */
  lift = (rtb_Switch2_g[0] * rtb_IProdOut - ControlsMFE25_DW.Filter_DSTATE) *
    ControlsMFE25_U.N_long;

  /* Sum: '<S124>/Sum Fdbk' */
  rtb_SumFdbk = (lty + ControlsMFE25_DW.Integrator_DSTATE_k) + lift;

  /* Switch: '<S8>/Switch2' */
  if (s >= 0.0) {
    /* Switch: '<S8>/Switch2' incorporates:
     *  Constant: '<S8>/lower torque limit'
     */
    Switch2 = -5.0;
  } else {
    /* Switch: '<S8>/Switch2' */
    Switch2 = rtb_Product1_c;
  }

  /* End of Switch: '<S8>/Switch2' */

  /* Switch: '<S106>/Switch' incorporates:
   *  RelationalOperator: '<S106>/u_GTE_up'
   *  RelationalOperator: '<S106>/u_GT_lo'
   *  Switch: '<S106>/Switch1'
   */
  if (rtb_SumFdbk >= rtb_vy_model) {
    rtb_Product1_c = rtb_vy_model;
  } else if (rtb_SumFdbk > Switch2) {
    /* Switch: '<S106>/Switch1' */
    rtb_Product1_c = rtb_SumFdbk;
  } else {
    rtb_Product1_c = Switch2;
  }

  /* End of Switch: '<S106>/Switch' */

  /* Sum: '<S106>/Diff' */
  rtb_Product1_c = rtb_SumFdbk - rtb_Product1_c;

  /* RelationalOperator: '<S103>/Relational Operator' incorporates:
   *  Constant: '<S103>/Clamping_zero'
   */
  rtb_RelationalOperator = (rtb_Product1_c != 0.0);

  /* RelationalOperator: '<S103>/fix for DT propagation issue' incorporates:
   *  Constant: '<S103>/Clamping_zero'
   */
  rtb_fixforDTpropagationissue = (rtb_Product1_c > 0.0);

  /* Lookup_n-D: '<S74>/ki' incorporates:
   *  Constant: '<Root>/Constant'
   *  Constant: '<Root>/Constant2'
   *  Switch: '<S1>/Switch'
   */
  rtb_Product1_c = look1_pbinlca(rtb_Switch, ControlsMFE25_ConstP.pooled4,
    ControlsMFE25_ConstP.pooled5, &ControlsMFE25_DW.m_bpIndex_ie, 2U);

  /* Product: '<S110>/IProd Out' */
  rtb_Filter_p = rtb_Switch2_g[0] * rtb_Product1_c;

  /* Switch: '<S103>/Switch1' incorporates:
   *  Constant: '<S103>/Constant'
   *  Constant: '<S103>/Constant2'
   */
  if (rtb_fixforDTpropagationissue) {
    ipiv_0 = 1;
  } else {
    ipiv_0 = -1;
  }

  /* End of Switch: '<S103>/Switch1' */

  /* Switch: '<S103>/Switch2' incorporates:
   *  Constant: '<S103>/Clamping_zero'
   *  Constant: '<S103>/Constant3'
   *  Constant: '<S103>/Constant4'
   *  RelationalOperator: '<S103>/fix for DT propagation issue1'
   */
  if (rtb_Filter_p > 0.0) {
    rtb_Filter_h = 1;
  } else {
    rtb_Filter_h = -1;
  }

  /* End of Switch: '<S103>/Switch2' */

  /* Switch: '<S103>/Switch' incorporates:
   *  Constant: '<S103>/Constant1'
   *  Logic: '<S103>/AND3'
   *  RelationalOperator: '<S103>/Equal1'
   */
  if (rtb_RelationalOperator && (ipiv_0 == rtb_Filter_h)) {
    rtb_SumFdbk = 0.0;
  } else {
    rtb_SumFdbk = rtb_Filter_p;
  }

  /* End of Switch: '<S103>/Switch' */

  /* DiscreteIntegrator: '<S113>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_n <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_n == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_k = 0.0;
  }

  /* DiscreteIntegrator: '<S113>/Integrator' */
  Integrator = 0.5 * rtb_SumFdbk + ControlsMFE25_DW.Integrator_DSTATE_k;

  /* Sum: '<S123>/Sum' */
  lty = (lty + Integrator) + lift;

  /* Switch: '<S121>/Switch2' incorporates:
   *  RelationalOperator: '<S121>/LowerRelop1'
   *  RelationalOperator: '<S121>/UpperRelop'
   *  Switch: '<S121>/Switch'
   */
  if (lty > rtb_vy_model) {
    lty = rtb_vy_model;
  } else if (lty < Switch2) {
    /* Switch: '<S121>/Switch' */
    lty = Switch2;
  }

  /* End of Switch: '<S121>/Switch2' */

  /* Product: '<S170>/PProd Out' */
  rtb_Filter_p = rtb_Switch2_g[1] * rtb_Switch2_jw;

  /* DiscreteIntegrator: '<S160>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_a <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_a == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_k = 0.0;
  }

  /* Product: '<S168>/NProd Out' incorporates:
   *  DiscreteIntegrator: '<S160>/Filter'
   *  Inport: '<Root>/N_long'
   *  Product: '<S159>/DProd Out'
   *  Sum: '<S160>/SumD'
   */
  rtb_NProdOut_h = (rtb_Switch2_g[1] * rtb_IProdOut -
                    ControlsMFE25_DW.Filter_DSTATE_k) * ControlsMFE25_U.N_long;

  /* Sum: '<S176>/Sum Fdbk' */
  rtb_SumFdbk_c = (rtb_Filter_p + ControlsMFE25_DW.Integrator_DSTATE_p) +
    rtb_NProdOut_h;

  /* Switch: '<S158>/Switch' incorporates:
   *  RelationalOperator: '<S158>/u_GTE_up'
   *  RelationalOperator: '<S158>/u_GT_lo'
   *  Switch: '<S158>/Switch1'
   */
  if (rtb_SumFdbk_c >= rtb_vy_model) {
    rtb_Switch2_i = rtb_vy_model;
  } else if (rtb_SumFdbk_c > Switch2) {
    /* Switch: '<S158>/Switch1' */
    rtb_Switch2_i = rtb_SumFdbk_c;
  } else {
    rtb_Switch2_i = Switch2;
  }

  /* End of Switch: '<S158>/Switch' */

  /* Sum: '<S158>/Diff' */
  rtb_Switch2_i = rtb_SumFdbk_c - rtb_Switch2_i;

  /* RelationalOperator: '<S155>/Relational Operator' incorporates:
   *  Constant: '<S155>/Clamping_zero'
   */
  rtb_RelationalOperator = (rtb_Switch2_i != 0.0);

  /* RelationalOperator: '<S155>/fix for DT propagation issue' incorporates:
   *  Constant: '<S155>/Clamping_zero'
   */
  rtb_fixforDTpropagationissue = (rtb_Switch2_i > 0.0);

  /* Product: '<S162>/IProd Out' */
  rtb_Switch2_i = rtb_Switch2_g[1] * rtb_Product1_c;

  /* Switch: '<S155>/Switch1' incorporates:
   *  Constant: '<S155>/Constant'
   *  Constant: '<S155>/Constant2'
   */
  if (rtb_fixforDTpropagationissue) {
    ipiv_0 = 1;
  } else {
    ipiv_0 = -1;
  }

  /* End of Switch: '<S155>/Switch1' */

  /* Switch: '<S155>/Switch2' incorporates:
   *  Constant: '<S155>/Clamping_zero'
   *  Constant: '<S155>/Constant3'
   *  Constant: '<S155>/Constant4'
   *  RelationalOperator: '<S155>/fix for DT propagation issue1'
   */
  if (rtb_Switch2_i > 0.0) {
    rtb_Filter_h = 1;
  } else {
    rtb_Filter_h = -1;
  }

  /* End of Switch: '<S155>/Switch2' */

  /* Switch: '<S155>/Switch' incorporates:
   *  Constant: '<S155>/Constant1'
   *  Logic: '<S155>/AND3'
   *  RelationalOperator: '<S155>/Equal1'
   */
  if (rtb_RelationalOperator && (ipiv_0 == rtb_Filter_h)) {
    rtb_SumFdbk_c = 0.0;
  } else {
    rtb_SumFdbk_c = rtb_Switch2_i;
  }

  /* End of Switch: '<S155>/Switch' */

  /* DiscreteIntegrator: '<S165>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_e <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_e == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_p = 0.0;
  }

  /* DiscreteIntegrator: '<S165>/Integrator' */
  Integrator_n = 0.5 * rtb_SumFdbk_c + ControlsMFE25_DW.Integrator_DSTATE_p;

  /* Sum: '<S175>/Sum' */
  rtb_Switch2_i = (rtb_Filter_p + Integrator_n) + rtb_NProdOut_h;

  /* Switch: '<S173>/Switch2' incorporates:
   *  RelationalOperator: '<S173>/LowerRelop1'
   *  RelationalOperator: '<S173>/UpperRelop'
   *  Switch: '<S173>/Switch'
   */
  if (rtb_Switch2_i > rtb_vy_model) {
    rtb_Switch2_i = rtb_vy_model;
  } else if (rtb_Switch2_i < Switch2) {
    /* Switch: '<S173>/Switch' */
    rtb_Switch2_i = Switch2;
  }

  /* End of Switch: '<S173>/Switch2' */

  /* Product: '<S222>/PProd Out' */
  rtb_Filter_p = rtb_Switch2_g[2] * rtb_Switch2_jw;

  /* DiscreteIntegrator: '<S212>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_k <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_k == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_f = 0.0;
  }

  /* Product: '<S220>/NProd Out' incorporates:
   *  DiscreteIntegrator: '<S212>/Filter'
   *  Inport: '<Root>/N_long'
   *  Product: '<S211>/DProd Out'
   *  Sum: '<S212>/SumD'
   */
  rtb_NProdOut_e = (rtb_Switch2_g[2] * rtb_IProdOut -
                    ControlsMFE25_DW.Filter_DSTATE_f) * ControlsMFE25_U.N_long;

  /* Sum: '<S228>/Sum Fdbk' */
  rtb_SumFdbk_cv = (rtb_Filter_p + ControlsMFE25_DW.Integrator_DSTATE_kg) +
    rtb_NProdOut_e;

  /* Switch: '<S210>/Switch' incorporates:
   *  RelationalOperator: '<S210>/u_GTE_up'
   *  RelationalOperator: '<S210>/u_GT_lo'
   *  Switch: '<S210>/Switch1'
   */
  if (rtb_SumFdbk_cv >= rtb_vy_model) {
    rtb_Switch2_h = rtb_vy_model;
  } else if (rtb_SumFdbk_cv > Switch2) {
    /* Switch: '<S210>/Switch1' */
    rtb_Switch2_h = rtb_SumFdbk_cv;
  } else {
    rtb_Switch2_h = Switch2;
  }

  /* End of Switch: '<S210>/Switch' */

  /* Sum: '<S210>/Diff' */
  rtb_Switch2_h = rtb_SumFdbk_cv - rtb_Switch2_h;

  /* RelationalOperator: '<S207>/Relational Operator' incorporates:
   *  Constant: '<S207>/Clamping_zero'
   */
  rtb_RelationalOperator = (rtb_Switch2_h != 0.0);

  /* RelationalOperator: '<S207>/fix for DT propagation issue' incorporates:
   *  Constant: '<S207>/Clamping_zero'
   */
  rtb_fixforDTpropagationissue = (rtb_Switch2_h > 0.0);

  /* Product: '<S214>/IProd Out' */
  rtb_Switch2_h = rtb_Switch2_g[2] * rtb_Product1_c;

  /* Switch: '<S207>/Switch1' incorporates:
   *  Constant: '<S207>/Constant'
   *  Constant: '<S207>/Constant2'
   */
  if (rtb_fixforDTpropagationissue) {
    ipiv_0 = 1;
  } else {
    ipiv_0 = -1;
  }

  /* End of Switch: '<S207>/Switch1' */

  /* Switch: '<S207>/Switch2' incorporates:
   *  Constant: '<S207>/Clamping_zero'
   *  Constant: '<S207>/Constant3'
   *  Constant: '<S207>/Constant4'
   *  RelationalOperator: '<S207>/fix for DT propagation issue1'
   */
  if (rtb_Switch2_h > 0.0) {
    rtb_Filter_h = 1;
  } else {
    rtb_Filter_h = -1;
  }

  /* End of Switch: '<S207>/Switch2' */

  /* Switch: '<S207>/Switch' incorporates:
   *  Constant: '<S207>/Constant1'
   *  Logic: '<S207>/AND3'
   *  RelationalOperator: '<S207>/Equal1'
   */
  if (rtb_RelationalOperator && (ipiv_0 == rtb_Filter_h)) {
    rtb_SumFdbk_cv = 0.0;
  } else {
    rtb_SumFdbk_cv = rtb_Switch2_h;
  }

  /* End of Switch: '<S207>/Switch' */

  /* DiscreteIntegrator: '<S217>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_f <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_f == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_kg = 0.0;
  }

  /* DiscreteIntegrator: '<S217>/Integrator' */
  Integrator_h = 0.5 * rtb_SumFdbk_cv + ControlsMFE25_DW.Integrator_DSTATE_kg;

  /* Sum: '<S227>/Sum' */
  rtb_Switch2_h = (rtb_Filter_p + Integrator_h) + rtb_NProdOut_e;

  /* Switch: '<S225>/Switch2' incorporates:
   *  RelationalOperator: '<S225>/LowerRelop1'
   *  RelationalOperator: '<S225>/UpperRelop'
   *  Switch: '<S225>/Switch'
   */
  if (rtb_Switch2_h > rtb_vy_model) {
    rtb_Switch2_h = rtb_vy_model;
  } else if (rtb_Switch2_h < Switch2) {
    /* Switch: '<S225>/Switch' */
    rtb_Switch2_h = Switch2;
  }

  /* End of Switch: '<S225>/Switch2' */

  /* Product: '<S274>/PProd Out' */
  rtb_Switch2_jw *= rtb_Switch2_g[3];

  /* Product: '<S263>/DProd Out' */
  rtb_IProdOut *= rtb_Switch2_g[3];

  /* DiscreteIntegrator: '<S264>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_p <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_p == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_d = 0.0;
  }

  /* Product: '<S272>/NProd Out' incorporates:
   *  DiscreteIntegrator: '<S264>/Filter'
   *  Inport: '<Root>/N_long'
   *  Sum: '<S264>/SumD'
   */
  rtb_Filter_p = (rtb_IProdOut - ControlsMFE25_DW.Filter_DSTATE_d) *
    ControlsMFE25_U.N_long;

  /* Sum: '<S280>/Sum Fdbk' */
  rtb_SumFdbk_l = (rtb_Switch2_jw + ControlsMFE25_DW.Integrator_DSTATE_o) +
    rtb_Filter_p;

  /* Switch: '<S262>/Switch' incorporates:
   *  RelationalOperator: '<S262>/u_GTE_up'
   *  RelationalOperator: '<S262>/u_GT_lo'
   *  Switch: '<S262>/Switch1'
   */
  if (rtb_SumFdbk_l >= rtb_vy_model) {
    rtb_IProdOut = rtb_vy_model;
  } else if (rtb_SumFdbk_l > Switch2) {
    /* Switch: '<S262>/Switch1' */
    rtb_IProdOut = rtb_SumFdbk_l;
  } else {
    rtb_IProdOut = Switch2;
  }

  /* End of Switch: '<S262>/Switch' */

  /* Sum: '<S262>/Diff' */
  rtb_IProdOut = rtb_SumFdbk_l - rtb_IProdOut;

  /* Product: '<S266>/IProd Out' */
  rtb_Product1_c *= rtb_Switch2_g[3];

  /* Switch: '<S259>/Switch1' incorporates:
   *  Constant: '<S259>/Clamping_zero'
   *  Constant: '<S259>/Constant'
   *  Constant: '<S259>/Constant2'
   *  RelationalOperator: '<S259>/fix for DT propagation issue'
   */
  if (rtb_IProdOut > 0.0) {
    rtb_Filter_h = 1;
  } else {
    rtb_Filter_h = -1;
  }

  /* End of Switch: '<S259>/Switch1' */

  /* Switch: '<S259>/Switch2' incorporates:
   *  Constant: '<S259>/Clamping_zero'
   *  Constant: '<S259>/Constant3'
   *  Constant: '<S259>/Constant4'
   *  RelationalOperator: '<S259>/fix for DT propagation issue1'
   */
  if (rtb_Product1_c > 0.0) {
    ipiv_0 = 1;
  } else {
    ipiv_0 = -1;
  }

  /* End of Switch: '<S259>/Switch2' */

  /* Switch: '<S259>/Switch' incorporates:
   *  Constant: '<S259>/Clamping_zero'
   *  Constant: '<S259>/Constant1'
   *  Logic: '<S259>/AND3'
   *  RelationalOperator: '<S259>/Equal1'
   *  RelationalOperator: '<S259>/Relational Operator'
   */
  if ((rtb_IProdOut != 0.0) && (rtb_Filter_h == ipiv_0)) {
    rtb_SumFdbk_l = 0.0;
  } else {
    rtb_SumFdbk_l = rtb_Product1_c;
  }

  /* End of Switch: '<S259>/Switch' */

  /* DiscreteIntegrator: '<S269>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_m <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_m == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_o = 0.0;
  }

  /* DiscreteIntegrator: '<S269>/Integrator' */
  Integrator_n2 = 0.5 * rtb_SumFdbk_l + ControlsMFE25_DW.Integrator_DSTATE_o;

  /* Sum: '<S279>/Sum' */
  rtb_Switch2_jw = (rtb_Switch2_jw + Integrator_n2) + rtb_Filter_p;

  /* Switch: '<S277>/Switch2' incorporates:
   *  RelationalOperator: '<S277>/LowerRelop1'
   *  RelationalOperator: '<S277>/UpperRelop'
   *  Switch: '<S277>/Switch'
   */
  if (rtb_Switch2_jw > rtb_vy_model) {
    rtb_Switch2_jw = rtb_vy_model;
  } else if (rtb_Switch2_jw < Switch2) {
    /* Switch: '<S277>/Switch' */
    rtb_Switch2_jw = Switch2;
  }

  /* End of Switch: '<S277>/Switch2' */

  /* Sum: '<S1>/Sum1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_Switch2_g[0] = slip_idx_0 + lty;
  rtb_Switch2_g[1] = slip_idx_1 + rtb_Switch2_i;
  rtb_Switch2_g[2] = slip_idx_2 + rtb_Switch2_h;
  rtb_Switch2_g[3] = slip + rtb_Switch2_jw;

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_LowerRelop1_nk_idx_0 = (rtb_Switch2_g[0] > rtb_vy_model);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Switch: '<S294>/Switch2'
   */
  if (rtb_Switch2_g[0] < Switch2) {
    rtb_Switch2_p2_idx_0 = Switch2;
  } else {
    rtb_Switch2_p2_idx_0 = rtb_Switch2_g[0];
  }

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_LowerRelop1_nk_idx_1 = (rtb_Switch2_g[1] > rtb_vy_model);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Switch: '<S294>/Switch2'
   */
  if (rtb_Switch2_g[1] < Switch2) {
    rtb_Switch2_p2_idx_1 = Switch2;
  } else {
    rtb_Switch2_p2_idx_1 = rtb_Switch2_g[1];
  }

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_LowerRelop1_nk_idx_2 = (rtb_Switch2_g[2] > rtb_vy_model);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Switch: '<S294>/Switch2'
   */
  if (rtb_Switch2_g[2] < Switch2) {
    rtb_Switch2_p2_idx_2 = Switch2;
  } else {
    rtb_Switch2_p2_idx_2 = rtb_Switch2_g[2];
  }

  /* RelationalOperator: '<S13>/LowerRelop1' incorporates:
   *  Switch: '<S294>/Switch2'
   */
  rtb_LowerRelop1_nk_idx_3 = (rtb_Switch2_g[3] > rtb_vy_model);

  /* Switch: '<S13>/Switch' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   *  RelationalOperator: '<S13>/UpperRelop'
   *  Switch: '<S294>/Switch2'
   */
  if (rtb_Switch2_g[3] < Switch2) {
    rtb_Switch2_p2_idx_3 = Switch2;
  } else {
    rtb_Switch2_p2_idx_3 = rtb_Switch2_g[3];
  }

  /* Saturate: '<S14>/Saturation' */
  if (rtb_Switch2[0] > 1500.0) {
    V2 = 1500.0;
  } else if (rtb_Switch2[0] < 100.0) {
    V2 = 100.0;
  } else {
    V2 = rtb_Switch2[0];
  }

  /* Lookup_n-D: '<S14>/2-D Lookup Table' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  rtb_Product1_c = look2_binlx(V2, 0.0, ControlsMFE25_ConstP.pooled16,
    ControlsMFE25_ConstP.pooled17, ControlsMFE25_ConstP.Constant23_Value,
    ControlsMFE25_ConstP.pooled18, 19U);

  /* Saturate: '<S14>/Saturation' */
  if (rtb_Switch2[1] > 1500.0) {
    V2 = 1500.0;
  } else if (rtb_Switch2[1] < 100.0) {
    V2 = 100.0;
  } else {
    V2 = rtb_Switch2[1];
  }

  /* Lookup_n-D: '<S14>/2-D Lookup Table1' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  rtb_IProdOut = look2_binlx(V2, 0.0, ControlsMFE25_ConstP.pooled16,
    ControlsMFE25_ConstP.pooled17, ControlsMFE25_ConstP.Constant23_Value,
    ControlsMFE25_ConstP.pooled18, 19U);

  /* Gain: '<S14>/Gain' incorporates:
   *  Sum: '<S14>/Add'
   */
  rtb_CyAlphaF = (rtb_Product1_c + rtb_IProdOut) * 0.5;

  /* Saturate: '<S14>/Saturation' */
  if (rtb_Switch2[2] > 1500.0) {
    V2 = 1500.0;
  } else if (rtb_Switch2[2] < 100.0) {
    V2 = 100.0;
  } else {
    V2 = rtb_Switch2[2];
  }

  /* Lookup_n-D: '<S14>/2-D Lookup Table2' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  rtb_Product1_c = look2_binlx(V2, 0.0, ControlsMFE25_ConstP.pooled16,
    ControlsMFE25_ConstP.pooled17, ControlsMFE25_ConstP.Constant23_Value,
    ControlsMFE25_ConstP.pooled18, 19U);

  /* Saturate: '<S14>/Saturation' */
  if (rtb_Switch2[3] > 1500.0) {
    V2 = 1500.0;
  } else if (rtb_Switch2[3] < 100.0) {
    V2 = 100.0;
  } else {
    V2 = rtb_Switch2[3];
  }

  /* Lookup_n-D: '<S14>/2-D Lookup Table3' incorporates:
   *  Constant: '<Root>/Constant23'
   *  Constant: '<S14>/Constant'
   */
  rtb_IProdOut = look2_binlx(V2, 0.0, ControlsMFE25_ConstP.pooled16,
    ControlsMFE25_ConstP.pooled17, ControlsMFE25_ConstP.Constant23_Value,
    ControlsMFE25_ConstP.pooled18, 19U);

  /* Gain: '<S14>/Gain1' incorporates:
   *  Sum: '<S14>/Add1'
   */
  rtb_Product1_c = (rtb_Product1_c + rtb_IProdOut) * 0.5;

  /* Switch: '<S1>/Switch1' incorporates:
   *  Inport: '<Root>/use_imu_vel_y'
   *  Inport: '<Root>/vy'
   */
  if (ControlsMFE25_U.use_imu_vel_y > 0.0) {
    rtb_Switch1 = ControlsMFE25_U.vy;
  } else {
    rtb_Switch1 = rtb_vx_est[1];
  }

  /* End of Switch: '<S1>/Switch1' */

  /* MATLAB Function: '<S11>/MATLAB Function' incorporates:
   *  Constant: '<Root>/Constant10'
   *  Constant: '<Root>/Constant11'
   *  Constant: '<Root>/Constant12'
   *  Constant: '<Root>/Constant13'
   */
  V2 = sqrt(rtb_Switch1 * rtb_Switch1 + B0);
  rtb_IProdOut = rtb_CyAlphaF * rtb_Product1_c;
  K_ratio = fmax(1.0E-8, (0.82680000000000009 * rtb_CyAlphaF - 0.7332 *
    rtb_Product1_c) * -55.473372781065081 / rtb_IProdOut * V2 + 1.0);
  B1 = sqrt(V2);
  V2 = sqrt(rtb_IProdOut / 16200.0) * (3.12 / B1) * sqrt(K_ratio);
  w_prime_n = 1.5 * V2;
  ss_gain = B1 / 1.56 / K_ratio;
  rtb_IProdOut_tmp = w_prime_n * w_prime_n;
  rtb_IProdOut = 1.0 / rtb_IProdOut_tmp;
  B0 = ss_gain / rtb_IProdOut;
  B1 = 223.23600000000002 * B1 / (3.12 * rtb_Product1_c) * ss_gain /
    rtb_IProdOut;
  ss_gain = 1.0 / rtb_IProdOut;
  rtb_Product1_c = ((0.68359824000000013 * rtb_CyAlphaF + 0.53758224 *
                     rtb_Product1_c) * 270.0 + (rtb_CyAlphaF + rtb_Product1_c) *
                    60.0) / (sqrt(16200.0 * rtb_CyAlphaF * rtb_Product1_c *
    K_ratio) * 3.12) * 2.0 / w_prime_n / rtb_IProdOut;
  rtb_IProdOut /= rtb_IProdOut;
  K_ratio = (rtb_IProdOut * 160000.0 + rtb_Product1_c * 400.0) + ss_gain;
  den_d_idx_2 = (rtb_IProdOut * 160000.0 - rtb_Product1_c * 400.0) + ss_gain;

  /* Outputs for Atomic SubSystem: '<S11>/Subsystem' */
  /* Sum: '<S296>/Sum1' incorporates:
   *  DiscreteIntegrator: '<S292>/Integrator'
   *  MATLAB Function: '<S11>/MATLAB Function'
   *  Product: '<S296>/Product1'
   *  UnitDelay: '<S296>/Delay1'
   */
  w_prime_n = (B1 * 400.0 + B0) / K_ratio * ControlsMFE25_DW.Integrator_DSTATE +
    ControlsMFE25_DW.Delay1_DSTATE_p;

  /* Switch: '<S296>/Switch' incorporates:
   *  RelationalOperator: '<S296>/IsNaN'
   *  UnitDelay: '<S296>/Delay3'
   */
  if (rtIsNaN(w_prime_n)) {
    rtb_Product1_c = ControlsMFE25_DW.Delay3_DSTATE_c;
  } else {
    rtb_Product1_c = w_prime_n;
  }

  /* End of Switch: '<S296>/Switch' */

  /* Update for UnitDelay: '<S296>/Delay1' incorporates:
   *  DiscreteIntegrator: '<S292>/Integrator'
   *  MATLAB Function: '<S11>/MATLAB Function'
   *  Product: '<S296>/Product2'
   *  Product: '<S296>/Product3'
   *  Sum: '<S296>/Sum2'
   *  UnitDelay: '<S296>/Delay2'
   */
  ControlsMFE25_DW.Delay1_DSTATE_p = (2.0 * B0 / K_ratio *
    ControlsMFE25_DW.Integrator_DSTATE + ControlsMFE25_DW.Delay2_DSTATE_e) -
    (-2.0 * rtb_IProdOut * 160000.0 + 2.0 * ss_gain) / K_ratio * rtb_Product1_c;

  /* Update for UnitDelay: '<S296>/Delay2' incorporates:
   *  DiscreteIntegrator: '<S292>/Integrator'
   *  MATLAB Function: '<S11>/MATLAB Function'
   *  Product: '<S296>/Product4'
   *  Product: '<S296>/Product5'
   *  Sum: '<S296>/Sum3'
   */
  ControlsMFE25_DW.Delay2_DSTATE_e = (B0 - B1 * 400.0) / K_ratio *
    ControlsMFE25_DW.Integrator_DSTATE - den_d_idx_2 / K_ratio * rtb_Product1_c;

  /* Update for UnitDelay: '<S296>/Delay3' */
  ControlsMFE25_DW.Delay3_DSTATE_c = rtb_Product1_c;

  /* End of Outputs for SubSystem: '<S11>/Subsystem' */

  /* Product: '<S11>/Product1' incorporates:
   *  Inport: '<Root>/yrr_scaling'
   */
  rtb_Product1_c *= ControlsMFE25_U.yrr_scaling;

  /* Sum: '<S2>/Sum1' incorporates:
   *  MATLAB Function: '<S1>/MATLAB Function2'
   */
  rtb_IProdOut = rtb_Product1_c - rtb_Product_j;

  /* Lookup_n-D: '<S20>/kp' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant7'
   *  Switch: '<S1>/Switch'
   */
  rtb_Product_j = look1_pbinlca(rtb_Switch, ControlsMFE25_ConstP.pooled4,
    ControlsMFE25_ConstP.Constant7_Value, &ControlsMFE25_DW.m_bpIndex_e, 2U);

  /* Product: '<S60>/PProd Out' */
  rtb_Product_j *= rtb_IProdOut;

  /* Lookup_n-D: '<S20>/kd' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant9'
   *  Switch: '<S1>/Switch'
   */
  w_prime_n = look1_pbinlca(rtb_Switch, ControlsMFE25_ConstP.pooled4,
    ControlsMFE25_ConstP.Constant9_Value, &ControlsMFE25_DW.m_bpIndex_im, 2U);

  /* DiscreteIntegrator: '<S50>/Filter' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_ag <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Filter_PrevResetState_ag == 1))) {
    ControlsMFE25_DW.Filter_DSTATE_c = 0.0;
  }

  /* Product: '<S58>/NProd Out' incorporates:
   *  DiscreteIntegrator: '<S50>/Filter'
   *  Product: '<S49>/DProd Out'
   *  Sum: '<S50>/SumD'
   */
  K_ratio = rtb_IProdOut * w_prime_n - ControlsMFE25_DW.Filter_DSTATE_c;

  /* Sum: '<S66>/Sum Fdbk' */
  B0 = (rtb_Product_j + ControlsMFE25_DW.Integrator_DSTATE_a) + K_ratio;

  /* Switch: '<S48>/Switch' incorporates:
   *  Constant: '<Root>/Constant16'
   *  RelationalOperator: '<S48>/u_GTE_up'
   *  RelationalOperator: '<S48>/u_GT_lo'
   *  Switch: '<S48>/Switch1'
   */
  if (B0 >= 5000.0) {
    w_prime_n = 5000.0;
  } else if (B0 > -5000.0) {
    /* Switch: '<S48>/Switch1' */
    w_prime_n = B0;
  } else {
    w_prime_n = -5000.0;
  }

  /* End of Switch: '<S48>/Switch' */

  /* Sum: '<S48>/Diff' */
  w_prime_n = B0 - w_prime_n;

  /* RelationalOperator: '<S45>/Relational Operator' incorporates:
   *  Constant: '<S45>/Clamping_zero'
   */
  rtb_RelationalOperator = (w_prime_n != 0.0);

  /* RelationalOperator: '<S45>/fix for DT propagation issue' incorporates:
   *  Constant: '<S45>/Clamping_zero'
   */
  rtb_fixforDTpropagationissue = (w_prime_n > 0.0);

  /* Lookup_n-D: '<S20>/ki' incorporates:
   *  Constant: '<Root>/Constant6'
   *  Constant: '<Root>/Constant8'
   *  Switch: '<S1>/Switch'
   */
  w_prime_n = look1_pbinlca(rtb_Switch, ControlsMFE25_ConstP.pooled4,
    ControlsMFE25_ConstP.Constant8_Value, &ControlsMFE25_DW.m_bpIndex_o, 2U);

  /* Product: '<S52>/IProd Out' */
  rtb_IProdOut *= w_prime_n;

  /* Switch: '<S45>/Switch1' incorporates:
   *  Constant: '<S45>/Constant'
   *  Constant: '<S45>/Constant2'
   */
  if (rtb_fixforDTpropagationissue) {
    ipiv_0 = 1;
  } else {
    ipiv_0 = -1;
  }

  /* End of Switch: '<S45>/Switch1' */

  /* Switch: '<S45>/Switch2' incorporates:
   *  Constant: '<S45>/Clamping_zero'
   *  Constant: '<S45>/Constant3'
   *  Constant: '<S45>/Constant4'
   *  RelationalOperator: '<S45>/fix for DT propagation issue1'
   */
  if (rtb_IProdOut > 0.0) {
    rtb_Filter_h = 1;
  } else {
    rtb_Filter_h = -1;
  }

  /* End of Switch: '<S45>/Switch2' */

  /* Switch: '<S45>/Switch' incorporates:
   *  Constant: '<S45>/Constant1'
   *  Logic: '<S45>/AND3'
   *  RelationalOperator: '<S45>/Equal1'
   */
  if (rtb_RelationalOperator && (ipiv_0 == rtb_Filter_h)) {
    rtb_IProdOut = 0.0;
  }

  /* End of Switch: '<S45>/Switch' */

  /* DiscreteIntegrator: '<S55>/Integrator' incorporates:
   *  Inport: '<Root>/ResetSignal'
   */
  if (((ControlsMFE25_U.ResetSignal > 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_nn <= 0)) ||
      ((ControlsMFE25_U.ResetSignal <= 0.0) &&
       (ControlsMFE25_DW.Integrator_PrevResetState_nn == 1))) {
    ControlsMFE25_DW.Integrator_DSTATE_a = 0.0;
  }

  /* DiscreteIntegrator: '<S55>/Integrator' */
  B0 = 0.5 * rtb_IProdOut + ControlsMFE25_DW.Integrator_DSTATE_a;

  /* Sum: '<S65>/Sum' */
  rtb_Product_j = (rtb_Product_j + B0) + K_ratio;

  /* Switch: '<S63>/Switch2' incorporates:
   *  Constant: '<Root>/Constant16'
   *  RelationalOperator: '<S63>/LowerRelop1'
   *  RelationalOperator: '<S63>/UpperRelop'
   *  Switch: '<S63>/Switch'
   */
  if (rtb_Product_j > 5000.0) {
    w_prime_n = 5000.0;
  } else if (rtb_Product_j < -5000.0) {
    /* Switch: '<S63>/Switch' */
    w_prime_n = -5000.0;
  } else {
    w_prime_n = rtb_Product_j;
  }

  /* End of Switch: '<S63>/Switch2' */

  /* Product: '<S11>/Product' incorporates:
   *  Constant: '<Root>/Constant11'
   *  DiscreteIntegrator: '<S292>/Integrator'
   *  MATLAB Function: '<S11>/MATLAB Function'
   */
  rtb_Product_j = (rtb_IProdOut_tmp / (V2 * V2) - 1.0) * (1.6536000000000002 *
    rtb_CyAlphaF) * ControlsMFE25_DW.Integrator_DSTATE;

  /* Sum: '<S1>/Sum2' */
  rtb_CyAlphaF = w_prime_n + rtb_Product_j;

  /* Switch: '<S12>/Switch2' incorporates:
   *  Constant: '<Root>/Constant16'
   *  RelationalOperator: '<S12>/LowerRelop1'
   *  RelationalOperator: '<S12>/UpperRelop'
   *  Switch: '<S12>/Switch'
   */
  if (rtb_CyAlphaF > 5000.0) {
    /* Outport: '<Root>/Mz_Target' */
    ControlsMFE25_Y.Mz_Target = 5000.0;
  } else if (rtb_CyAlphaF < -5000.0) {
    /* Switch: '<S12>/Switch' incorporates:
     *  Outport: '<Root>/Mz_Target'
     */
    ControlsMFE25_Y.Mz_Target = -5000.0;
  } else {
    /* Outport: '<Root>/Mz_Target' incorporates:
     *  Switch: '<S12>/Switch'
     */
    ControlsMFE25_Y.Mz_Target = rtb_CyAlphaF;
  }

  /* End of Switch: '<S12>/Switch2' */

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  rtb_CyAlphaF = rtb_msr_idx_0 / rtb_Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  x[0] = rtIsInf(rtb_CyAlphaF);
  rtb_Switch2_g[0] = rtb_CyAlphaF;

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  rtb_CyAlphaF = rtb_msr_idx_1 / rtb_Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  x[1] = rtIsInf(rtb_CyAlphaF);
  rtb_Switch2_g[1] = rtb_CyAlphaF;

  /* Product: '<S1>/Divide' incorporates:
   *  Sum: '<S1>/Sum'
   */
  rtb_CyAlphaF = rtb_msr_idx_2 / rtb_Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  x[2] = rtIsInf(rtb_CyAlphaF);
  rtb_Switch2_g[2] = rtb_CyAlphaF;

  /* Product: '<S1>/Divide' */
  rtb_CyAlphaF = rtb_msr / rtb_Switch;

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Product: '<S1>/Divide'
   */
  x[3] = rtIsInf(rtb_CyAlphaF);
  rtb_Switch2_g[3] = rtb_CyAlphaF;

  /* Trigonometry: '<S1>/Atan2' */
  rtb_Switch = rt_atan2d_snf(rtb_Switch1, rtb_Switch);

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Constant: '<Root>/Constant11'
   *  Constant: '<Root>/Constant17'
   *  Constant: '<Root>/Constant18'
   *  Constant: '<Root>/Constant20'
   *  Delay: '<S7>/Delay One Step'
   *  Inport: '<Root>/P_max'
   *  Inport: '<Root>/R_max'
   *  Inport: '<Root>/efficiency'
   *  Inport: '<Root>/lamda2'
   *  Inport: '<Root>/om_fl'
   *  Inport: '<Root>/om_fr'
   *  Inport: '<Root>/om_rl'
   *  Inport: '<Root>/om_rr'
   *  Outport: '<Root>/Mz_Target'
   *  Outport: '<Root>/wheelA'
   *  Product: '<S7>/Product'
   *  Product: '<S7>/Product1'
   *  Switch: '<S16>/Switch'
   */
  rtb_Switch1 = ControlsMFE25_Y.Mz_Target;
  rtb_RelationalOperator = true;
  i = 0;
  exitg1 = false;
  while ((!exitg1) && (i < 4)) {
    if (!x[i]) {
      rtb_RelationalOperator = false;
      exitg1 = true;
    } else {
      i++;
    }
  }

  if (rtb_RelationalOperator) {
    rtb_Switch2_g[0] = 0.0;
    rtb_Switch2_g[1] = 0.0;
    rtb_Switch2_g[2] = 0.0;
    rtb_Switch2_g[3] = 0.0;
  }

  rtb_CyAlphaF = ((rtb_Switch2[0] + rtb_Switch2[1]) + rtb_Switch2[2]) +
    rtb_Switch2[3];
  V2 = rtb_Switch2[0];
  if (rtb_Switch2[0] < 0.0) {
    V2 = 1.0;
  }

  B1 = V2 / rtb_CyAlphaF;
  V2 = rtb_Switch2[1];
  if (rtb_Switch2[1] < 0.0) {
    V2 = 1.0;
  }

  rtb_IProdOut_tmp = V2 / rtb_CyAlphaF;
  V2 = rtb_Switch2[2];
  if (rtb_Switch2[2] < 0.0) {
    V2 = 1.0;
  }

  ss_gain = V2 / rtb_CyAlphaF;
  V2 = rtb_Switch2[3];
  if (rtb_Switch2[3] < 0.0) {
    V2 = 1.0;
  }

  memset(&A_0[0], 0, sizeof(real_T) << 4U);
  A_0[0] = sqrt(B1);
  A_0[5] = sqrt(rtb_IProdOut_tmp);
  A_0[10] = sqrt(ss_gain);
  A_0[15] = sqrt(V2 / rtb_CyAlphaF);
  if (rtIsNaN(ControlsMFE25_Y.Mz_Target)) {
    rtb_Switch1 = 0.0;
  }

  rtb_CyAlphaF = rtb_vy_model / 21.0;
  Switch2 /= 21.0;
  rtb_Switch1 = rtb_Switch1 / 77.967088607594931 / 21.0;
  V2 = cos(ControlsMFE25_Y.wheelA);
  B1 = sin(ControlsMFE25_Y.wheelA) * 0.82680000000000009;
  rtb_Switch2[0] = (-V2 * 1.15 / 2.0 + B1) * 67.797468354430379 * fmax(0.0, 1.0
    - rtb_Switch2_g[0]) / 77.967088607594931;
  rtb_Switch2[1] = (V2 * 1.15 / 2.0 + B1) * 67.797468354430379 * fmax(0.0, 1.0 -
    rtb_Switch2_g[1]) / 77.967088607594931;
  rtb_Switch2[2] = fmax(0.0, 1.0 - rtb_Switch2_g[2]) * -38.983544303797466 /
    77.967088607594931;
  rtb_Switch2[3] = fmax(0.0, 1.0 - rtb_Switch2_g[3]) * 38.983544303797466 /
    77.967088607594931;
  x0[0] = ControlsMFE25_DW.DelayOneStep_DSTATE[0] / 21.0;
  rtb_Switch2_g[0] = ControlsMFE25_U.om_fl * 13.39;
  x0[1] = ControlsMFE25_DW.DelayOneStep_DSTATE[1] / 21.0;
  rtb_Switch2_g[1] = ControlsMFE25_U.om_fr * 13.39;
  x0[2] = ControlsMFE25_DW.DelayOneStep_DSTATE[2] / 21.0;
  rtb_Switch2_g[2] = ControlsMFE25_U.om_rl * 13.39;
  x0[3] = ControlsMFE25_DW.DelayOneStep_DSTATE[3] / 21.0;
  rtb_Switch2_g[3] = ControlsMFE25_U.om_rr * 13.39;
  V2 = 0.0;
  if (s == 1.0) {
    V2 = ControlsMFE25_U.P_max * ControlsMFE25_U.efficiency;
    rtb_Switch2_g[0] = ControlsMFE25_U.om_fl * 13.39 * 21.0;
    rtb_Switch2_g[1] = ControlsMFE25_U.om_fr * 13.39 * 21.0;
    rtb_Switch2_g[2] = ControlsMFE25_U.om_rl * 13.39 * 21.0;
    rtb_Switch2_g[3] = ControlsMFE25_U.om_rr * 13.39 * 21.0;
  } else if (s == 0.0) {
    rtb_Switch2_g[0] *= 21.0;
    rtb_Switch2_g[1] *= 21.0;
    rtb_Switch2_g[2] *= 21.0;
    rtb_Switch2_g[3] *= 21.0;
  } else if (s == -1.0) {
    V2 = ControlsMFE25_U.efficiency * ControlsMFE25_U.R_max;
    rtb_Switch2_g[0] = -ControlsMFE25_U.om_fl * 13.39 * 21.0;
    rtb_Switch2_g[1] = -ControlsMFE25_U.om_fr * 13.39 * 21.0;
    rtb_Switch2_g[2] = -ControlsMFE25_U.om_rl * 13.39 * 21.0;
    rtb_Switch2_g[3] = -ControlsMFE25_U.om_rr * 13.39 * 21.0;
  }

  s = rtb_Switch * rtb_Switch * ControlsMFE25_U.lamda2;
  rtb_Switch = s * rtb_Switch1;
  ControlsMFE25_tic();
  for (i = 0; i < 4; i++) {
    for (jj = 0; jj < 4; jj++) {
      kBcol = i << 2;
      iy = jj + kBcol;
      A_1[iy] = 0.0;
      ix = jj << 2;
      rtb_Switch2_3[i + ix] = rtb_Switch2[i] * rtb_Switch2[jj];
      A_2[iy] = 0.0;
      rtb_Switch1 = A_0[ix] * A_0[kBcol];
      A_1[iy] += rtb_Switch1;
      A_2[iy] += rtb_Switch1;
      rtb_Switch1 = A_0[ix + 1] * A_0[kBcol + 1];
      A_1[iy] += rtb_Switch1;
      A_2[iy] += rtb_Switch1;
      rtb_Switch1 = A_0[ix + 2] * A_0[kBcol + 2];
      A_1[iy] += rtb_Switch1;
      A_2[iy] += rtb_Switch1;
      rtb_Switch1 = A_0[ix + 3] * A_0[kBcol + 3];
      A_1[iy] += rtb_Switch1;
      A_2[iy] += rtb_Switch1;
    }
  }

  for (i = 0; i <= 14; i += 2) {
    /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
     *  Inport: '<Root>/lamda1'
     */
    tmp_5 = _mm_loadu_pd(&A_2[i]);
    _mm_storeu_pd(&A_0[i], _mm_mul_pd(_mm_set1_pd(ControlsMFE25_U.lamda1), tmp_5));
  }

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   */
  if (rtb_LowerRelop1_nk_idx_0) {
    rtb_Switch2_p2_idx_0 = rtb_vy_model;
  }

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  rtb_Switch2_p2_idx_0 /= 21.0;

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   */
  if (rtb_LowerRelop1_nk_idx_1) {
    rtb_Switch2_p2_idx_1 = rtb_vy_model;
  }

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  rtb_Switch2_p2_idx_1 /= 21.0;

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   */
  if (rtb_LowerRelop1_nk_idx_2) {
    rtb_Switch2_p2_idx_2 = rtb_vy_model;
  }

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  rtb_Switch2_p2_idx_2 /= 21.0;

  /* Switch: '<S13>/Switch2' incorporates:
   *  RelationalOperator: '<S13>/LowerRelop1'
   */
  if (rtb_LowerRelop1_nk_idx_3) {
    rtb_Switch2_p2_idx_3 = rtb_vy_model;
  }

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' */
  rtb_vy_model = rtb_Switch2_p2_idx_3 / 21.0;
  for (i = 0; i <= 2; i += 2) {
    __m128d tmp_0;
    __m128d tmp_1;
    __m128d tmp_2;
    __m128d tmp_3;
    __m128d tmp_4;

    /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
     *  Inport: '<Root>/lamda3'
     */
    tmp_5 = _mm_loadu_pd(&A_0[i + 4]);
    tmp_0 = _mm_loadu_pd(&A_0[i]);
    tmp_1 = _mm_loadu_pd(&A_0[i + 8]);
    tmp_2 = _mm_loadu_pd(&A_0[i + 12]);
    tmp_3 = _mm_loadu_pd(&rtb_Switch2[i]);
    tmp_4 = _mm_loadu_pd(&x0[i]);
    _mm_storeu_pd(&den_d[i], _mm_add_pd(_mm_add_pd(_mm_add_pd(_mm_add_pd
      (_mm_add_pd(_mm_mul_pd(tmp_5, _mm_set1_pd(rtb_Switch2_p2_idx_1)),
                  _mm_mul_pd(tmp_0, _mm_set1_pd(rtb_Switch2_p2_idx_0))),
       _mm_mul_pd(tmp_1, _mm_set1_pd(rtb_Switch2_p2_idx_2))), _mm_mul_pd(tmp_2,
      _mm_set1_pd(rtb_vy_model))), _mm_mul_pd(_mm_set1_pd(rtb_Switch), tmp_3)),
      _mm_mul_pd(_mm_set1_pd(ControlsMFE25_U.lamda3), tmp_4)));
  }

  /* MATLAB Function: '<S7>/Torque Allocation QP Normalized' incorporates:
   *  Inport: '<Root>/lamda1'
   *  Inport: '<Root>/lamda3'
   */
  for (i = 0; i < 16; i++) {
    A_2[i] = ((ControlsMFE25_U.lamda1 * A_1[i] + s * rtb_Switch2_3[i]) +
              ControlsMFE25_U.lamda3 * (real_T)b_b[i]) * 2.0;
  }

  tmp[0] = -2.0 * den_d[0];
  Switch2_0[0] = Switch2;
  rtb_CyAlphaF_0[0] = rtb_CyAlphaF;
  tmp[1] = -2.0 * den_d[1];
  Switch2_0[1] = Switch2;
  rtb_CyAlphaF_0[1] = rtb_CyAlphaF;
  tmp[2] = -2.0 * den_d[2];
  Switch2_0[2] = Switch2;
  rtb_CyAlphaF_0[2] = rtb_CyAlphaF;
  tmp[3] = -2.0 * den_d[3];
  Switch2_0[3] = Switch2;
  rtb_CyAlphaF_0[3] = rtb_CyAlphaF;
  ControlsMFE25_quadprog(A_2, tmp, rtb_Switch2_g, V2, Switch2_0, rtb_CyAlphaF_0,
    x0, rtb_Switch2);
  rtb_Switch2[0] *= 21.0;
  rtb_Switch2[1] *= 21.0;
  rtb_Switch2[2] *= 21.0;
  rtb_Switch2[3] *= 21.0;
  ControlsMFE25_toc();

  /* Outport: '<Root>/wheelA_filtered' incorporates:
   *  DiscreteIntegrator: '<S292>/Integrator'
   */
  ControlsMFE25_Y.wheelA_filtered = ControlsMFE25_DW.Integrator_DSTATE;

  /* Outport: '<Root>/kalman_vx' */
  ControlsMFE25_Y.kalman_vx = rtb_vx_est[0];

  /* Outport: '<Root>/kalman_vy' */
  ControlsMFE25_Y.kalman_vy = rtb_vx_est[1];

  /* Outport: '<Root>/yaw_rate_ref' */
  ControlsMFE25_Y.yaw_rate_ref = rtb_Product1_c;

  /* Outport: '<Root>/Mz_FF' */
  ControlsMFE25_Y.Mz_FF = rtb_Product_j;

  /* Outport: '<Root>/Mz_PID' */
  ControlsMFE25_Y.Mz_PID = w_prime_n;

  /* UnitDelay: '<S9>/Delay Input2' */
  V2 = ControlsMFE25_DW.DelayInput2_DSTATE[0];

  /* Sum: '<S9>/Difference Inputs2' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   *  Sum: '<S9>/Difference Inputs1'
   */
  rtb_CyAlphaF = (rtb_Switch2[0] - V2) + V2;

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  Inport: '<Root>/om_fl'
   */
  rtb_Product_j = rtb_CyAlphaF * ControlsMFE25_U.om_fl;

  /* Sum: '<S9>/Difference Inputs1' */
  rtb_Switch2_g[0] = rtb_CyAlphaF;

  /* UnitDelay: '<S9>/Delay Input2' */
  V2 = ControlsMFE25_DW.DelayInput2_DSTATE[1];

  /* Sum: '<S9>/Difference Inputs2' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   *  Sum: '<S9>/Difference Inputs1'
   */
  rtb_CyAlphaF = (rtb_Switch2[1] - V2) + V2;

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  Inport: '<Root>/om_fr'
   */
  rtb_Product_j += rtb_CyAlphaF * ControlsMFE25_U.om_fr;

  /* Sum: '<S9>/Difference Inputs1' */
  rtb_Switch2_g[1] = rtb_CyAlphaF;

  /* UnitDelay: '<S9>/Delay Input2' */
  V2 = ControlsMFE25_DW.DelayInput2_DSTATE[2];

  /* Sum: '<S9>/Difference Inputs2' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   *  Sum: '<S9>/Difference Inputs1'
   */
  rtb_CyAlphaF = (rtb_Switch2[2] - V2) + V2;

  /* DotProduct: '<S1>/Dot Product' incorporates:
   *  Inport: '<Root>/om_rl'
   */
  rtb_Product_j += rtb_CyAlphaF * ControlsMFE25_U.om_rl;

  /* Sum: '<S9>/Difference Inputs1' */
  rtb_Switch2_g[2] = rtb_CyAlphaF;

  /* UnitDelay: '<S9>/Delay Input2' */
  V2 = ControlsMFE25_DW.DelayInput2_DSTATE[3];

  /* Sum: '<S9>/Difference Inputs2' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   *  Sum: '<S9>/Difference Inputs1'
   */
  rtb_CyAlphaF = (rtb_Switch2[3] - V2) + V2;

  /* Outport: '<Root>/tau1' */
  ControlsMFE25_Y.tau1 = rtb_Switch2_g[0];

  /* Outport: '<Root>/tau2' */
  ControlsMFE25_Y.tau2 = rtb_Switch2_g[1];

  /* Outport: '<Root>/tau3' */
  ControlsMFE25_Y.tau3 = rtb_Switch2_g[2];

  /* Outport: '<Root>/tau4' */
  ControlsMFE25_Y.tau4 = rtb_CyAlphaF;

  /* Product: '<S1>/Product2' incorporates:
   *  Constant: '<Root>/Constant18'
   *  DotProduct: '<S1>/Dot Product'
   *  Inport: '<Root>/om_rr'
   */
  w_prime_n = (rtb_CyAlphaF * ControlsMFE25_U.om_rr + rtb_Product_j) * 13.39;

  /* Outport: '<Root>/Pmech' */
  ControlsMFE25_Y.Pmech = w_prime_n;

  /* Outport: '<Root>/Pelect_estimated' incorporates:
   *  Inport: '<Root>/efficiency'
   *  Product: '<S1>/Product4'
   */
  ControlsMFE25_Y.Pelect_estimated = w_prime_n * ControlsMFE25_U.efficiency;

  /* Outport: '<Root>/fz_calc_fl' */
  ControlsMFE25_Y.fz_calc_fl = rtb_Saturation_idx_0;

  /* Outport: '<Root>/fz_calc_fr' */
  ControlsMFE25_Y.fz_calc_fr = rtb_Saturation_idx_1;

  /* Outport: '<Root>/fz_calc_rl' */
  ControlsMFE25_Y.fz_calc_rl = rtb_Saturation_idx_2;

  /* Outport: '<Root>/fz_calc_rr' */
  ControlsMFE25_Y.fz_calc_rr = rtb_Saturation_idx_3;

  /* Outport: '<Root>/msr_ref_rr' */
  ControlsMFE25_Y.msr_ref_rr = rtb_reference_idx_0;

  /* Outport: '<Root>/msr_actual_fl' */
  ControlsMFE25_Y.msr_actual_fl = rtb_msr_idx_0;

  /* Outport: '<Root>/msr_actual_fr' */
  ControlsMFE25_Y.msr_actual_fr = rtb_msr_idx_1;

  /* Outport: '<Root>/msr_actual_rl' */
  ControlsMFE25_Y.msr_actual_rl = rtb_msr_idx_2;

  /* Outport: '<Root>/msr_actual_rr' */
  ControlsMFE25_Y.msr_actual_rr = rtb_msr;

  /* Outport: '<Root>/Long_FF_fl' */
  ControlsMFE25_Y.Long_FF_fl = slip_idx_0;

  /* Outport: '<Root>/Long_FF_fr' */
  ControlsMFE25_Y.Long_FF_fr = slip_idx_1;

  /* Outport: '<Root>/Long_FF_rl' */
  ControlsMFE25_Y.Long_FF_rl = slip_idx_2;

  /* Outport: '<Root>/Long_FF_rr' */
  ControlsMFE25_Y.Long_FF_rr = slip;

  /* Outport: '<Root>/Long_PID_fl' */
  ControlsMFE25_Y.Long_PID_fl = lty;

  /* Outport: '<Root>/Long_PID_fr' */
  ControlsMFE25_Y.Long_PID_fr = rtb_Switch2_i;

  /* Outport: '<Root>/Long_PID_rl' */
  ControlsMFE25_Y.Long_PID_rl = rtb_Switch2_h;

  /* Outport: '<Root>/Long_PID_rr' */
  ControlsMFE25_Y.Long_PID_rr = rtb_Switch2_jw;

  /* Update for DiscreteIntegrator: '<S292>/Integrator' incorporates:
   *  Constant: '<S287>/Time constant'
   *  MinMax: '<S287>/Max'
   *  Outport: '<Root>/wheelA'
   *  Product: '<S4>/1//T'
   *  Sum: '<S4>/Sum1'
   */
  ControlsMFE25_DW.Integrator_IC_LOADING = 0U;
  ControlsMFE25_DW.Integrator_DSTATE += 1.0 / fmax(ControlsMFE25_B.Probe[0], 0.1)
    * (ControlsMFE25_Y.wheelA - ControlsMFE25_DW.Integrator_DSTATE) * 0.005;
  ControlsMFE25_DW.Integrator_PrevResetState = (int8_T)rtb_Compare;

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
  ControlsMFE25_DW.Filter_DSTATE += 0.005 * lift;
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
  ControlsMFE25_DW.Integrator_DSTATE_k = 0.5 * rtb_SumFdbk + Integrator;

  /* Update for DiscreteIntegrator: '<S160>/Filter' incorporates:
   *  DiscreteIntegrator: '<S165>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_k += 0.005 * rtb_NProdOut_h;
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
  ControlsMFE25_DW.Integrator_DSTATE_p = 0.5 * rtb_SumFdbk_c + Integrator_n;

  /* Update for DiscreteIntegrator: '<S212>/Filter' incorporates:
   *  DiscreteIntegrator: '<S217>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_f += 0.005 * rtb_NProdOut_e;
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
  ControlsMFE25_DW.Integrator_DSTATE_kg = 0.5 * rtb_SumFdbk_cv + Integrator_h;

  /* Update for DiscreteIntegrator: '<S264>/Filter' incorporates:
   *  DiscreteIntegrator: '<S269>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_d += 0.005 * rtb_Filter_p;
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
  ControlsMFE25_DW.Integrator_DSTATE_o = 0.5 * rtb_SumFdbk_l + Integrator_n2;

  /* Update for DiscreteIntegrator: '<S50>/Filter' incorporates:
   *  DiscreteIntegrator: '<S55>/Integrator'
   *  Inport: '<Root>/ResetSignal'
   */
  ControlsMFE25_DW.Filter_DSTATE_c += 0.005 * K_ratio;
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
  ControlsMFE25_DW.Integrator_DSTATE_a = 0.5 * rtb_IProdOut + B0;

  /* Update for Delay: '<S7>/Delay One Step' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   */
  ControlsMFE25_DW.DelayOneStep_DSTATE[0] = rtb_Switch2[0];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[0] = rtb_Switch2_g[0];

  /* Update for Delay: '<S7>/Delay One Step' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   */
  ControlsMFE25_DW.DelayOneStep_DSTATE[1] = rtb_Switch2[1];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[1] = rtb_Switch2_g[1];

  /* Update for Delay: '<S7>/Delay One Step' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   */
  ControlsMFE25_DW.DelayOneStep_DSTATE[2] = rtb_Switch2[2];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[2] = rtb_Switch2_g[2];

  /* Update for Delay: '<S7>/Delay One Step' incorporates:
   *  MATLAB Function: '<S7>/Torque Allocation QP Normalized'
   */
  ControlsMFE25_DW.DelayOneStep_DSTATE[3] = rtb_Switch2[3];

  /* Update for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[3] = rtb_CyAlphaF;
}

/* Model initialize function */
void ControlsMFE25_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  /* initialize error status */
  rtmSetErrorStatus(ControlsMFE25_M, (NULL));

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

  /* Start for Probe: '<S287>/Probe' */
  ControlsMFE25_B.Probe[0] = 0.005;
  ControlsMFE25_B.Probe[1] = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S292>/Integrator' */
  ControlsMFE25_DW.Integrator_PrevResetState = 0;
  ControlsMFE25_DW.Integrator_IC_LOADING = 1U;

  /* InitializeConditions for Delay: '<S15>/Delay4' */
  ControlsMFE25_DW.Delay4_DSTATE = 0.0;

  /* InitializeConditions for Delay: '<S15>/Delay3' */
  ControlsMFE25_DW.Delay3_DSTATE[0] = 0.0;
  ControlsMFE25_DW.Delay3_DSTATE[1] = 0.0;

  /* InitializeConditions for Delay: '<S15>/Delay2' */
  ControlsMFE25_DW.Delay2_DSTATE[0] = 0.0;
  ControlsMFE25_DW.Delay2_DSTATE[1] = 0.0;
  ControlsMFE25_DW.Delay2_DSTATE[2] = 0.0;

  /* InitializeConditions for DiscreteIntegrator: '<S108>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE = 0.0;
  ControlsMFE25_DW.Filter_PrevResetState = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S113>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_k = 0.0;
  ControlsMFE25_DW.Integrator_PrevResetState_n = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S160>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_k = 0.0;
  ControlsMFE25_DW.Filter_PrevResetState_a = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S165>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_p = 0.0;
  ControlsMFE25_DW.Integrator_PrevResetState_e = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S212>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_f = 0.0;
  ControlsMFE25_DW.Filter_PrevResetState_k = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S217>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_kg = 0.0;
  ControlsMFE25_DW.Integrator_PrevResetState_f = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S264>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_d = 0.0;
  ControlsMFE25_DW.Filter_PrevResetState_p = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S269>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_o = 0.0;
  ControlsMFE25_DW.Integrator_PrevResetState_m = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S50>/Filter' */
  ControlsMFE25_DW.Filter_DSTATE_c = 0.0;
  ControlsMFE25_DW.Filter_PrevResetState_ag = 2;

  /* InitializeConditions for DiscreteIntegrator: '<S55>/Integrator' */
  ControlsMFE25_DW.Integrator_DSTATE_a = 0.0;
  ControlsMFE25_DW.Integrator_PrevResetState_nn = 2;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[0] = 0.0;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[0] = 0.5;

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[0] = 0.0;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[1] = 0.0;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[1] = 0.5;

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[1] = 0.0;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[2] = 0.0;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[2] = 0.5;

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[2] = 0.0;

  /* InitializeConditions for Delay: '<S15>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE[3] = 0.0;

  /* InitializeConditions for Delay: '<S7>/Delay One Step' */
  ControlsMFE25_DW.DelayOneStep_DSTATE[3] = 0.5;

  /* InitializeConditions for UnitDelay: '<S9>/Delay Input2' */
  ControlsMFE25_DW.DelayInput2_DSTATE[3] = 0.0;

  /* SystemInitialize for MATLAB Function: '<S15>/MATLAB Function2' */
  ControlsMFE25_DW.is_initialized_not_empty = false;

  /* SystemInitialize for Atomic SubSystem: '<S11>/Subsystem' */
  /* InitializeConditions for UnitDelay: '<S296>/Delay1' */
  ControlsMFE25_DW.Delay1_DSTATE_p = 0.0;

  /* InitializeConditions for UnitDelay: '<S296>/Delay2' */
  ControlsMFE25_DW.Delay2_DSTATE_e = 0.0;

  /* InitializeConditions for UnitDelay: '<S296>/Delay3' */
  ControlsMFE25_DW.Delay3_DSTATE_c = 0.0;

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
