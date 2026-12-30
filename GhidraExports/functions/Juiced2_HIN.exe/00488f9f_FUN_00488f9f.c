// FUN_00488f9f at 00488f9f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00488f9f(int param_1,float param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = *(int *)(param_1 + 0x26c);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
  if (iVar2 == 1) {
    return;
  }
  if (iVar2 == 6) {
    return;
  }
  if (iVar2 == 2) {
    FUN_0048ae52();
    return;
  }
  fVar11 = 1.0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    fVar9 = *(float *)(param_1 + 0x7c);
    if (0.0 <= fVar9) {
      if (fVar9 <= 1.0) {
        fVar11 = fVar9;
      }
    }
    else {
      if ((*(float *)(param_1 + 0x80) <= 0.0) ||
         (0.0 < *(float *)(param_1 + 0x7c) || *(float *)(param_1 + 0x7c) == 0.0)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 1;
      }
      *(undefined4 *)(param_1 + 0xf4) = uVar3;
    }
  }
  fVar9 = fVar11;
  if (0.0 < *(float *)(param_1 + 0x22c)) {
    fVar10 = *(float *)(param_1 + 0x230);
    fVar9 = -1.0;
    if ((-1.0 <= fVar11) && (fVar9 = fVar11, fVar10 < fVar11)) {
      fVar9 = fVar10;
    }
    *(uint *)(param_1 + 0x224) = (uint)(fVar9 == fVar10);
  }
  *(float *)(param_1 + 0x38) = -0.0 - fVar9;
  *(float *)(param_1 + 0x30) = fVar9;
  if (0.0 <= fVar9) {
    if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
  }
  else {
    fVar9 = 0.0;
  }
  *(float *)(param_1 + 0x30) = fVar9;
  fVar11 = *(float *)(param_1 + 0x38);
  fVar9 = 0.0;
  if ((0.0 <= fVar11) && (fVar9 = fVar11, 1.0 < fVar11)) {
    fVar9 = 1.0;
  }
  *(float *)(param_1 + 0x38) = fVar9;
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x1a8);
  fVar6 = FUN_0040d196(*(float *)(iVar2 + 0xe88) * *(float *)(iVar2 + 0xe88) +
                       *(float *)(iVar2 + 0xe84) * *(float *)(iVar2 + 0xe84) +
                       *(float *)(iVar2 + 0xe80) * *(float *)(iVar2 + 0xe80));
  fVar11 = (float)(fVar6 * (float10)DAT_0078bd18);
  fVar9 = *(float *)(param_1 + 0x1a8);
  if (*(float *)(param_1 + 0x1a8) <= fVar11) {
    fVar9 = fVar11;
  }
  iVar2 = *(int *)(param_1 + 0x14);
  fVar10 = 0.0;
  *(float *)(param_1 + 0x1a8) = fVar9;
  if (*(int *)(iVar2 + 0x210) != 0) {
    *(undefined4 *)(param_1 + 0x38) = 0x3f4ccccd;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  fVar9 = *(float *)(*(int *)(*(int *)(iVar2 + 0x214) + 0x1a8) + 0x178);
  pfVar1 = (float *)(*(int *)(*(int *)(iVar2 + 0x214) + 0x1ac) + 0x178);
  iVar4 = *(int *)(iVar2 + 0x214);
  if (fVar9 < *pfVar1 || fVar9 == *pfVar1) {
    iVar5 = *(int *)(iVar4 + 0x1ac);
  }
  else {
    iVar5 = *(int *)(iVar4 + 0x1a8);
  }
  fVar9 = *(float *)(*(int *)(*(int *)(iVar2 + 0x214) + 0x1b0) + 0x178);
  pfVar1 = (float *)(*(int *)(*(int *)(iVar2 + 0x214) + 0x1b4) + 0x178);
  if (fVar9 < *pfVar1 || fVar9 == *pfVar1) {
    iVar4 = *(int *)(iVar4 + 0x1b4);
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x1b0);
  }
  fVar9 = *(float *)(iVar4 + 0x178);
  fVar12 = 1.0;
  if (*(int *)(iVar2 + 0x310) == 0) {
    fVar7 = *(float *)(param_1 + 0xdc);
  }
  else {
    fVar7 = 1.0;
  }
  if (DAT_0078badc < fVar9 - *(float *)(iVar5 + 0x178)) {
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) * fVar7;
  }
  if (DAT_007d4780 != 0) {
    fVar7 = fVar7 * 5.0;
    if (0.0 <= fVar7) {
      if (1.0 < fVar7) {
        fVar7 = 1.0;
      }
    }
    else {
      fVar7 = 0.0;
    }
    fVar7 = fVar7 * DAT_0078b7c4 + 0.4;
    if (fVar7 < *(float *)(param_1 + 0x30)) {
      fVar8 = (fVar9 - 0.1) * 2.5;
      if (0.0 <= fVar8) {
        if (1.0 < fVar8) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = 0.0;
      }
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - (1.0 - fVar7) * fVar8;
    }
  }
  if (5.0 < *(float *)(param_1 + 0x164)) {
    fVar7 = *(float *)(*(int *)(DAT_007a08e8 + 0x370) + 0x4c);
    _DAT_007d64d4 = (1.0 - fVar7) * 2.0 + fVar7 * 6.0;
    if (*(int *)(DAT_007992a8 + 0x24) == 2) {
      _DAT_007d64d4 = _DAT_007d64d4 + 4.0;
    }
    _DAT_007d64d4 = _DAT_007d64d4 + 10.0;
    if (((*(byte *)(*(int *)(iVar2 + 0x1a8) + 0x10e4) & 0x20) == 0) ||
       (*(float *)(param_1 + 0x4c) <= 0.8)) {
      *(float *)(param_1 + 0x4c) = _DAT_007d64d4 * param_2 + *(float *)(param_1 + 0x4c);
    }
    else if (22.35 < *(float *)(*(int *)(iVar2 + 0x1a8) + 0xe88)) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  fVar7 = *(float *)(param_1 + 0x4c);
  fVar8 = 0.3;
  if ((0.3 <= fVar7) && (fVar8 = fVar7, 1.0 < fVar7)) {
    fVar8 = 1.0;
  }
  *(float *)(param_1 + 0x4c) = fVar8;
  *(float *)(param_1 + 0x30) = fVar8 * *(float *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0xf4) != 0) {
    *(undefined4 *)(param_1 + 0x30) = 0x3f400000;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  fVar7 = fVar9;
  if (((*(int *)(iVar2 + 0x10) != 0) && (*(int *)(*(int *)(iVar2 + 0x10) + 0x3c) == 1)) &&
     (*(int *)(param_1 + 400) != 0)) {
    *(undefined4 *)(param_1 + 0x38) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x30) = 0;
    fVar8 = *(float *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1a8) + 0xe88) * param_2 +
            *(float *)(param_1 + 0x8c);
    *(float *)(param_1 + 0x8c) = fVar8;
    iVar4 = FUN_004f7741();
    if ((float)(((*(int *)(iVar2 + 0x4c) - *(int *)(iVar2 + 0x48) >> 2) - iVar4) + 1) * DAT_0078bae4
        < fVar8) {
      *(undefined4 *)(param_1 + 0x38) = 0x3f000000;
      FUN_0065f7d0();
      fVar12 = 1.0;
      fVar10 = 0.0;
      fVar7 = fVar9;
    }
  }
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    if (DAT_007d4784 == 0) goto LAB_004894ea;
    fVar11 = (fVar12 - (fVar7 - 0.75) * 4.0) * DAT_0078f290 + 0.5;
  }
  else {
    if (DAT_00773390 <= fVar11) goto LAB_004894ea;
    fVar11 = fVar12 - (fVar7 - 0.5) * 2.0;
  }
  if ((fVar10 <= fVar11) && (fVar10 = fVar11, fVar12 < fVar11)) {
    fVar10 = fVar12;
  }
  if (*(float *)(param_1 + 0x30) < fVar10) {
    fVar10 = *(float *)(param_1 + 0x30);
  }
  *(float *)(param_1 + 0x30) = fVar10;
LAB_004894ea:
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x30);
  return;
}

