// FUN_0095b7f7 at 0095b7f7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0095b7f7(void)

{
  if ((_DAT_00ab81e4 & 1) == 0) {
    _DAT_00ab81e4 = _DAT_00ab81e4 | 1;
    FUN_0093ce97(&DAT_00ab81d0,0x5840);
    _atexit((_func_4879 *)&LAB_009d7ecd);
  }
  return &DAT_00ab81d0;
}

