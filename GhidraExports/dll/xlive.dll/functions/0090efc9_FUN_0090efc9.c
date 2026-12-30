// FUN_0090efc9 at 0090efc9

int FUN_0090efc9(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0x13) {
    iVar1 = FUN_0090ebb3();
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  else {
    if (iVar1 == 0x8000004) {
      iVar1 = FUN_0090efa7(param_1);
      return iVar1;
    }
    if (iVar1 == 0x27) {
      iVar1 = FUN_0090edf9(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return iVar1;
    }
    if (iVar1 == 0xb) {
      iVar1 = FUN_0090f020(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
      return iVar1;
    }
  }
  return 0;
}

