// FUN_00adf7b4 at 00adf7b4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00adf7b4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = (*_DAT_10006054)();
  puVar2 = (undefined4 *)(*_DAT_10006050)(_DAT_10007068);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_00ae0414(1,0x74);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = (*_DAT_10006040)(_DAT_10007068,puVar2);
      if (iVar3 != 0) {
        FUN_00adf7a1(puVar2);
        uVar4 = (*_DAT_1000603c)();
        puVar2[1] = 0xffffffff;
        *puVar2 = uVar4;
        goto LAB_00adf80f;
      }
    }
    __amsg_exit(0x10);
  }
LAB_00adf80f:
  (*_DAT_1000604c)(uVar1);
  return puVar2;
}

