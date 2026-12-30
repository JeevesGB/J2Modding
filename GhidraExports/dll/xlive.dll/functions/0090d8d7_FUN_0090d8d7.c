// FUN_0090d8d7 at 0090d8d7

int FUN_0090d8d7(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    iVar1 = FUN_0090d896();
    if (-1 < iVar1) {
      iVar1 = FUN_0090f5f6(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
    }
  }
  else if (iVar1 == 0x8000004) {
    iVar1 = FUN_0090f608(param_1);
  }
  else if (iVar1 == 0x1f) {
    iVar1 = FUN_0090f919(param_1 + 8);
  }
  else if (iVar1 == 0xb) {
    iVar1 = FUN_0090f587(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

