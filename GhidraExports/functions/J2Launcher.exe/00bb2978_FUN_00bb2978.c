// FUN_00bb2978 at 00bb2978

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bb2978(void)

{
  int iVar1;
  int unaff_EBX;
  
  if (*(int *)(&DAT_0000f718 + unaff_EBX * 0x10) == 0) {
    iVar1 = FUN_00bb2868();
    if (iVar1 == 0) {
      FUN_00bac178();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00bb29be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0000682c)();
  return;
}

