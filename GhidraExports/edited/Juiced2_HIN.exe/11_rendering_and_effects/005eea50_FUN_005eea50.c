// FUN_005eea50 at 005eea50

void __fastcall FUN_005eea50(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x58);
    iVar2 = *(int *)(iVar1 + 0x1c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      piVar4 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  FUN_0056d770((int *)(*(int *)(param_1 + 0x10) + 0x58));
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar1 + 0x58) != 0) &&
     (piVar4 = (int *)(*(int *)(iVar1 + 0x58) + 0x1c), iVar1 != *piVar4)) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
    }
    iVar1 = *piVar4;
    *piVar4 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return;
}

