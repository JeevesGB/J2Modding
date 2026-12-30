// FUN_00919ea4 at 00919ea4

undefined4 __fastcall FUN_00919ea4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0091fd5f();
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar2 = FUN_0091fd65();
    if (iVar2 == 0) {
      return 1;
    }
    if ((*(int *)(param_1 + 0x10) != iVar1) && (*(int *)(param_1 + 0x10) != iVar1 + -1)) {
      return 1;
    }
  }
  return 0;
}

