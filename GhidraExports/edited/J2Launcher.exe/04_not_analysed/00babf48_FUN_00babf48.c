// FUN_00babf48 at 00babf48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00babf48(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*_DAT_0000d1f7)();
  if (iVar1 != 1) {
    iVar1 = (*_DAT_0000d33a)();
    if (iVar1 != 1) {
                    /* WARNING: Could not recover jumptable at 0x00babf7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(iVar1 + -3))();
      return uVar2;
    }
  }
  return 0xffffffff;
}

