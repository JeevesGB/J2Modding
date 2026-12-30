// FUN_008ef5fe at 008ef5fe

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_008ef5fe(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  undefined1 in_XMM0 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  double local_c;
  
  iVar4 = 0;
  while( true ) {
    uVar2 = (uint)(ushort)(in_XMM0._6_2_ >> 4);
    dVar7 = (double)(in_XMM0._0_8_ & (ulonglong)_DAT_00ca9320 | (ulonglong)DAT_00ca9380);
    dVar8 = (double)(in_XMM0._0_8_ & uRam00ca9328 | (ulonglong)dRam00ca9388);
    uVar1 = SUB82(_DAT_00ca9330 + dVar7,0) & 0x7f0;
    dVar11 = (double)(uRam00ca9348 & (ulonglong)dVar8);
    dVar10 = (double)(_DAT_00ca9340 & (ulonglong)dVar7) * *(double *)(&DAT_00ca9400 + uVar1) -
             DAT_00ca9380;
    dVar7 = (dVar7 - (double)(_DAT_00ca9340 & (ulonglong)dVar7)) *
            *(double *)(&DAT_00ca9400 + uVar1);
    dVar9 = (dVar8 - dVar11) * *(double *)(uVar1 + 0xca9408);
    dVar8 = dVar7 + dVar10;
    in_XMM0._8_8_ = dVar9 + (dVar11 * *(double *)(uVar1 + 0xca9408) - dRam00ca9388);
    uVar3 = uVar2 - 1;
    if (uVar3 < 0x7fe) {
      iVar4 = (uVar2 - 0x3ff) + iVar4;
      dVar11 = (double)iVar4;
      iVar5 = 0;
      if (uVar1 + iVar4 * 0x400 == 0) {
        iVar5 = 0x10;
      }
      return (float10)(((_DAT_00ca93d0 * dVar8 + _DAT_00ca93e0) * dVar8 + _DAT_00ca93f0) *
                       dVar8 * dVar8 * dVar8 * dVar8 * dVar8 +
                       ((dRam00ca93d8 * in_XMM0._8_8_ + dRam00ca93e8) * in_XMM0._8_8_ + dRam00ca93f8
                       ) * in_XMM0._8_8_ * in_XMM0._8_8_ +
                       *(double *)(uVar1 + 0xca9818) + dVar11 * dRam00ca9358 +
                       (double)((ulonglong)dVar9 & *(ulonglong *)(iVar5 + 0xca9368)) +
                      *(double *)(&DAT_00ca9810 + uVar1) + dVar10 + dVar11 * _DAT_00ca9350 +
                      (double)((ulonglong)dVar7 & *(ulonglong *)(&DAT_00ca9360 + iVar5)));
    }
    local_c = (double)-(ulonglong)(_DAT_00ca9390 == param_1);
    if (SUB82(local_c,0) != 0) break;
    if (uVar3 != 0xffffffff) {
      if (uVar3 < 0x7ff) {
        if (DAT_00ca9380 ==
            (double)((ulonglong)param_1 & (ulonglong)_DAT_00ca9320 | (ulonglong)DAT_00ca9380)) {
          return (float10)_DAT_00ca93b8;
        }
        uVar6 = 1000;
        local_c = _DAT_00ca9320;
      }
      else if (((uVar2 & 0x7ff) < 0x7ff) ||
              (SUB84(param_1,0) == 0 && ((ulonglong)param_1 & 0xfffff00000000) == 0)) {
        local_c = -NAN;
        uVar6 = 3;
      }
      else {
        uVar6 = 1000;
      }
      goto LAB_008ef7f2;
    }
    in_XMM0._0_8_ = param_1 * DAT_00ca93a0;
    iVar4 = -0x34;
  }
  uVar6 = 2;
  local_c = DAT_00ca93b0;
LAB_008ef7f2:
  FUN_008efb53(&param_1,&param_1,&local_c,uVar6);
  return (float10)local_c;
}

