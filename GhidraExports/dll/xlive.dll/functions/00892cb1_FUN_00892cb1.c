// FUN_00892cb1 at 00892cb1

int __thiscall FUN_00892cb1(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 1) != 0) {
    if (param_2 == *(int *)(param_1 + 0x54)) {
      iVar1 = FUN_00939cff(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 100));
      return iVar1;
    }
    if (param_2 == param_1 + 0x38) {
      *(undefined4 *)(param_1 + 0x24) = 1;
    }
    else if (param_2 == param_1 + 0x70) {
      *(undefined4 *)(param_1 + 0x34) = 1;
    }
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0x34) != 0)) {
      iVar1 = FUN_00892a36();
      if (iVar1 < 0) {
        return iVar1;
      }
      if (*(int *)(param_1 + 0x5c) == 0) {
        iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
      }
      else {
        iVar1 = FUN_008b71ee(*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),0,1);
      }
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),0);
      if (iVar1 < 0) {
        return iVar1;
      }
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + -0x408),1);
      return iVar1;
    }
  }
  return 0;
}

