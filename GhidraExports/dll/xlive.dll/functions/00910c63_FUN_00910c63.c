// FUN_00910c63 at 00910c63

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00910c63(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_00ab5b18 & 1) == 0) {
    _DAT_00ab5b18 = _DAT_00ab5b18 | 1;
    _DAT_00ab5ae8 = 0;
    _DAT_00ab5af0 = 0;
    _DAT_00ab5aec = 0x74;
    _DAT_00ab5af4 = L"DataAssociation";
    _DAT_00ab5af8 = 3;
    _DAT_00ab5afc = FUN_0093b2f3();
    puVar2 = &DAT_00ab5b00;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 1;
  return &DAT_00ab5ae4;
}

