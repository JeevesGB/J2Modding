// FUN_00940239 at 00940239

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940239(undefined4 *param_1)

{
  if ((_DAT_00ab69f0 & 1) == 0) {
    _DAT_00ab69f0 = _DAT_00ab69f0 | 1;
    _DAT_00ab69c0 = 0;
    _DAT_00ab69c4 = 4;
    _DAT_00ab69c8 = 0;
    _DAT_00ab69cc = L"Direction";
    _DAT_00ab69d0 = 3;
    _DAT_00ab69d4 = FUN_009401d4();
    _DAT_00ab69d8 = 0;
    _DAT_00ab69dc = 0;
    _DAT_00ab69e4 = 0;
    _DAT_00ab69e8 = 0;
    _DAT_00ab69e0 = FUN_00940201;
    _DAT_00ab69ec = L"ScrollendDirectionEditor";
  }
  *param_1 = 1;
  return &DAT_00ab69bc;
}

