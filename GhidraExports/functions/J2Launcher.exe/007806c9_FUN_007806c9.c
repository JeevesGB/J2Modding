// FUN_007806c9 at 007806c9

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007806c9(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 local_10 [8];
  undefined4 uStack_8;
  
  uStack_8 = 0x7806d4;
  if (param_1 == 0) {
    return 0;
  }
  FUN_007805ed(local_10,param_1);
  uVar1 = FUN_00780623(local_10,param_2);
  return uVar1;
}

