// FUN_00508cbe at 00508cbe

int __thiscall FUN_00508cbe(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = -0x7fffbffb;
  if (*(uint *)(param_1 + 0x3c) < (param_2 >> 0x10 & 0x1ff)) {
    iVar1 = 0;
  }
  else {
    if (param_4 == 0) {
      iVar2 = *(int *)(param_1 + 0x28);
    }
    else {
      if (3 < param_4 - 1U) {
        return -0x7fffbffb;
      }
      iVar2 = *(int *)(param_1 + 0x28 + param_4 * 4);
    }
    while ((iVar2 != 0 && (iVar1 = FUN_00508a13(param_2,param_3), iVar1 != 0))) {
      iVar2 = *(int *)(iVar2 + 0x24);
    }
  }
  return iVar1;
}

