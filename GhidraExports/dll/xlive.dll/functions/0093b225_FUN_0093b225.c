// FUN_0093b225 at 0093b225

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0093b225(void)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if ((_DAT_00ab6360 & 1) == 0) {
    _DAT_00ab6360 = _DAT_00ab6360 | 1;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0093cec7(&DAT_00ab634c,&local_10);
    _atexit((_func_4879 *)&LAB_009d7c57);
  }
  return &DAT_00ab634c;
}

