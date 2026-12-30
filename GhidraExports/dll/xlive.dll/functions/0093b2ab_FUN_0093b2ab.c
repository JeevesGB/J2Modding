// FUN_0093b2ab at 0093b2ab

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093b2ab(void)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_00ab6390 & 1) == 0) {
    _DAT_00ab6390 = _DAT_00ab6390 | 1;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0x3f800000;
    FUN_0093d259(&DAT_00ab637c,&local_14);
    _atexit((_func_4879 *)&LAB_009d7c6d);
  }
  return &DAT_00ab637c;
}

