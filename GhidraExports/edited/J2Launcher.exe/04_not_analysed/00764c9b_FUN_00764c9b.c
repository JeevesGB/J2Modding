// FUN_00764c9b at 00764c9b

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00764c9b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0;
  uVar1 = FUN_00768098(param_3,&local_8,param_1);
  if (local_8 == 0) {
    return 0;
  }
  FUN_00764c2b(local_8,uVar1,param_4,param_5,param_2,0);
  FUN_0076374b(local_8);
  return 1;
}

