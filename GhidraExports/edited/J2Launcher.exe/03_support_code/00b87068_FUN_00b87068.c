// FUN_00b87068 at 00b87068

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00b87068(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (_DAT_10014818 != (code *)0x0) {
    local_8 = (*_DAT_10014818)(param_1);
  }
  if (-1 < local_8) {
    local_8 = FUN_00b870b8(param_2,param_3);
  }
  return local_8;
}

