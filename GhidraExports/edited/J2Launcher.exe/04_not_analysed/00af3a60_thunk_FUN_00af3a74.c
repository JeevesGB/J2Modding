// thunk_FUN_00af3a74 at 00af3a60

void thunk_FUN_00af3a74(void)

{
  int iVar1;
  
  if (DAT_004238a0 == (code *)0x0) {
    iVar1 = FUN_00483a83(&DAT_0041b10c);
    if (iVar1 != 0) {
      FUN_0051f983();
      DAT_004238a0 = (code *)switchD_00483135::caseD_fffffffd();
    }
  }
  if (DAT_004238a0 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00af3b11. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_004238a0)();
    return;
  }
  return;
}

