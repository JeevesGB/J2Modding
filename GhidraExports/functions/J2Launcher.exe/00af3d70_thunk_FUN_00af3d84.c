// thunk_FUN_00af3d84 at 00af3d70

void thunk_FUN_00af3d84(void)

{
  int iVar1;
  
  if (DAT_00423960 == (code *)0x0) {
    iVar1 = FUN_00483a83(&PTR_DAT_0041b160);
    if (iVar1 != 0) {
      FUN_0051f983();
      DAT_00423960 = (code *)switchD_00483135::caseD_fffffffd();
    }
  }
  if (DAT_00423960 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00af3e21. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00423960)();
    return;
  }
  return;
}

