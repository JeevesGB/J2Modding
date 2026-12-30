// FUN_00770c2c at 00770c2c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00770c2c(int param_1)

{
  int iVar1;
  int local_1c [5];
  undefined4 uStack_8;
  
  uStack_8 = 0x770c37;
  if ((0 < param_1) && (param_1 < 8)) {
    return param_1 + -1;
  }
  local_1c[0] = param_1;
  if (DAT_00a2f7b0 != 0) {
    iVar1 = FUN_0076601a(DAT_00a2f7b0,local_1c);
    if (iVar1 != -1) {
      return iVar1 + 7;
    }
  }
  return -1;
}

