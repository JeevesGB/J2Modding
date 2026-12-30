// FUN_0076299f at 0076299f

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0076299f(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int local_8;
  
  local_8 = 0x7629aa;
  FUN_007621ef();
  local_8 = (**(code **)(DAT_00a2f6fc + 0x14))(0);
  if (local_8 != 0) {
    FUN_0076632a(9,1,s___crypto_err_err_c_00c7e180,0x1f6);
    iVar1 = FUN_00769c04(local_8,param_1);
    if (((DAT_00a2f708 == 1) && (DAT_00a2f704 != 0)) &&
       (iVar2 = FUN_00769abd(DAT_00a2f704), iVar2 == 0)) {
      FUN_00769803(DAT_00a2f704);
      DAT_00a2f704 = 0;
    }
    FUN_0076632a(10,1,s___crypto_err_err_c_00c7e180,0x1ff);
    (**(code **)(DAT_00a2f6fc + 0x18))(&local_8);
    if (iVar1 != 0) {
      FUN_0076257e();
    }
  }
  return;
}

