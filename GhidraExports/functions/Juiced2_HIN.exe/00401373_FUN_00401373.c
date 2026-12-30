// FUN_00401373 at 00401373

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00401373(void)

{
  if ((_DAT_00798628 & 1) == 0) {
    _DAT_00798628 = _DAT_00798628 | 1;
    DAT_0079861c = (undefined1 *)0x0;
    DAT_0079861c = (undefined1 *)FUN_00445135();
    DAT_00798620 = 0;
    *DAT_0079861c = 0;
    *(undefined4 *)(DAT_0079861c + 4) = 0;
    *(undefined1 **)(DAT_0079861c + 8) = DAT_0079861c;
    *(undefined1 **)(DAT_0079861c + 0xc) = DAT_0079861c;
    _atexit((_func_4879 *)&LAB_006dadd0);
  }
  return &DAT_0079861c;
}

