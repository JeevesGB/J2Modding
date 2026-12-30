// thunk_FUN_00af3cc0 at 00af3cba

void thunk_FUN_00af3cc0(void)

{
  int iVar1;
  
  if (DAT_0042395c == (code *)0x0) {
    iVar1 = FUN_00483a83(&PTR_DAT_0041b160);
    if (iVar1 != 0) {
      FUN_0051f983();
      DAT_0042395c = (code *)switchD_00483135::caseD_fffffffd();
    }
  }
  if (DAT_0042395c != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00af3d5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0042395c)();
    return;
  }
  return;
}

