// FUN_00996a36 at 00996a36

int __thiscall FUN_00996a36(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0099e05c(param_2,param_3 << 4);
  if (-1 < iVar1) {
    param_1[2] = param_1[6];
    *param_1 = (int)(param_1[7] + (param_1[7] >> 0x1f & 0xfU)) >> 4;
    param_1[1] = (int)(param_1[8] + (param_1[8] >> 0x1f & 0xfU)) >> 4;
  }
  return iVar1;
}

