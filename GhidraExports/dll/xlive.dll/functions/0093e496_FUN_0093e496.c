// FUN_0093e496 at 0093e496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0093e496(uint param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6400);
  if ((param_1 < DAT_00ab6428) || (DAT_00ab6428 + 0x1000 <= param_1)) {
    FUN_00936e40(param_1);
  }
  else {
    _DAT_00ab642c = _DAT_00ab642c + -1;
    if (_DAT_00ab642c == 0) {
      DAT_00ab6430 = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab6400);
  return;
}

