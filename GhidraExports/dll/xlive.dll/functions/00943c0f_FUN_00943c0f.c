// FUN_00943c0f at 00943c0f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00943c0f(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_00ab6fc8 & 1) == 0) {
    _DAT_00ab6fc8 = _DAT_00ab6fc8 | 1;
    _DAT_00a6a954 = 0;
    _DAT_00a6a958 = 4;
    _DAT_00a6a95c = 0;
    _DAT_00a6a960 = L"PressPath";
    _DAT_00a6a964 = 5;
    _DAT_00a6a968 = FUN_00942620();
    _DAT_00a6a96c = 0;
    _DAT_00a6a970 = 0;
    _DAT_00a6a974 = 0;
    _DAT_00a6a978 = 0;
    _DAT_00a6a97c = 0;
    _DAT_00a6a980 = L"FilePathEditor(1)";
    _DAT_00a6a984 = 0;
    _DAT_00a6a988 = 1;
    _DAT_00a6a98c = 8;
    _DAT_00a6a990 = 1;
    _DAT_00a6a994 = L"StayVisible";
    _DAT_00a6a998 = 1;
    _DAT_00a6a99c = FUN_0094265c();
    puVar2 = &DAT_00a6a9a0;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_00a6a9b8 = 0;
    _DAT_00a6a9bc = 2;
    _DAT_00a6a9c0 = 0xc;
    _DAT_00a6a9c4 = 0;
    _DAT_00a6a9c8 = L"SrcTransIndex";
    _DAT_00a6a9cc = 3;
    _DAT_00a6a9d0 = FUN_0093b2f3();
    puVar2 = &DAT_00a6a9d4;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_00a6a9ec = 0;
    _DAT_00a6a9f0 = 3;
    _DAT_00a6a9f4 = 0x10;
    _DAT_00a6a9f8 = 0;
    _DAT_00a6a9fc = L"DestTransIndex";
    _DAT_00a6aa00 = 3;
    _DAT_00a6aa04 = FUN_0093b2f3();
    puVar2 = &DAT_00a6aa08;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
  }
  *param_1 = 4;
  return &DAT_00a6a950;
}

