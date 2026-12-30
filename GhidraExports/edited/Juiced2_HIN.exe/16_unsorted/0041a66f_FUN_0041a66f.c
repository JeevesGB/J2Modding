// FUN_0041a66f at 0041a66f

void FUN_0041a66f(float param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float extraout_ECX;
  float extraout_ECX_00;
  float extraout_ECX_01;
  int unaff_EDI;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar4 = DAT_007992a8;
  fVar8 = 0.3;
  fVar9 = 0.05;
  iVar6 = *(int *)(unaff_EDI + 0x44);
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    fVar8 = 1.2;
    fVar9 = 0.5;
  }
  fVar7 = 0.0;
  if (iVar6 == 0) {
    iVar2 = *(int *)(unaff_EDI + 0xc);
    if (fVar8 < *(float *)(iVar2 + 0x1f8)) {
      fVar7 = *(float *)(iVar2 + 0x1f8);
    }
    if (fVar8 < *(float *)(iVar2 + 500)) {
      fVar7 = *(float *)(iVar2 + 500);
    }
    if (fVar9 < *(float *)(iVar2 + 0x1fc)) {
      fVar7 = *(float *)(iVar2 + 0x1fc) + 0.2;
    }
  }
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    if (fVar7 == 0.0) {
      fVar8 = *(float *)(unaff_EDI + 0x38);
      if (2.0 < fVar8) {
        fVar8 = 2.0;
      }
      fVar8 = fVar8 - param_1 * 2.0;
      *(float *)(unaff_EDI + 0x38) = fVar8;
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      *(float *)(unaff_EDI + 0x38) = fVar8;
    }
    else {
      *(float *)(unaff_EDI + 0x38) = *(float *)(unaff_EDI + 0x38) + param_1;
    }
  }
  FUN_004196bf();
  fVar9 = ABS(*(float *)(*(int *)(*(int *)(unaff_EDI + 0xc) + 0x1a8) + 0xe88));
  fVar8 = fVar9;
  if (iVar6 == 0) {
    if (*(int *)(*(int *)(unaff_EDI + 0xc) + 0x1b0) != 0) {
      FUN_004196bf();
    }
    piVar1 = (int *)(unaff_EDI + 0x18);
    fVar8 = 0.0;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *piVar1 = 0;
    }
    if (1.0 < *(float *)(*(int *)(unaff_EDI + 0xc) + 0x1b8)) {
      *piVar1 = 4;
    }
    if ((0 < *piVar1) &&
       (pfVar5 = (float *)(*(int *)(unaff_EDI + 0x10) + 0x168), *pfVar5 <= 1.0 && *pfVar5 != 1.0)) {
      *pfVar5 = 1.0;
    }
    if ((*(int *)(*(int *)(unaff_EDI + 0xc) + 0x1bc) != 0) &&
       (pfVar5 = (float *)(*(int *)(unaff_EDI + 0x10) + 0x168), *pfVar5 <= 1.0 && *pfVar5 != 1.0)) {
      *pfVar5 = 1.0;
    }
    if (*(int *)(*(int *)(unaff_EDI + 0xc) + 100) != 0) {
      fVar8 = 1.0;
      if (*(int *)(iVar4 + 0xc) != 0) {
        fVar8 = 0.5;
      }
      pfVar5 = (float *)(*(int *)(unaff_EDI + 0x10) + 0x168);
      fVar8 = *(float *)(*(int *)(unaff_EDI + 0xc) + 0x68) * fVar8;
      if (*pfVar5 <= fVar8 && fVar8 != *pfVar5) {
        *pfVar5 = fVar8;
      }
      FUN_004196bf();
      fVar8 = extraout_ECX;
    }
    if (((*(int *)(*(int *)(unaff_EDI + 0xc) + 0x220) != 0) && (2.0 < fVar9)) &&
       (pfVar5 = (float *)(*(int *)(unaff_EDI + 0x10) + 0x168), *pfVar5 <= 1.0 && *pfVar5 != 1.0)) {
      *pfVar5 = 1.0;
    }
    if (((0.0 < *(float *)(*(int *)(unaff_EDI + 0xc) + 600)) &&
        (FUN_004196bf(), fVar8 = extraout_ECX_00, *(int *)(*(int *)(unaff_EDI + 0xc) + 0x260) != 0))
       && (pfVar5 = (float *)(*(int *)(unaff_EDI + 0x10) + 0x168), *pfVar5 <= 1.0 && *pfVar5 != 1.0)
       ) {
      *pfVar5 = 1.0;
    }
  }
  iVar6 = *(int *)(unaff_EDI + 0xc);
  if (iVar6 != 0) {
    pfVar5 = (float *)(*(int *)(iVar6 + 0x270) + 0x164);
    if (((*pfVar5 <= DAT_0078f290 && DAT_0078f290 != *pfVar5) ||
        (*(int *)(*(int *)(iVar6 + 0x274) + 0x30) != 0)) ||
       (*(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) + 0x18) != 0)) {
      iVar6 = *(int *)(unaff_EDI + 0x10);
      *(undefined4 *)(iVar6 + 0x168) = 0;
      *(undefined4 *)(iVar6 + 0x16c) = 0;
    }
    FUN_00401841();
    fVar8 = extraout_ECX_01;
  }
  puVar3 = *(undefined4 **)(*(int *)(DAT_007a08e8 + 0x48) + 0x28);
  iVar6 = FUN_0041bced(fVar8,puVar3);
  if ((iVar6 != 0) || (puVar3[6] != 0)) {
    iVar6 = *(int *)(unaff_EDI + 0x10);
    *(undefined4 *)(iVar6 + 0x168) = 0;
    *(undefined4 *)(iVar6 + 0x16c) = 0;
    FUN_00401841();
  }
  return;
}

