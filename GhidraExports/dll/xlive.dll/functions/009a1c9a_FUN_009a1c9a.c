// FUN_009a1c9a at 009a1c9a

int FUN_009a1c9a(uint param_1,int param_2)

{
  int iVar1;
  
  FUN_009a1626(param_1);
  iVar1 = FUN_009a3d58(&param_1,0);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((param_1 & 0xfffffffe) != 0) {
    return 1;
  }
  if ((param_1 & 1) == 0) {
    if ((*(byte *)(param_2 + 4) & 1) == 0) goto LAB_009a1ce8;
  }
  else if ((*(byte *)(param_2 + 4) & 1) == 0) {
    return -0x7ff8ffa9;
  }
  param_1 = param_1 | 1;
LAB_009a1ce8:
  iVar1 = FUN_009a3d3e(param_1,0);
  return iVar1;
}

