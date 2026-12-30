// FUN_0049bfb1 at 0049bfb1

void __fastcall FUN_0049bfb1(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar6;
  int extraout_ECX_02;
  void *this;
  float fVar7;
  float fVar8;
  ulonglong uVar9;
  float local_4c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  if (((*(int **)(param_1 + 0x20))[5] == 0) || ((*(byte *)(param_1 + 4) & 2) == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = **(int **)(param_1 + 0x20);
  fVar8 = ABS(*(float *)(iVar3 + 0x2b8)) * 0.0028571428;
  fVar7 = fVar8 - 1.0;
  if (0.0 <= fVar7) {
    if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
  }
  else {
    fVar7 = 0.0;
  }
  fVar8 = *(float *)(iVar3 + 0xc0) * fVar8;
  local_4c = fVar7 * DAT_0078f290;
  if (fVar7 * DAT_0078f290 <= fVar8) {
    local_4c = fVar8;
  }
  if (0.0 <= local_4c) {
    if (1.0 < local_4c) {
      local_4c = 1.0;
    }
  }
  else {
    local_4c = 0.0;
  }
  piVar4 = FUN_00414bc8(iVar5);
  FUN_00491963();
  FUN_00418e26(*piVar4);
  FUN_00418cf7(&local_28);
  FUN_00418d12(*piVar4);
  fVar8 = (local_14 * (local_34 - local_24) + local_10 * (local_30 - local_20) +
          (local_38 - local_28) * local_18) * *(float *)(iVar3 + 0xcc) * 0.050000012 +
          *(float *)(param_1 + 0x24) * 0.95;
  *(float *)(param_1 + 0x24) = fVar8;
  *(float *)(param_1 + 0x18) = fVar8 - *(float *)(iVar3 + 0x2b8);
  fVar8 = 0.1;
  *(float *)(param_1 + 0xc) = (1.0 - local_4c) * 0.15 + local_4c * 0.8;
  *(undefined4 *)(param_1 + 0x1c) = 0x3f800000;
  iVar6 = extraout_ECX;
  if (0.1 < *(float *)(iVar3 + 0xcc) || *(float *)(iVar3 + 0xcc) == 0.1) {
    fVar7 = *(float *)(iVar3 + 200);
    if (0.01 < ABS(fVar7)) {
      fVar8 = 0.0;
      if (0.0 <= fVar7) {
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        else {
          fVar7 = 1.0;
        }
      }
      else {
        fVar7 = -1.0;
      }
      if (0.0 <= *(float *)(iVar3 + 0xcc)) {
        if (0.0 < *(float *)(iVar3 + 0xcc)) {
          fVar8 = 1.0;
        }
      }
      else {
        fVar8 = -1.0;
      }
      if (fVar7 != fVar8) goto LAB_0049c2b4;
    }
    FUN_0048a438();
    fVar8 = *(float *)(iVar3 + 0xdc) * 15.0;
    iVar6 = extraout_ECX_00;
  }
LAB_0049c2b4:
  if (*(int *)(iVar3 + 0x1c4) != 0) {
    fVar8 = (float)*(ushort *)(*(int *)(iVar3 + 0x1c4) + 0x30) * 0.447;
  }
  if (*(int *)(iVar3 + 0x1d4) != 0) {
    iVar3 = *(int *)(iVar3 + 0x24);
    if (iVar3 != 0) {
      FUN_0056f0c0();
      iVar6 = extraout_ECX_01;
    }
    FUN_00487278(iVar6);
    uVar9 = FUN_00497773();
    bVar2 = *(byte *)((int)uVar9 + *(int *)(iVar3 + 0x28));
    FUN_0056f0d0();
    FUN_0048956e(extraout_ECX_02);
    if (fVar8 != 3.4028235e+38) {
      fVar7 = fVar8;
      FUN_004894f9(this,bVar2 & 1);
      fVar8 = fVar7 + fVar8;
    }
  }
  fVar7 = 1.0;
  if (iVar5 == 0) {
    FUN_00488dfe();
  }
  else {
    FUN_00488e96(uVar1);
  }
  if (fVar7 <= fVar8) {
    fVar8 = fVar7;
  }
  *(float *)(param_1 + 0x14) = fVar8;
  *(float *)(param_1 + 0x10) = fVar7;
  return;
}

