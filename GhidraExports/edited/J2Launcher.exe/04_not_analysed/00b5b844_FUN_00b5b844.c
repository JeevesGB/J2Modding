// FUN_00b5b844 at 00b5b844

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b5b844(void)

{
  int iVar1;
  int unaff_EBX;
  
  if (*(int *)(&DAT_0000f718 + unaff_EBX * 0x10) == 0) {
    iVar1 = FUN_00b5b734();
    if (iVar1 == 0) {
      FUN_00b55044();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00b5b88a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0000682c)();
  return;
}

