// FUN_00adf72f at 00adf72f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00adf72f(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00ae0309();
  _DAT_10007068 = (*_DAT_10006044)();
  if (_DAT_10007068 != -1) {
    puVar1 = (undefined4 *)FUN_00ae0414(1,0x74);
    if (puVar1 != (undefined4 *)0x0) {
      iVar2 = (*_DAT_10006040)(_DAT_10007068,puVar1);
      if (iVar2 != 0) {
        FUN_00adf7a1(puVar1);
        uVar3 = (*_DAT_1000603c)();
        puVar1[1] = 0xffffffff;
        *puVar1 = uVar3;
        return 1;
      }
    }
  }
  return 0;
}

