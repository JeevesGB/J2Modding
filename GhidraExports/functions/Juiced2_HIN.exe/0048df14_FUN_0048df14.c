// FUN_0048df14 at 0048df14

undefined4 FUN_0048df14(float param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_EDX;
  int *unaff_ESI;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar4 = *unaff_ESI;
  iVar1 = *(int *)(iVar4 + 0x14);
  if (*(int *)(iVar1 + 0x98) != 2) {
    return 0;
  }
  iVar2 = *(int *)(iVar4 + 0x26c);
  if ((0 < iVar2) && ((iVar2 < 3 || (iVar2 == 6)))) {
    unaff_ESI[6] = 0;
    return 0;
  }
  fVar9 = *(float *)(iVar4 + 0x2c0);
  fVar7 = 0.0;
  if ((fVar9 < 0.0) &&
     (((float)unaff_ESI[5] != 0.0 || ((fVar9 < 0.0 && (*(int *)(iVar4 + 0x5c) != 0)))))) {
    return 1;
  }
  iVar3 = unaff_ESI[1];
  if (iVar3 == 0) {
    fVar8 = 1.341;
  }
  else {
    fVar8 = 8.94;
  }
  if (fVar9 <= fVar8) {
    fVar9 = *(float *)(iVar4 + 0x2c4);
    iVar4 = FUN_0048faa8(iVar2);
    if (iVar4 == 0) {
      fVar7 = 0.7853982;
      if ((*(int *)(*(int *)(*(int *)(extraout_EDX + 0xc) + 0x10) + 0x38) != 0) &&
         (iVar4 = FUN_004872a5(extraout_EDX), iVar4 == 0)) {
        fVar7 = 1.134464;
      }
      if (iVar3 != 0) {
        fVar7 = DAT_0078b7a0;
      }
      if (fVar7 < ABS(fVar9)) {
        return 1;
      }
    }
    else {
      if (fVar7 <= fVar9) {
        fVar8 = fVar7;
        if (fVar7 < fVar9) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      if (fVar7 <= *(float *)(extraout_EDX + 0xb8)) {
        if (fVar7 < *(float *)(extraout_EDX + 0xb8)) {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      fVar9 = ABS(fVar9);
      if (fVar8 == fVar7) {
        bVar6 = fVar9 == 1.6580628;
        bVar5 = fVar9 < 1.6580628;
      }
      else {
        bVar6 = fVar9 == 0.7853982;
        bVar5 = fVar9 < 0.7853982;
      }
      if (!bVar5 && !bVar6) {
        return 1;
      }
    }
    fVar9 = DAT_0078b7c4;
    if ((*(int *)(iVar1 + 0x1b0) != 0) ||
       (fVar7 = (float)unaff_ESI[6], unaff_ESI[6] = (int)(fVar7 + param_1), fVar9 < fVar7 + param_1)
       ) {
      return 1;
    }
  }
  return 0;
}

