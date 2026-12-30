// FUN_00af6610 at 00af6610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af6610(void)

{
  undefined **local_14 [3];
  undefined **local_8;
  
  if ((_DAT_00423a6c & 1) == 0) {
    _DAT_00423a6c = _DAT_00423a6c | 1;
    local_8 = &PTR_DAT_0041c7fc;
    FUN_00af7e74(&local_8);
    _DAT_00423a60 = &PTR_DAT_0041c7f4;
    _atexit((_func_4879 *)&DAT_004181d0);
  }
  FUN_00af7ebc(&DAT_00423a60);
  local_14[0] = &PTR_DAT_0041c7f4;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_14,&DAT_0041e35c);
}

