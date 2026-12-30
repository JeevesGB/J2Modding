// FUN_009371cd at 009371cd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_009371cd(void)

{
  if ((_DAT_00ab6240 & 1) == 0) {
    _DAT_00ab6240 = _DAT_00ab6240 | 1;
    FUN_0093ce97(&DAT_00ab622c,2);
    _atexit((_func_4879 *)&LAB_009d7c18);
  }
  return &DAT_00ab622c;
}

