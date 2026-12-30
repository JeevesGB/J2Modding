// FUN_00582e3a at 00582e3a

undefined4 __thiscall FUN_00582e3a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    iVar1 = FUN_005834cb(FUN_00582c12,param_1,0,0);
    if (iVar1 == 0) {
      *param_2 = 1;
      return 0;
    }
  }
  return 1;
}

