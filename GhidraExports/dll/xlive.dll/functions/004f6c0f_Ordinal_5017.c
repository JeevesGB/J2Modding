// Ordinal_5017 at 004f6c0f

undefined4 Ordinal_5017(int param_1)

{
  undefined4 uVar1;
  
                    /* 0xf6c0f  5017   */
  if (param_1 == 0) {
    uVar1 = 0x80004003;
  }
  else {
    if (DAT_00a6e1f8 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_008571f9();
    }
    uVar1 = 0x80070015;
  }
  return uVar1;
}

