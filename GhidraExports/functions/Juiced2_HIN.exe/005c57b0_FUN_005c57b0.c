// FUN_005c57b0 at 005c57b0

void __fastcall FUN_005c57b0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  piVar3 = (int *)(*(int *)(param_1 + 0x10) + 0x778);
  if (iVar1 != *piVar3) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 0xc + iVar1));
    }
    iVar1 = *piVar3;
    *piVar3 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      piVar3 = (int *)(*(int *)(*(int *)(iVar1 + 8) + 4) + 8 + iVar1);
      uVar2 = InterlockedDecrement(piVar3 + 1);
      if ((uVar2 & 0x3fff) == 0) {
        if (0x4000 < (uVar2 & 0x7ffc000)) {
          (**(code **)(*piVar3 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  piVar3 = (int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 4) + 4 +
                  *(int *)(param_1 + 0x10));
  uVar2 = InterlockedDecrement(piVar3 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar3 + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

