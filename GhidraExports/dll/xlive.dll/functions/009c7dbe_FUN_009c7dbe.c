// FUN_009c7dbe at 009c7dbe

int FUN_009c7dbe(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0x13) {
    iVar1 = FUN_009c7d90();
    if (-1 < iVar1) {
      iVar1 = FUN_009c7d67(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
  }
  else if (*(int *)(param_1 + 4) == 0xb) {
    iVar1 = FUN_0090f020(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

