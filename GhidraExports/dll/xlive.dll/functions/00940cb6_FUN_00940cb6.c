// FUN_00940cb6 at 00940cb6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00940cb6(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_00ab6b94 & 1) == 0) {
    _DAT_00ab6b94 = _DAT_00ab6b94 | 1;
    _DAT_00ab6afc = 0;
    _DAT_00ab6b00 = 8;
    _DAT_00ab6b04 = 0;
    _DAT_00ab6b08 = L"SizeMode";
    _DAT_00ab6b0c = 3;
    _DAT_00ab6b10 = FUN_0093b2f3();
    _DAT_00ab6b14 = 0;
    _DAT_00ab6b18 = 0;
    _DAT_00ab6b1c = FUN_00940dee;
    _DAT_00ab6b20 = 0;
    _DAT_00ab6b24 = 0;
    _DAT_00ab6b28 = L"SizeModeEditor";
    _DAT_00ab6b2c = 0;
    _DAT_00ab6b30 = 1;
    _DAT_00ab6b34 = 0x90;
    _DAT_00ab6b38 = 0;
    _DAT_00ab6b3c = L"DataAssociation";
    _DAT_00ab6b40 = 3;
    _DAT_00ab6b44 = FUN_0093b2f3();
    puVar2 = &DAT_00ab6b48;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_00ab6b60 = 0;
    _DAT_00ab6b64 = 2;
    _DAT_00ab6b68 = 0x84;
    _DAT_00ab6b6c = 0;
    _DAT_00ab6b70 = L"BrushFlags";
    _DAT_00ab6b74 = 3;
    _DAT_00ab6b78 = FUN_0093b2f3();
    _DAT_00ab6b7c = 0;
    _DAT_00ab6b80 = 0;
    _DAT_00ab6b88 = 0;
    _DAT_00ab6b8c = 0;
    _DAT_00ab6b84 = FUN_00940e29;
    _DAT_00ab6b90 = L"BrushFlagsEditor";
  }
  *param_1 = 3;
  return &DAT_00ab6af8;
}

