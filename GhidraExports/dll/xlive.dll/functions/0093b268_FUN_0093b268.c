// FUN_0093b268 at 0093b268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093b268(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_00ab6378 & 1) == 0) {
    _DAT_00ab6378 = _DAT_00ab6378 | 1;
    local_10 = 0x3f800000;
    local_c = 0x3f800000;
    local_8 = 0x3f800000;
    FUN_0093cec7(&DAT_00ab6364,&local_10);
    _atexit((_func_4879 *)&LAB_009d7c62);
  }
  return &DAT_00ab6364;
}

