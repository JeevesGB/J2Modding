// FUN_0093f71a at 0093f71a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093f71a(void)

{
  if ((_DAT_00ab67cc & 1) == 0) {
    _DAT_00ab67cc = _DAT_00ab67cc | 1;
    FUN_00936e6e(0x41600000);
    _atexit((_func_4879 *)&LAB_009d7cb7);
  }
  return &DAT_00ab67b8;
}

