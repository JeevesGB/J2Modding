// FUN_0091535e at 0091535e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0091535e(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_00ab5d28 & 1) == 0) {
    _DAT_00ab5d28 = _DAT_00ab5d28 | 1;
    _DAT_00a69d9c = 0;
    _DAT_00a69da0 = 0x70;
    _DAT_00a69da4 = 0;
    _DAT_00a69da8 = L"Text";
    _DAT_00a69dac = 5;
    _DAT_00a69db0 = FUN_00942620();
    _DAT_00a69db4 = 0;
    _DAT_00a69db8 = 0;
    _DAT_00a69dbc = FUN_00918627;
    _DAT_00a69dc0 = 0;
    _DAT_00a69dc4 = 0;
    _DAT_00a69dc8 = L"TextEditor";
    _DAT_00a69dcc = 0;
    _DAT_00a69dd0 = 1;
    _DAT_00a69dd4 = 0x6c;
    _DAT_00a69dd8 = 0;
    _DAT_00a69ddc = L"TeletypeCount";
    _DAT_00a69de0 = 2;
    _DAT_00a69de4 = FUN_00912fd9();
    puVar2 = &DAT_00a69de8;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 2;
  return &DAT_00a69d98;
}

