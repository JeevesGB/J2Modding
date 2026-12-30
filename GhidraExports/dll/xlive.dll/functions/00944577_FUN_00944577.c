// FUN_00944577 at 00944577

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00944577(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_00ab7424 & 1) == 0) {
    _DAT_00ab7424 = _DAT_00ab7424 | 1;
    _DAT_00ab73f4 = 0;
    _DAT_00ab73f8 = 0xf8;
    _DAT_00ab73fc = 1;
    _DAT_00ab7400 = L"Wrap";
    _DAT_00ab7404 = 1;
    _DAT_00ab7408 = FUN_0094265c();
    puVar2 = &DAT_00ab740c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 1;
  return &DAT_00ab73f0;
}

