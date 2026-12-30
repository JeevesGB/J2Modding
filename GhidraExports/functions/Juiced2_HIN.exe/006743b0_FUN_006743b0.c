// FUN_006743b0 at 006743b0

void FUN_006743b0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  FUN_00675e30();
  if (param_1 != DAT_007c8c4c) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    iVar2 = DAT_007c8c4c;
    bVar4 = DAT_007c8c4c != 0;
    DAT_007c8c4c = param_1;
    if (bVar4) {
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

