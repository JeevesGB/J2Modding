// FUN_00b55074 at 00b55074

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b55074(void)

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

