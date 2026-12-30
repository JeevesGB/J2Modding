// FUN_006b9c40 at 006b9c40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_006b9c40(double param_1,double *param_2)

{
  ushort uVar1;
  double *pdVar2;
  uint uVar3;
  int iVar4;
  ushort in_FPUControlWord;
  float10 fVar5;
  ulonglong uVar6;
  double dVar7;
  undefined4 uVar8;
  
  if ((DAT_007e0504 != 0) && ((MXCSR & 0x1f80) == 0x1f80 && (in_FPUControlWord & 0x7f) == 0x7f)) {
    uVar3 = (uint)((ulonglong)((longlong)param_1 << 1) >> 0x35);
    dVar7 = (double)(((ulonglong)param_1 >> (ulonglong)(0x433 - uVar3)) <<
                    (ulonglong)(0x433 - uVar3));
    if (uVar3 < 0x3ff) {
      *param_2 = (double)((ulonglong)param_1 & 0x8000000000000000);
      return (float10)param_1;
    }
    if (uVar3 < 0x433) {
      *param_2 = dVar7;
      return (float10)(double)((ulonglong)(param_1 - dVar7) |
                              (ulonglong)param_1 & 0x8000000000000000);
    }
    if (uVar3 != 0x7ff) {
      *param_2 = param_1;
      fVar5 = (float10)0;
      if (0x7ff < (uint)((ulonglong)param_1 >> 0x34)) {
        fVar5 = -fVar5;
      }
      return fVar5;
    }
    *param_2 = param_1 + param_1;
    uVar6 = -(ulonglong)((double)((ulonglong)(param_1 + param_1) & 0xfffffffffffff) != 0.0);
    dVar7 = (double)((ulonglong)param_1 & (uVar6 | 0x8000000000000000));
    if ((short)uVar6 != 0) {
      ___libm_error_support(&param_1,(undefined8 *)&param_2,(double *)&stack0xfffffff4,0x3ef);
      return (float10)dVar7;
    }
    return (float10)dVar7;
  }
  uVar3 = __ctrlfp();
  __ctrlfp();
  pdVar2 = param_2;
  uVar1 = param_1._6_2_;
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    *param_2 = _DAT_007667e0;
    iVar4 = __sptype((int)param_1._0_6_,(uint)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20));
    uVar8 = (undefined4)param_1._0_6_;
    if (0 < iVar4) {
      if (iVar4 < 3) {
        *pdVar2 = (double)CONCAT26(param_1._6_2_,param_1._0_6_);
        dVar7 = __copysign(0.0,(double)CONCAT44((int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20)
                                                ,uVar8));
        param_1._0_6_ = SUB86(dVar7,0);
        param_1._6_2_ = (ushort)((ulonglong)dVar7 >> 0x30);
        __ctrlfp();
        goto LAB_006c2452;
      }
      if (iVar4 == 3) {
        *pdVar2 = (double)CONCAT26(param_1._6_2_,param_1._0_6_);
        fVar5 = __handle_qnan1(0x1c,(double)CONCAT44((int)(CONCAT26(param_1._6_2_,param_1._0_6_) >>
                                                          0x20),uVar8));
        return fVar5;
      }
    }
    dVar7 = (double)CONCAT26(param_1._6_2_,param_1._0_6_) + 1.0;
    *pdVar2 = dVar7;
    fVar5 = (float10)__except1(8,0x1c,CONCAT44((int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20),
                                               uVar8),dVar7,uVar3);
  }
  else {
    fVar5 = __frnd((double)CONCAT44((int)(CONCAT26(param_1._6_2_,param_1._0_6_) >> 0x20),
                                    (int)param_1._0_6_));
    *param_2 = (double)fVar5;
    dVar7 = (double)((float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_) - fVar5);
    param_1._0_6_ = SUB86(dVar7,0);
    param_1._6_2_ = (ushort)((ulonglong)dVar7 >> 0x30);
    if (dVar7 == 0.0) {
      param_1._6_2_ = param_1._6_2_ | uVar1 & 0x8000;
    }
    __ctrlfp();
LAB_006c2452:
    fVar5 = (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
  }
  return fVar5;
}

