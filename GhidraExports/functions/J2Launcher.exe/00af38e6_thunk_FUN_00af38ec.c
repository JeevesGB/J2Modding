// thunk_FUN_00af38ec at 00af38e6

void thunk_FUN_00af38ec(void)

{
  int iVar1;
  
  if (DAT_00423864 == (code *)0x0) {
    iVar1 = FUN_00483a83(&DAT_0041b10c);
    if (iVar1 != 0) {
      FUN_0051f983();
      DAT_00423864 = (code *)switchD_00483135::caseD_fffffffd();
    }
  }
  if (DAT_00423864 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00af3989. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00423864)();
    return;
  }
  return;
}

