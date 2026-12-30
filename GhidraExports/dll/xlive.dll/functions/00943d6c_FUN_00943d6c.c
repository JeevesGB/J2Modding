// FUN_00943d6c at 00943d6c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00943d6c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((_DAT_00ab713c & 1) == 0) {
    _DAT_00ab713c = _DAT_00ab713c | 1;
    _DAT_00ab6fd4 = 0;
    _DAT_00ab6fd8 = 4;
    _DAT_00ab6fdc = 0;
    _DAT_00ab6fe0 = L"TextColor";
    _DAT_00ab6fe4 = 6;
    _DAT_00ab6fe8 = FUN_0093f69c();
    iVar2 = 6;
    puVar3 = &DAT_00ab6fec;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_00ab7004 = 0;
    _DAT_00ab7008 = 1;
    _DAT_00ab700c = 8;
    _DAT_00ab7010 = 0;
    _DAT_00ab7014 = L"DropShadowColor";
    _DAT_00ab7018 = 6;
    _DAT_00ab701c = FUN_0093f6db();
    puVar3 = &DAT_00ab7020;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_00ab7038 = 0xc;
    _DAT_00ab703c = 2;
    _DAT_00ab7040 = 0xc;
    _DAT_00ab7044 = 0;
    _DAT_00ab7048 = L"PointSize";
    _DAT_00ab704c = 4;
    _DAT_00ab7050 = FUN_0093f71a();
    _DAT_00ab7054 = 0;
    _DAT_00ab7058 = 0;
    _DAT_00ab705c = FUN_0093f877;
    DAT_00ab7060 = 0;
    DAT_00ab7064 = 0;
    DAT_00ab7068 = 0;
    _DAT_00ab706c = 0;
    _DAT_00ab7070 = 3;
    _DAT_00ab7074 = 0x10;
    _DAT_00ab7078 = 0;
    _DAT_00ab707c = L"Font";
    _DAT_00ab7080 = 5;
    _DAT_00ab7084 = FUN_00942620();
    _DAT_00ab7088 = 0;
    _DAT_00ab708c = 0;
    _DAT_00ab7090 = FUN_0093f83d;
    _DAT_00ab7094 = 0;
    _DAT_00ab7098 = 0;
    _DAT_00ab709c = L"FontPicker";
    _DAT_00ab70a0 = 8;
    _DAT_00ab70a4 = 4;
    _DAT_00ab70a8 = 0x18;
    _DAT_00ab70ac = 0;
    _DAT_00ab70b0 = L"TextStyle";
    _DAT_00ab70b4 = 3;
    _DAT_00ab70b8 = FUN_0093f750();
    _DAT_00ab70bc = 0;
    _DAT_00ab70c0 = 0;
    _DAT_00ab70c4 = FUN_0093fffd;
    _DAT_00ab70c8 = 0;
    _DAT_00ab70cc = 0;
    _DAT_00ab70d0 = L"TextStyleFlagsEditor";
    _DAT_00ab70d4 = 0;
    _DAT_00ab70d8 = 5;
    _DAT_00ab70dc = 0x1c;
    _DAT_00ab70e0 = 0;
    _DAT_00ab70e4 = L"LineSpacingAdjust";
    _DAT_00ab70e8 = 2;
    _DAT_00ab70ec = FUN_0093f77d();
    puVar3 = &DAT_00ab70f0;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_00ab7108 = 0;
    _DAT_00ab710c = 6;
    _DAT_00ab7110 = 0x28;
    _DAT_00ab7114 = 0;
    _DAT_00ab7118 = L"DataAssociation";
    _DAT_00ab711c = 3;
    _DAT_00ab7120 = FUN_0093b2f3();
    puVar3 = &DAT_00ab7124;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  *param_1 = 7;
  return &DAT_00ab6fd0;
}

