// FUN_005cc750 at 005cc750

void FUN_005cc750(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if ((param_2 != 0) &&
     (iVar3 = *(int *)(*(int *)(param_2 + 4) + 4), iVar2 = iVar3 + param_2,
     (*(uint *)(iVar3 + 8 + param_2) & 0x40000000) != 0)) {
    uVar4 = InterlockedDecrement((LONG *)(iVar2 + 8));
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*(int *)(iVar2 + 4) + 0xc))();
      }
      FUN_0056f130();
    }
    *(undefined4 *)(param_1 + 4) = 0;
    return;
  }
  *(int *)(param_1 + 4) = param_2;
  return;
}

