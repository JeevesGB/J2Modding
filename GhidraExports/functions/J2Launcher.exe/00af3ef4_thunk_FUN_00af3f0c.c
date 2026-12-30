// thunk_FUN_00af3f0c at 00af3ef4

void thunk_FUN_00af3f0c(void)

{
  int iVar1;
  
  if (DAT_00423968 == (code *)0x0) {
    iVar1 = FUN_00483a83(&PTR_DAT_0041b160);
    if (iVar1 != 0) {
      FUN_0051f983();
      DAT_00423968 = (code *)switchD_00483135::caseD_fffffffd();
    }
  }
  if (DAT_00423968 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00af3fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00423968)();
    return;
  }
  return;
}

