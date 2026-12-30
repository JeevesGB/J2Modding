// FUN_00bac1a8 at 00bac1a8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bac1a8(void)

{
  code *pcVar1;
  int iVar2;
  
  iVar2 = (*_DAT_0000cf93)();
  if (iVar2 != 1) {
    iVar2 = (*_DAT_0000d0d6)();
    if ((code *)(iVar2 + -1) != (code *)0x0) {
      (*(code *)(iVar2 + -1))();
    }
  }
  (*_DAT_0000d165)();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

