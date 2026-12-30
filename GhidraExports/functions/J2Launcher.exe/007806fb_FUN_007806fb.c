// FUN_007806fb at 007806fb

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_007806fb(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 local_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = 0x780706;
  if (param_1 == 0) {
    FUN_0078065f(0,param_2,param_3);
    return;
  }
  FUN_007805ed(local_10,param_1);
  FUN_0078065f(local_10,param_2,param_3);
  return;
}

