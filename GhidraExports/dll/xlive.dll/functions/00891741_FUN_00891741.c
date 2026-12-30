// FUN_00891741 at 00891741

int __thiscall FUN_00891741(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((param_2 == param_1 + 0xc) && ((param_3 & 1) != 0)) {
    if (*(int *)(param_1 + 0x20) == 0) {
      iVar1 = FUN_00942c3e(*(undefined4 *)(param_1 + 4),1);
    }
    else {
      iVar1 = FUN_008b71ee(*(undefined4 *)(*(int *)(param_1 + 8) + 4),0,1);
    }
    if (-1 < iVar1) {
      iVar1 = FUN_00938c35(*(undefined4 *)(param_1 + -0x408),1);
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

