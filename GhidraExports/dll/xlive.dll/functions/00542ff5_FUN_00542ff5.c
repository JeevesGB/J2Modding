// FUN_00542ff5 at 00542ff5

undefined4 FUN_00542ff5(undefined4 param_1,SIZE_T param_2,undefined4 *param_3)

{
  HLOCAL pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  pvVar1 = LocalAlloc(0x40,param_2);
  *param_3 = pvVar1;
  if (pvVar1 == (HLOCAL)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    if (DAT_00a6f73c == 0) {
      if (DAT_00a6f740 == 0) {
        DAT_00a6f740 = FUN_008c922c();
      }
      DAT_00a6f73c = FUN_008c9297(0xe);
    }
    FUN_00452299(param_2);
  }
  return uVar2;
}

