// FUN_00762407 at 00762407

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00762407(undefined4 param_1)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0x762412;
  FUN_007621ef();
  local_8 = (**(code **)(DAT_00a2f6fc + 0x14))(1);
  if (local_8 == 0) {
    return 0;
  }
  FUN_0076632a(9,1,s___crypto_err_err_c_00c7e180,0x1e4);
  uVar1 = FUN_00769b8a(local_8,param_1);
  FUN_0076632a(10,1,s___crypto_err_err_c_00c7e180,0x1e6);
  (**(code **)(DAT_00a2f6fc + 0x18))(&local_8);
  return uVar1;
}

