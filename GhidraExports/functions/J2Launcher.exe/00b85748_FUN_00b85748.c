// FUN_00b85748 at 00b85748

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00b85748(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xb < local_8) {
      return 1;
    }
    iVar1 = (*_DAT_10011068)(param_2,*(undefined4 *)(local_8 * 4 + 0x10011324),param_1);
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return 0;
}

