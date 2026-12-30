// FUN_009b31ac at 009b31ac

int __fastcall FUN_009b31ac(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x24) + 0x11c);
  FUN_009b7acd(param_1 + 0x1c,*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x160));
  InterlockedIncrement((LONG *)(iVar1 + 4));
  return iVar1;
}

