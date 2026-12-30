// FUN_005bddf0 at 005bddf0

undefined4 __fastcall FUN_005bddf0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    FUN_005bbf80();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x44);
    if (iVar2 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 0xe4) + 4) + 0xe8 + iVar2));
    }
    FUN_005f0bd0(iVar2,(int *)(param_1 + 0x14));
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 0xe4) + 4) + 0xe4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  return 1;
}

