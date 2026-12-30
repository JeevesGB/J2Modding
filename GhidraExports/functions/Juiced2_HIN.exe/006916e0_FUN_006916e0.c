// FUN_006916e0 at 006916e0

void FUN_006916e0(int param_1)

{
  undefined4 uVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  void *unaff_ESI;
  
  FUN_00691560(unaff_ESI,param_1);
  FUN_00691310();
  piVar3 = *(int **)((int)unaff_ESI + 0x748);
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar3 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)((int)unaff_ESI + 0x738) = 1;
    *(undefined4 *)((int)unaff_ESI + 0x73c) = uVar1;
  }
  piVar3 = *(int **)((int)unaff_ESI + 0x788);
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar3 != (int *)0x0) {
    fVar2 = *(float *)(param_1 + 0x18);
    *(undefined4 *)((int)unaff_ESI + 0x778) = 1;
    *(float *)((int)unaff_ESI + 0x77c) = 1.0 - fVar2;
  }
  piVar3 = *(int **)((int)unaff_ESI + 0x7c8);
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
  }
  if (piVar3 != (int *)0x0) {
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (piVar3 != (int *)0x0) {
    uVar1 = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)((int)unaff_ESI + 0x7b8) = 1;
    *(undefined4 *)((int)unaff_ESI + 0x7bc) = uVar1;
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x44);
  }
  return;
}

