// FUN_0095e4ae at 0095e4ae

int __thiscall FUN_0095e4ae(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    iVar1 = FUN_00958615();
    if (-1 < iVar1) {
      iVar1 = FUN_0095e2ae(*param_1,param_2);
      return iVar1;
    }
    return iVar1;
  }
  if (iVar1 != 0x10) {
    if (iVar1 == 0x21) {
      *(undefined4 *)(param_2 + 8) = 1;
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 4) = 1;
      return 0;
    }
    if (iVar1 != 0x28) {
      if (iVar1 != 0x29) {
        return 0;
      }
      FUN_00958615();
      *(undefined4 *)(param_2 + 8) = 1;
      return 0;
    }
    if ((**(byte **)(param_2 + 0x10) & 1) == 0) {
      return 0;
    }
    if (param_1[0x1e] != 1) {
      return 0;
    }
    FUN_00957c01();
  }
  *(undefined1 *)(param_1 + 3) = 1;
  return 0;
}

