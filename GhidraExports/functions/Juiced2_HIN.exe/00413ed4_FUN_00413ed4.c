// FUN_00413ed4 at 00413ed4

void FUN_00413ed4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  
  iVar6 = DAT_007a08e8;
  iVar5 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  if (*(int *)(iVar5 + 0x360) == 0) {
    return;
  }
  if ((*(float *)(param_1 + 0x344) != 1.0) || (*(float *)(param_1 + 0x1d4) != 1.0)) {
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x1f0) - *(float *)(param_1 + 0x354);
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x200) - *(float *)(param_1 + 0x364);
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x210) - *(float *)(param_1 + 0x374);
    return;
  }
  fVar9 = *(float *)(iVar5 + 0x374);
  fVar1 = *(float *)(iVar5 + 0x368);
  fVar2 = *(float *)(iVar5 + 0x364);
  fVar3 = *(float *)(iVar5 + 0x36c);
  fVar4 = *(float *)(iVar5 + 0x370);
  *(float *)(param_1 + 0x490) =
       (*(float *)(param_1 + 0x48c) - *(float *)(param_1 + 0x490)) *
       *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 8.0 + *(float *)(param_1 + 0x490);
  fVar8 = (*(float *)(param_1 + 0x498) - *(float *)(param_1 + 0x49c)) *
          *(float *)(*(int *)(iVar6 + 4) + 0x24) * 8.0 + *(float *)(param_1 + 0x49c);
  *(float *)(param_1 + 0x49c) = fVar8;
  fVar8 = *(float *)(param_1 + 0x30) * fVar8 * fVar9 + *(float *)(param_1 + 0x494);
  fVar9 = *(float *)(param_1 + 0x490) * *(float *)(param_1 + 0x30) * fVar9 +
          *(float *)(param_1 + 0x488);
  *(float *)(param_1 + 0x494) = fVar8;
  *(float *)(param_1 + 0x488) = fVar9;
  if (fVar8 <= fVar1) {
    if (fVar8 < fVar2) {
      *(float *)(param_1 + 0x494) = fVar2;
    }
  }
  else {
    *(float *)(param_1 + 0x494) = fVar1;
  }
  if ((fVar3 == 0.0) && (fVar4 == DAT_007954c4)) {
    if (fVar4 < fVar9) {
LAB_00414056:
      *(float *)(param_1 + 0x488) = fVar3;
      goto LAB_0041405e;
    }
    if (fVar3 <= fVar9) goto LAB_0041405e;
  }
  else if (fVar9 <= fVar4) {
    if (fVar3 <= fVar9) goto LAB_0041405e;
    goto LAB_00414056;
  }
  *(float *)(param_1 + 0x488) = fVar4;
LAB_0041405e:
  fVar9 = *(float *)(param_1 + 0x494) * 0.017453292;
  if (ABS(*(float *)(param_1 + 0x44)) <= ABS(*(float *)(param_1 + 0x3c))) {
    FUN_00457ba1(-0.0 - fVar9);
  }
  else {
    FUN_00457b3f(fVar9);
  }
  pfVar7 = (float *)FUN_0040d234(*(float *)(param_1 + 0x488) * 0.017453292);
  fVar9 = *pfVar7;
  fVar1 = pfVar7[2];
  *(float *)(param_1 + 0x200) = *(float *)(param_1 + 0x364) + pfVar7[1];
  *(float *)(param_1 + 0x1f0) = *(float *)(param_1 + 0x354) + fVar9;
  *(float *)(param_1 + 0x210) = *(float *)(param_1 + 0x374) + fVar1;
  return;
}

