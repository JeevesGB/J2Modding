// __modf_default at 006c2350

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __modf_default
   
   Library: Visual Studio 2005 Release */

float10 __cdecl __modf_default(double param_1,double *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  double dVar5;
  
  uVar1 = param_1._6_2_;
  uVar2 = __ctrlfp();
  __ctrlfp();
  if ((param_1._6_2_ & 0x7ff0) == 0x7ff0) {
    *param_2 = _DAT_007667e0;
    iVar3 = __sptype(SUB84(param_1,0),(uint)((ulonglong)param_1 >> 0x20));
    if (0 < iVar3) {
      if (iVar3 < 3) {
        *param_2 = param_1;
        dVar5 = __copysign(0.0,param_1);
        param_1._0_6_ = SUB86(dVar5,0);
        param_1._6_2_ = (ushort)((ulonglong)dVar5 >> 0x30);
        __ctrlfp();
        goto LAB_006c2452;
      }
      if (iVar3 == 3) {
        *param_2 = param_1;
        fVar4 = __handle_qnan1(0x1c,param_1);
        return fVar4;
      }
    }
    *param_2 = param_1 + 1.0;
    fVar4 = (float10)__except1(8,0x1c,param_1,param_1 + 1.0,uVar2);
  }
  else {
    fVar4 = __frnd(param_1);
    *param_2 = (double)fVar4;
    dVar5 = (double)((float10)param_1 - fVar4);
    param_1._0_6_ = SUB86(dVar5,0);
    param_1._6_2_ = (ushort)((ulonglong)dVar5 >> 0x30);
    if (dVar5 == 0.0) {
      param_1._6_2_ = param_1._6_2_ | uVar1 & 0x8000;
    }
    __ctrlfp();
LAB_006c2452:
    fVar4 = (float10)(double)CONCAT26(param_1._6_2_,param_1._0_6_);
  }
  return fVar4;
}

