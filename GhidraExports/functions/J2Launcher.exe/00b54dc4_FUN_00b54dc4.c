// FUN_00b54dc4 at 00b54dc4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00b54dc4(int param_1)

{
  int iVar1;
  
  iVar1 = (*_DAT_0000d242)();
  if (iVar1 != 1) {
    iVar1 = (*_DAT_0000d385)();
    if (iVar1 != 1) {
                    /* WARNING: Could not recover jumptable at 0x00b54dfd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)(iVar1 + -4))();
      return iVar1;
    }
  }
  return param_1 + -1;
}

