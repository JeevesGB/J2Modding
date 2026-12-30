// FUN_0076167a at 0076167a

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076167a(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 *local_c8 [23];
  undefined1 local_6c [20];
  undefined4 local_58;
  undefined1 local_44 [8];
  undefined4 local_3c;
  undefined1 *local_1c [4];
  int local_c;
  undefined1 **local_8;
  
  local_c = param_2;
  if (param_2 == 1) {
    local_8 = local_c8;
    local_c8[0] = local_6c;
    local_58 = param_3;
  }
  else {
    if (param_2 != 2) {
      return 0xffffffff;
    }
    local_8 = local_1c;
    local_1c[0] = local_44;
    local_3c = param_3;
  }
  uVar1 = FUN_0076601a(param_1,&local_c);
  return uVar1;
}

