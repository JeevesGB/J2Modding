// FUN_009c6c3e at 009c6c3e

int __thiscall FUN_009c6c3e(int param_1,int param_2)

{
  int iVar1;
  
  if (**(int **)(param_2 + 0x10) == param_1 + 0x10) {
    iVar1 = FUN_009c42c1(0xffffffff);
    if (-1 < iVar1) {
      iVar1 = FUN_009c3acd(param_1 + 0x48);
      if (iVar1 == -0x7ffffff6) {
        iVar1 = 0;
      }
    }
  }
  else if (**(int **)(param_2 + 0x10) == param_1 + 0x48) {
    iVar1 = FUN_0087e109(0xfd);
    *(undefined4 *)(param_2 + 8) = 1;
  }
  else {
    FUN_0087e109(0xfd);
    iVar1 = -0x7fffbffb;
  }
  return iVar1;
}

