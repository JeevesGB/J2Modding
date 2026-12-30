// FUN_00b855e8 at 00b855e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00b855e8(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  uint local_8;
  
  if ((_DAT_10014844 & 1) == 0) {
    _DAT_10014844 = _DAT_10014844 | 1;
    _DAT_10014824 = _DAT_100111cc;
    _DAT_10014828 = 8;
    _DAT_1001482c = _DAT_100111d4;
    _DAT_10014830 = 0x4008;
    _DAT_10014834 = _DAT_100111dc;
    _DAT_10014838 = 0x13;
    _DAT_1001483c = _DAT_100111e4;
    _DAT_10014840 = 0x11;
  }
  local_8 = 0;
  while( true ) {
    if (3 < local_8) {
      return 0;
    }
    iVar1 = (*_DAT_10011068)(param_1,*(undefined4 *)(&DAT_10014824 + local_8 * 8));
    if (iVar1 == 0) break;
    local_8 = local_8 + 1;
  }
  *param_2 = *(undefined2 *)(&DAT_10014828 + local_8 * 8);
  return 1;
}

