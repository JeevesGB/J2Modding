// FUN_0048e32d at 0048e32d

void FUN_0048e32d(float param_1)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *extraout_ECX;
  int extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  void *extraout_ECX_03;
  void *pvVar7;
  int *unaff_EDI;
  bool bVar8;
  float fVar9;
  
  if (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 0x139a4) != 0) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x3ac) != 0) {
    return;
  }
  iVar2 = unaff_EDI[1];
  bVar8 = iVar2 == 0;
  iVar5 = FUN_0048df14(param_1);
  unaff_EDI[1] = iVar5;
  if (iVar5 == 0) {
    return;
  }
  fVar9 = 0.0;
  unaff_EDI[6] = 0;
  if (iVar2 == 0) {
    unaff_EDI[5] = 0;
    unaff_EDI[4] = 0;
  }
  fVar1 = (float)unaff_EDI[7];
  unaff_EDI[7] = (int)(fVar1 - param_1);
  if (fVar1 - param_1 < 0.0) {
    unaff_EDI[7] = 0;
  }
  iVar2 = *unaff_EDI;
  if (*(int *)(iVar2 + 0xf4) == 0) {
    if ((*(int *)(*(int *)(iVar2 + 0x14) + 0x1b0) == 1) && ((float)unaff_EDI[7] == 0.0)) {
      bVar3 = true;
      pvVar7 = extraout_ECX;
    }
    else {
      bVar3 = false;
      bVar4 = FUN_0048e09b(extraout_ECX);
      pvVar7 = extraout_ECX_03;
      if ((CONCAT31(extraout_var_00,bVar4) != 0) &&
         ((*(int *)(*unaff_EDI + 600) == 0 ||
          (fVar9 = *(float *)(*unaff_EDI + 0x25c), 1000.0 <= fVar9)))) goto LAB_0048e528;
    }
    iVar2 = *(int *)(*unaff_EDI + 600);
    unaff_EDI[2] = iVar2;
    fVar9 = DAT_00789ac4;
    if (iVar2 != 0) {
      fVar9 = 1.0;
    }
  }
  else {
    fVar1 = (float)unaff_EDI[5];
    unaff_EDI[5] = (int)(fVar1 - param_1);
    pvVar7 = *(void **)(iVar2 + 0x14);
    if ((*(int *)((int)pvVar7 + 0x1b0) != 2) || (bVar3 = true, (float)unaff_EDI[7] != 0.0)) {
      bVar3 = false;
    }
    if ((0.0 <= fVar1 - param_1) && (!bVar3)) {
      FUN_0040e148((int)pvVar7);
      piVar6 = FUN_00414bc8(extraout_ECX_00);
      FUN_004857aa(*piVar6,*(undefined4 *)(*(int *)(*piVar6 + 0x14) + 8));
      fVar1 = *(float *)(*unaff_EDI + 0x2c4);
      pvVar7 = extraout_ECX_01;
      if (((*(int *)(*(int *)(*unaff_EDI + 0x14) + 0x1b0) == 1) || (unaff_EDI[2] != 0)) ||
         ((DAT_0078b7a0 <= ABS(fVar1) &&
          ((((fVar1 <= 0.0 || (-100.0 <= fVar9)) && ((0.0 <= fVar1 || (fVar9 <= 100.0)))) ||
           (bVar4 = FUN_0048e09b(extraout_ECX_01), pvVar7 = extraout_ECX_02,
           CONCAT31(extraout_var,bVar4) == 0)))))) goto LAB_0048e528;
      fVar9 = 0.0;
    }
  }
  bVar8 = true;
  unaff_EDI[5] = (int)fVar9;
LAB_0048e528:
  FUN_0048e220(pvVar7,(int)unaff_EDI,unaff_EDI[4]);
  unaff_EDI[4] = (int)fVar9;
  if (bVar8) {
    FUN_0048e11b();
    unaff_EDI[3] = (int)fVar9;
    if (bVar3) {
      unaff_EDI[7] = 0x3f800000;
    }
  }
  return;
}

