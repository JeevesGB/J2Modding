// thunk_FUN_00af3b38 at 00af3b27

void thunk_FUN_00af3b38(void)

{
  int iVar1;
  
  if (DAT_00423954 == (code *)0x0) {
    iVar1 = FUN_00483a83(&PTR_DAT_0041b160);
    if (iVar1 != 0) {
      FUN_0051f983();
      DAT_00423954 = (code *)switchD_00483135::caseD_fffffffd();
    }
  }
  if (DAT_00423954 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00af3bd5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00423954)();
    return;
  }
  return;
}

