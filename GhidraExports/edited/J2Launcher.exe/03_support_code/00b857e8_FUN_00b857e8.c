// FUN_00b857e8 at 00b857e8

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int FUN_00b857e8(char *param_1)

{
  int iVar1;
  undefined4 extraout_var;
  undefined1 local_100c [4100];
  int local_8;
  
  local_8 = 0xb857f5;
  if (*param_1 == '=') {
    local_8 = FUN_00b83c28(param_1);
    if (local_8 < 0) {
      return local_8;
    }
    FUN_00b83b88(extraout_var);
    local_8 = FUN_00b83c28(local_100c);
    if (local_8 < 0) {
      return local_8;
    }
    iVar1 = FUN_00b83c28(param_1);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}

