// FUN_00b54e54 at 00b54e54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b54e54(int param_1)

{
  int iVar1;
  
  iVar1 = (*_DAT_0000d1b2)();
  if (iVar1 != 1) {
    iVar1 = (*_DAT_0000d2f5)();
    if (iVar1 != 1) {
                    /* WARNING: Could not recover jumptable at 0x00b54e8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)(iVar1 + -4))();
      return iVar1;
    }
  }
  return param_1 + -1;
}

