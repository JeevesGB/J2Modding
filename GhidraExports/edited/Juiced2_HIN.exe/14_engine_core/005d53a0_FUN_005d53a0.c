// FUN_005d53a0 at 005d53a0

void FUN_005d53a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *in_EAX;
  uint uVar4;
  
  iVar3 = *in_EAX;
  piVar1 = (int *)(param_1 + 0x120);
  if (iVar3 != *(int *)(param_1 + 0x120)) {
    if (iVar3 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 0xc + iVar3));
    }
    iVar3 = *piVar1;
    *piVar1 = *in_EAX;
    if (iVar3 != 0) {
      piVar2 = (int *)(*(int *)(*(int *)(iVar3 + 8) + 4) + 8 + iVar3);
      uVar4 = InterlockedDecrement(piVar2 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (*(int **)(param_1 + 0x124) == (int *)0x0) {
    if (*(int *)(param_1 + 0x104) != 0) {
      FUN_005ddc30(piVar1);
    }
  }
  else if (*(int *)(param_1 + 0x104) != 0) {
    FUN_005ddc30(*(int **)(param_1 + 0x124));
    return;
  }
  return;
}

