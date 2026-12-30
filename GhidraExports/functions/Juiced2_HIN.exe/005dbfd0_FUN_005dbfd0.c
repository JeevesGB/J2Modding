// FUN_005dbfd0 at 005dbfd0

void FUN_005dbfd0(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x50));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_0056e3b0(*(int *)(param_1 + 0x44));
  }
  FUN_005dc280((int *)(param_1 + 0x38));
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}

