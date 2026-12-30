// FUN_008c0a71 at 008c0a71

void __fastcall FUN_008c0a71(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_008bd3a2(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == *(int *)(DAT_00a7b3a0 + 0x554)) {
    iVar1 = -1;
    FUN_008bd790();
    FUN_008bd3da(*(undefined4 *)(param_1 + 0x10));
  }
  if (-1 < iVar1) {
    iVar2 = FUN_008bd2ac(iVar1);
    if (iVar2 != 0) {
      iVar3 = FUN_0094b454();
      if (iVar3 == 0) {
        FUN_008bd95f(iVar2,iVar1,1);
        FUN_008bd3da(*(undefined4 *)(param_1 + 0x10));
      }
    }
    iVar1 = FUN_0094b454();
    if (iVar1 != 0) {
      FUN_008bd3da(*(undefined4 *)(param_1 + 0x10));
    }
  }
  return;
}

