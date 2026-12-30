// FUN_0076239c at 0076239c

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076239c(undefined4 param_1)

{
  undefined4 uVar1;
  int local_8;
  
  local_8 = 0x7623a7;
  FUN_007621ef();
  local_8 = (**(code **)(DAT_00a2f6fc + 0x14))(0);
  if (local_8 == 0) {
    return 0;
  }
  FUN_0076632a(5,1,s___crypto_err_err_c_00c7e180,0x1d2);
  uVar1 = FUN_00769c61(local_8,param_1);
  FUN_0076632a(6,1,s___crypto_err_err_c_00c7e180,0x1d4);
  (**(code **)(DAT_00a2f6fc + 0x18))(&local_8);
  return uVar1;
}

