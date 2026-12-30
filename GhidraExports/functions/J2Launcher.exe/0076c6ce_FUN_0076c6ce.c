// FUN_0076c6ce at 0076c6ce

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_0076c6ce(int param_1)

{
  int iVar1;
  int local_20 [6];
  undefined4 uStack_8;
  
  uStack_8 = 0x76c6d9;
  if ((0 < param_1) && (param_1 < 9)) {
    return param_1 + -1;
  }
  local_20[0] = param_1;
  if (DAT_00a2f79c != 0) {
    iVar1 = FUN_0076601a(DAT_00a2f79c,local_20);
    if (iVar1 != -1) {
      return iVar1 + 8;
    }
  }
  return -1;
}

