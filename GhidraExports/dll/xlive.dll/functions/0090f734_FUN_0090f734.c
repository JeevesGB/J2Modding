// FUN_0090f734 at 0090f734

int __fastcall FUN_0090f734(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0090f65e();
  if (-1 < iVar1) {
    iVar1 = FUN_0090f6d9();
    if (-1 < iVar1) {
      FUN_0090e413(*(undefined4 *)(param_1 + 0x28));
      if (*(int *)(param_1 + 0x1c) != 0) {
        FUN_0090eefc(*(undefined4 *)(param_1 + 0x28));
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}

