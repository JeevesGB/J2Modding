// FUN_0069a2e0 at 0069a2e0

void FUN_0069a2e0(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
  }
  FUN_0069a190(iVar3);
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

