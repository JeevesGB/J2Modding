// FUN_00b559a4 at 00b559a4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00b559a4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  (*_DAT_0000c694)();
  iVar1 = (*_DAT_00016576)();
  piVar2 = (int *)(iVar1 + -2);
  if (piVar2 == (int *)0x0) {
    iVar1 = FUN_00b58034();
    piVar2 = (int *)(iVar1 + -2);
    if (piVar2 != (int *)0x0) {
      iVar3 = (*_DAT_00016552)();
      if (iVar3 != 0) {
        FUN_00b55834();
        iVar3 = (*_DAT_0000c7b6)();
        *(undefined4 *)(iVar1 + 6) = 0xffffffff;
        *piVar2 = iVar3 + -1;
      }
    }
  }
  iVar1 = (*_DAT_0000c80c)();
  if (iVar1 == 2) {
    FUN_00b55044();
  }
  return (int)piVar2 + -2;
}

