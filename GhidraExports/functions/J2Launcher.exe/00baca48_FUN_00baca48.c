// FUN_00baca48 at 00baca48

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00baca48(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  (*_DAT_0000c724)();
  iVar1 = (*_DAT_00016606)();
  piVar2 = (int *)(iVar1 + -2);
  if (piVar2 == (int *)0x0) {
    iVar1 = FUN_00baf168();
    piVar2 = (int *)(iVar1 + -2);
    if (piVar2 != (int *)0x0) {
      iVar3 = (*_DAT_000165e2)();
      if (iVar3 != 0) {
        FUN_00bac968();
        iVar3 = (*_DAT_0000c846)();
        *(undefined4 *)(iVar1 + 6) = 0xffffffff;
        *piVar2 = iVar3 + -1;
      }
    }
  }
  (*_DAT_0000c89c)();
  return (int)piVar2 + -2;
}

