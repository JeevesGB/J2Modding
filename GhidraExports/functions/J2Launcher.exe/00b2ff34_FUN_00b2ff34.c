// FUN_00b2ff34 at 00b2ff34

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b2ff34(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (_DAT_10014818 != (code *)0x0) {
    local_8 = (*_DAT_10014818)(param_1);
  }
  if (-1 < local_8) {
    local_8 = FUN_00b2ff84(param_2,param_3);
  }
  return local_8;
}

