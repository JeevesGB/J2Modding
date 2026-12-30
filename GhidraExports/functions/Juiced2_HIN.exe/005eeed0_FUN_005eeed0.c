// FUN_005eeed0 at 005eeed0

void FUN_005eeed0(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint uVar3;
  
  if (param_1 != *(int *)(in_EAX + 0x14)) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    iVar2 = *(int *)(in_EAX + 0x14);
    *(int *)(in_EAX + 0x14) = param_1;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

