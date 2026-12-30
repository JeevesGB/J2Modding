// FUN_005f9fb0 at 005f9fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005f9fb0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fStack_28;
  int iStack_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  iVar4 = DAT_007af28c;
  if ((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x2c) == 0)) goto LAB_005fa381;
  puVar5 = (undefined4 *)(param_1 + 0xb4);
  puVar6 = &DAT_007af880;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  if (0x32 < *(uint *)(iVar4 + 0x60)) {
    *(undefined4 *)(iVar4 + 0x60) = 0x32;
  }
  if (*(uint *)(iVar4 + 100) < 0x36) {
    *(undefined4 *)(iVar4 + 100) = 0x36;
  }
  FUN_005ddb10(*(int *)(DAT_007d4710 + 0xdc),(undefined4 *)(param_1 + 0xb4));
  iVar3 = DAT_007af28c;
  fVar10 = DAT_007a0c18;
  iVar4 = 0;
  local_1c = DAT_007a0c18;
  local_18 = (float)(int)DAT_007a0c18;
  if ((int)DAT_007a0c18 < 0) {
    local_18 = local_18 + 4.2949673e+09;
  }
  fVar7 = 1.0;
  _DAT_007af3ac = 0x3f800000;
  local_c = 0x3f800000;
  _DAT_007af3a0 = local_18;
  _DAT_007af3a4 = local_18;
  _DAT_007af3a8 = local_18;
  if (0x11 < *(uint *)(DAT_007af28c + 0x68)) {
    *(undefined4 *)(DAT_007af28c + 0x68) = 0x11;
  }
  if (*(uint *)(iVar3 + 0x6c) < 0x12) {
    *(undefined4 *)(iVar3 + 0x6c) = 0x12;
  }
  local_14 = local_18;
  local_10 = local_18;
  if (*(int *)(DAT_007d4710 + 0xec) != 0) {
    fVar7 = 1.0;
    FUN_005dda90(*(int *)(DAT_007d4710 + 0xec),&local_18);
  }
  if (fVar10 == 0.0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 4))(&local_1c);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
      iVar4 = *piVar1;
    }
    if (local_20 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(local_20 + 8) + 4) + 8 + local_20);
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      local_20 = 0;
    }
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 4))(&local_20);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
      iVar4 = *piVar1;
    }
    if (iStack_24 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iStack_24 + 8) + 4) + 8 + iStack_24);
      uVar2 = InterlockedDecrement(piVar1 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      iStack_24 = 0;
    }
  }
  if (iVar4 != *(int *)(DAT_007af28c + 0x38)) {
    *(int *)(DAT_007af28c + 0x38) = iVar4;
  }
  FUN_005d89d0((int *)&fStack_28);
  FUN_005d5440((int *)&fStack_28);
  if (fStack_28 != 0.0) {
    piVar1 = (int *)(*(int *)(*(int *)((int)fStack_28 + 8) + 4) + 8 + (int)fStack_28);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  fVar10 = 0.0;
  if ((DAT_0078105c == 0) || (fVar10 = 0.0, FUN_00573210(), fStack_28 = DAT_007954c0, 20.0 <= fVar7)
     ) {
    if (DAT_007a0d74 == fVar10) {
      if (*(int *)(param_1 + 0x98) == 0) goto LAB_005fa22c;
      fStack_28 = *(float *)(param_1 + 0x38);
    }
    else {
      fStack_28 = DAT_007a0d74;
      if (*(int *)(param_1 + 0x98) == 0) {
LAB_005fa22c:
        fStack_28 = fVar10;
      }
    }
  }
  if (*(float *)(param_1 + 0x44) == fVar10) {
    local_1c = *(float *)(param_1 + 0x70);
  }
  else {
    fVar7 = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x40);
    fVar9 = fVar10;
    if (fVar7 != fVar10) {
      fVar7 = (*(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x40)) / fVar7;
      if ((fVar7 < fVar10) || (fVar10 = 1.0, 1.0 < fVar7)) {
        fVar7 = fVar10;
      }
      dVar8 = (double)fVar7;
      FUN_006d2b02();
      fVar10 = (float)dVar8;
      fVar9 = 0.0;
    }
    local_1c = ((1.0 - fVar10) * *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x50) * fVar10) *
               *(float *)(param_1 + 0x70);
    fVar10 = fVar9;
  }
  iVar3 = DAT_007af28c;
  _DAT_007af370 = local_1c;
  _DAT_007af374 = fVar10;
  _DAT_007af378 = fStack_28;
  _DAT_007af37c = fVar10;
  if (0xe < *(uint *)(DAT_007af28c + 0x68)) {
    *(undefined4 *)(DAT_007af28c + 0x68) = 0xe;
  }
  if (*(uint *)(iVar3 + 0x6c) < 0xf) {
    *(undefined4 *)(iVar3 + 0x6c) = 0xf;
  }
  local_18 = fVar10;
  local_14 = fStack_28;
  local_10 = fVar10;
  FUN_005dda90(*(int *)(DAT_007d4710 + 0xe0),&local_1c);
  if (iVar4 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar4 + 8) + 4) + 8 + iVar4);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
LAB_005fa381:
  *(undefined4 *)(param_1 + 0xb0) = 1;
  return;
}

