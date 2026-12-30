// FUN_00940e50 at 00940e50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940e50(void)

{
  if ((_DAT_00ab6bac & 1) == 0) {
    _DAT_00ab6bac = _DAT_00ab6bac | 1;
    FUN_0093ce97(&DAT_00ab6b98,1);
    _atexit((_func_4879 *)&LAB_009d7dbf);
  }
  return &DAT_00ab6b98;
}

