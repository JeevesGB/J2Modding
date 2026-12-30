// FUN_0068d670 at 0068d670

void FUN_0068d670(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  bool bVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_50;
  float local_4c;
  float local_48;
  
  if (*(uint *)(param_1 + 0x10) < DAT_007698c0) {
    if (*(uint *)(param_1 + 0x14) < DAT_007698c0) {
      uVar2 = (uint)(*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14));
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 1;
  }
  if ((*(uint *)(param_1 + 8 + uVar2 * 4) & *(uint *)(*param_2 + 0x28) & ~DAT_007a0ccc & 0x1bf) == 0
     ) {
    return;
  }
  if ((*(byte *)(param_1 + 0x560) & 0x80) == 0) {
    return;
  }
  piVar3 = (int *)FUN_006921d0(~DAT_007a0ccc,param_1 + 0x56c);
  if (*piVar3 == 0) {
    return;
  }
  bVar7 = *(int *)(DAT_007af28c + 0x44) != 4;
  iVar4 = FUN_005b0870(param_3,(float *)(param_1 + 0x5e0));
  bVar1 = bVar7;
  if (iVar4 != 0) {
    if (!bVar7) goto LAB_0068d887;
    iVar4 = FUN_0042b75e();
    fVar9 = *(float *)(iVar4 + 0xc);
    fVar10 = *(float *)(iVar4 + 0x1c);
    fVar11 = *(float *)(iVar4 + 0x2c);
    FUN_00432078();
    fVar11 = local_48 - fVar11;
    fVar10 = local_4c - fVar10;
    fVar9 = local_50 - fVar9;
    fVar8 = FUN_0040d196(fVar11 * fVar11 + fVar10 * fVar10 + fVar9 * fVar9);
    fVar10 = (float)fVar8;
    iVar4 = FUN_006921d0(extraout_ECX,param_1 + 0x56c);
    fVar9 = *(float *)(iVar4 + 8);
    if ((fVar9 == 0.0) || (fVar10 < fVar9)) {
      *(float *)(iVar4 + 8) = fVar10;
    }
    FUN_005b0730(*(int *)(param_3 + 0xb0));
    fVar8 = FUN_0040100c(fVar9);
    fVar9 = (float)fVar8;
    if (fVar8 < (float10)DAT_0078a070) {
      fVar9 = DAT_0078a070;
    }
    bVar1 = DAT_00768814 / fVar9 <= fVar10;
    if (fVar10 < DAT_00768818) {
      iVar4 = FUN_006921d0(extraout_ECX_00,param_1 + 0x56c);
      *(undefined4 *)(iVar4 + 0xc) = 1;
    }
  }
  if (bVar1) {
    return;
  }
  if (bVar7) {
    FUN_005b9140(param_1,*(int *)(*param_2 + 0x20));
    FUN_00604090();
  }
LAB_0068d887:
  if (((*(byte *)(param_1 + 0x560) & 1) != 0) &&
     (iVar4 = (*(int *)(*(int *)(param_1 + 0x55c) + 0xc) - *(int *)(*(int *)(param_1 + 0x55c) + 8))
              / 0x98, 0 < iVar4)) {
    iVar6 = 0;
    do {
      pbVar5 = (byte *)(*(int *)(*(int *)(param_1 + 0x55c) + 8) + iVar6);
      if ((*pbVar5 & 1) != 0) {
        FUN_0067b780(*(int *)(pbVar5 + 4),param_1,*(int *)(pbVar5 + 0x88));
      }
      iVar6 = iVar6 + 0x98;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (((DAT_007d49e4 != 0) && (*(float *)(param_1 + 0x6e0) != 0.0)) &&
     (*(float *)(param_1 + 0x720) != 0.0)) {
    FUN_004320d2();
  }
  return;
}

