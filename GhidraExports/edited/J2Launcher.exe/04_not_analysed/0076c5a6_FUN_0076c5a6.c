// FUN_0076c5a6 at 0076c5a6

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_0076c5a6(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_c;
  undefined4 local_8;
  
  local_8 = 0x76c5b1;
  if ((param_2 == 0) &&
     ((iVar1 = FUN_0076c538(param_1), iVar1 != 0 || (iVar1 = FUN_0076c4ca(param_1), iVar1 != 0)))) {
    uVar2 = FUN_0076bf50(iVar1);
  }
  else {
    iVar1 = FUN_0076b915(0,0,param_1,0xffffffff);
    if (iVar1 < 1) {
      uVar2 = 0;
    }
    else {
      local_8 = FUN_0076cfc2(0,iVar1,6);
      iVar3 = FUN_007635ad(local_8,s___crypto_objects_obj_dat_c_00c84728,0x1a8);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        param_2 = iVar3;
        FUN_0076d253(&param_2,0,iVar1,6,0);
        FUN_0076b915(param_2,iVar1,param_1,0xffffffff);
        local_c = iVar3;
        uVar2 = FUN_0076be5e(0,&local_c,local_8);
        FUN_0076374b(iVar3);
      }
    }
  }
  return uVar2;
}

