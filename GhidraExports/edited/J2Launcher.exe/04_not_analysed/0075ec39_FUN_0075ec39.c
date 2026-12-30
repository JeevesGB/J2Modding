// FUN_0075ec39 at 0075ec39

undefined4 FUN_0075ec39(void)

{
  if (DAT_00a2db0c == 0) {
    return 0;
  }
  if (DAT_00a2daf8 != (void *)0x0) {
    _memset(DAT_00a2daf8,0,DAT_00a2db00);
    _free(DAT_00a2daf8);
  }
  DAT_00a2db0c = 0;
  DAT_00a2dafc = 0;
  DAT_00a2db00 = 0;
  DAT_00a2db04 = 0;
  DAT_00a2db08 = 0;
  DAT_00a2daf8 = (void *)0x0;
  return 1;
}

