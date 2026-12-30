// FUN_00af091e at 00af091e

undefined4 __thiscall FUN_00af091e(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    iVar1 = FUN_00af0e73(0x4061e2,param_1,0,0);
    if (iVar1 == 0) {
      *param_2 = 1;
      return 0;
    }
  }
  return 1;
}

