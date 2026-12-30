// FUN_004eefcf at 004eefcf

void FUN_004eefcf(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined1 local_10 [4];
  undefined4 local_c;
  
  local_c = 0;
  *(undefined4 *)(param_1 + 0x2c) = 1;
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(undefined4 *)(param_1 + 0x38) = 0x3f7d70a4;
  FUN_004181f5();
  FUN_0042a282((int)local_10);
  local_c = 0;
  FUN_004181f5();
  FUN_0042a282((int)local_10);
  *(undefined4 *)(param_1 + 0x14) = 0x2f;
  *(undefined4 *)(param_1 + 0x18) = 0x2f;
  iVar3 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if (iVar3 < 7) {
    if (iVar3 == 6) {
      *(undefined4 *)(param_1 + 0x14) = 9;
      *(undefined4 *)(param_1 + 0x18) = 10;
      goto LAB_004ef10e;
    }
    if (iVar3 == 1) {
      *(undefined4 *)(param_1 + 0x14) = 2;
      goto LAB_004ef10e;
    }
    if (iVar3 == 2) {
      *(undefined4 *)(param_1 + 0x14) = 3;
      goto LAB_004ef10e;
    }
    if (iVar3 == 3) {
      *(undefined4 *)(param_1 + 0x14) = 4;
      goto LAB_004ef10e;
    }
    if (iVar3 == 4) {
      *(undefined4 *)(param_1 + 0x14) = 6;
      goto LAB_004ef10e;
    }
    if (iVar3 == 5) {
      *(undefined4 *)(param_1 + 0x14) = 7;
      *(undefined4 *)(param_1 + 0x18) = 8;
      goto LAB_004ef10e;
    }
  }
  else {
    if (iVar3 == 7) {
      *(undefined4 *)(param_1 + 0x14) = 0xb;
      *(undefined4 *)(param_1 + 0x18) = 0xc;
      goto LAB_004ef10e;
    }
    if (iVar3 == 8) {
      *(undefined4 *)(param_1 + 0x14) = 0xd;
      *(undefined4 *)(param_1 + 0x18) = 0xe;
      goto LAB_004ef10e;
    }
    if (iVar3 == 9) {
      *(undefined4 *)(param_1 + 0x14) = 0x1c;
      *(undefined4 *)(param_1 + 0x18) = 0x1d;
      goto LAB_004ef10e;
    }
    if (iVar3 == 0x10) {
      *(undefined4 *)(param_1 + 0x14) = 0x2a;
      goto LAB_004ef10e;
    }
    if (iVar3 == 0x11) {
      *(undefined4 *)(param_1 + 0x14) = 0x2b;
      *(undefined4 *)(param_1 + 0x18) = 0x2c;
      goto LAB_004ef10e;
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 1;
LAB_004ef10e:
  iVar3 = *(int *)(param_1 + 0x14) * 0x20;
  fVar1 = *(float *)(&DAT_0077b9bc + iVar3);
  fVar2 = *(float *)(&DAT_0077b9c0 + iVar3);
  *(float *)(param_1 + 0x5c) = *(float *)(&DAT_0077b9b8 + iVar3) * 2.0;
  *(float *)(param_1 + 0x60) = fVar1 * 2.0;
  *(float *)(param_1 + 100) = fVar2 * 2.0;
  FUN_004181f5();
  iVar3 = *(int *)(param_1 + 0x20);
  if ((iVar3 == 0) || (*(int *)(param_1 + 0x10) == 0xf)) {
    *(undefined4 *)(param_1 + 0x38) = 0x3f800000;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + 0x58);
  }
  if (*(int *)(param_1 + 0x18) != 0x2f) {
    iVar3 = *(int *)(param_1 + 0x18) * 0x20;
    fVar1 = *(float *)(&DAT_0077b9bc + iVar3);
    fVar2 = *(float *)(&DAT_0077b9c0 + iVar3);
    *(float *)(param_1 + 0x6c) = *(float *)(&DAT_0077b9b8 + iVar3) * 2.0;
    *(float *)(param_1 + 0x70) = fVar1 * 2.0;
    *(float *)(param_1 + 0x74) = fVar2 * 2.0;
    FUN_004181f5();
    iVar3 = *(int *)(param_1 + 0x28);
    if (iVar3 != 0) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar3 + 0x38);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(iVar3 + 0x48);
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(iVar3 + 0x58);
    }
  }
  return;
}

