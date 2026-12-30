// FUN_004ffc9e at 004ffc9e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ffc9e(int param_1)

{
  if (param_1 == 0) {
    FUN_00936fff(1);
    _DAT_00a6e9a8 = _DAT_00a6e9a8 & 0xfffffffe;
  }
  else {
    FUN_00936fff(0);
    _DAT_00a6e9a8 = _DAT_00a6e9a8 | 1;
  }
  return;
}

