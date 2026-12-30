// FUN_00ae143b at 00ae143b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00ae143b(int param_1)

{
  uint uVar1;
  
  uVar1 = _DAT_10009df0;
  while( true ) {
    if (_DAT_10009df0 + _DAT_10009dec * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

