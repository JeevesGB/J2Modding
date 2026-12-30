// FUN_0093f901 at 0093f901

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093f901(void)

{
  if ((_DAT_00ab6814 & 1) == 0) {
    _DAT_00ab6814 = _DAT_00ab6814 | 1;
    FUN_0093ce6c(&DAT_00ab6800);
    _atexit((_func_4879 *)&LAB_009d7ce3);
  }
  _DAT_00ab6800 = 6;
  _DAT_00ab6804 = 0xff0f0feb;
  return &DAT_00ab6800;
}

