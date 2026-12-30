// FUN_00af19cf at 00af19cf

undefined4 FUN_00af19cf(void)

{
  undefined4 uVar1;
  
  if (DAT_004236e0 == (code *)0x0) {
    if ((DAT_004236e8 == 0) && (DAT_004236e8 = FUN_00483a83(&DAT_0041a8ac), DAT_004236e8 == 0)) {
      DAT_004236ec = 2;
      return 0;
    }
    DAT_004236e0 = (code *)switchD_00483135::caseD_fffffffd();
    if (DAT_004236e0 == (code *)0x0) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00af1a17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_004236e0)();
  return uVar1;
}

