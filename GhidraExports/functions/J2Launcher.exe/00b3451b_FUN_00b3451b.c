// FUN_00b3451b at 00b3451b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b3451b(void)

{
  undefined4 local_14 [3];
  undefined4 local_8;
  
  if ((_DAT_10014940 & 1) == 0) {
    _DAT_10014940 = _DAT_10014940 | 1;
    local_8 = 0x10011a44;
    FUN_00b35dd4(&local_8);
    _DAT_10014934 = 0x10011a3c;
    _atexit((_func_4879 *)0x100106e3);
  }
  FUN_00b35e1c(&DAT_10014934);
  local_14[0] = 0x10011a3c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_14,0x10013098);
}

