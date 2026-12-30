// FUN_00b2ca04 at 00b2ca04

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b2ca04(undefined4 param_1)

{
  int iVar1;
  uint local_8;
  
  local_8 = 0;
  while( true ) {
    if (0xd < local_8) {
      return 0;
    }
    iVar1 = (*_DAT_10011068)(param_1,*(undefined4 *)(local_8 * 8 + 0x10011480));
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  return *(undefined4 *)(local_8 * 8 + 0x10011484);
}

