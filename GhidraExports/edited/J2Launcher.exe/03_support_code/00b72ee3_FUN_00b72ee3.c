// FUN_00b72ee3 at 00b72ee3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b72ee3(void)

{
  undefined **local_14 [3];
  undefined **local_8;
  
  if ((_DAT_004592c0 & 1) == 0) {
    _DAT_004592c0 = _DAT_004592c0 | 1;
    local_8 = &PTR_DAT_0040d6d0;
    FUN_00b743d0(&local_8);
    _DAT_004592b4 = &PTR_DAT_0040d6c8;
    _atexit((_func_4879 *)&DAT_0040caa7);
  }
  FUN_00b74418(&DAT_004592b4);
  local_14[0] = &PTR_DAT_0040d6c8;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_14,&DAT_00410110);
}

