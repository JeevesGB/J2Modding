// FUN_00b2e6b4 at 00b2e6b4

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00b2e6b4(char *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  undefined1 local_100c [4100];
  int local_8;
  
  local_8 = 0xb2e6c1;
  if (*param_1 == '=') {
    local_8 = FUN_00b2caf4(param_1);
    if (local_8 < 0) {
      return local_8;
    }
    FUN_00b2ca54(extraout_var);
    local_8 = FUN_00b2caf4(local_100c);
    if (local_8 < 0) {
      return local_8;
    }
    iVar1 = FUN_00b2caf4(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

