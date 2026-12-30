// FUN_00942e29 at 00942e29

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00942e29(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((_DAT_00ab6ee4 & 1) == 0) {
    _DAT_00ab6ee4 = _DAT_00ab6ee4 | 1;
    _DAT_00a6a364 = 0;
    _DAT_00a6a368 = 0x20;
    _DAT_00a6a36c = 0;
    _DAT_00a6a370 = L"Text";
    _DAT_00a6a374 = 5;
    _DAT_00a6a378 = FUN_00942620();
    _DAT_00a6a398 = 1;
    _DAT_00a6a37c = 0;
    _DAT_00a6a380 = 0;
    _DAT_00a6a384 = 0;
    _DAT_00a6a388 = 0;
    _DAT_00a6a38c = 0;
    _DAT_00a6a390 = L"TextEditor";
    _DAT_00a6a394 = 0;
    _DAT_00a6a39c = 4;
    _DAT_00a6a3a0 = 0;
    _DAT_00a6a3a4 = L"TextColor";
    _DAT_00a6a3a8 = 6;
    _DAT_00a6a3ac = FUN_0093f69c();
    iVar2 = 6;
    puVar3 = &DAT_00a6a3b0;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_00a6a3c8 = 0;
    _DAT_00a6a3cc = 2;
    _DAT_00a6a3d0 = 8;
    _DAT_00a6a3d4 = 0;
    _DAT_00a6a3d8 = L"DropShadowColor";
    _DAT_00a6a3dc = 6;
    _DAT_00a6a3e0 = FUN_0093f6db();
    puVar3 = &DAT_00a6a3e4;
    for (iVar1 = iVar2; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    _DAT_00a6a3fc = 0xc;
    _DAT_00a6a400 = 3;
    _DAT_00a6a404 = 0xc;
    _DAT_00a6a408 = 0;
    _DAT_00a6a40c = L"PointSize";
    _DAT_00a6a410 = 4;
    _DAT_00a6a414 = FUN_0093f71a();
    _DAT_00a6a418 = 0;
    _DAT_00a6a41c = 0;
    _DAT_00a6a420 = FUN_0093f877;
    DAT_00a6a424 = 0;
    DAT_00a6a428 = 0;
    DAT_00a6a42c = 0;
    _DAT_00a6a430 = 0;
    _DAT_00a6a434 = 4;
    _DAT_00a6a438 = 0x10;
    _DAT_00a6a43c = 0;
    _DAT_00a6a440 = L"Font";
    _DAT_00a6a444 = 5;
    _DAT_00a6a448 = FUN_00942620();
    _DAT_00a6a44c = 0;
    _DAT_00a6a450 = 0;
    _DAT_00a6a454 = FUN_0093f83d;
    _DAT_00a6a458 = 0;
    _DAT_00a6a45c = 0;
    _DAT_00a6a460 = L"FontPicker";
    _DAT_00a6a464 = 8;
    _DAT_00a6a468 = 5;
    _DAT_00a6a46c = 0x18;
    _DAT_00a6a470 = 0;
    _DAT_00a6a474 = L"TextStyle";
    _DAT_00a6a478 = 3;
    _DAT_00a6a47c = FUN_0093f750();
    _DAT_00a6a480 = 0;
    _DAT_00a6a484 = 0;
    _DAT_00a6a488 = FUN_0093fffd;
    _DAT_00a6a48c = 0;
    _DAT_00a6a490 = 0;
    _DAT_00a6a494 = L"TextStyleFlagsEditor";
    _DAT_00a6a498 = 0;
    _DAT_00a6a49c = 6;
    _DAT_00a6a4a0 = 0x1c;
    _DAT_00a6a4a4 = 0;
    _DAT_00a6a4a8 = L"LineSpacingAdjust";
    _DAT_00a6a4ac = 2;
    _DAT_00a6a4b0 = FUN_0093f77d();
    puVar3 = &DAT_00a6a4b4;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
  }
  *param_1 = 7;
  return &DAT_00a6a360;
}

