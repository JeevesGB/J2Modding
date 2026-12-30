// FUN_008be6be at 008be6be

void __fastcall FUN_008be6be(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0044d5c4;
  param_1[4] = &PTR_LAB_0044d588;
  if (param_1[0x1a] != 0) {
    FUN_008bd714(1);
  }
  if (param_1[0x8d] == 0x3e5) {
    FUN_005383e9(param_1 + 0x8d,1);
  }
  iVar1 = param_1[0x94];
  if ((iVar1 != -1) && (iVar1 != 0)) {
    Ordinal_5251(iVar1);
  }
  DAT_00a7b3a0 = 0;
  FUN_008760de();
  FUN_008c0720();
  param_1[4] = &PTR_FUN_00403c48;
  *param_1 = &PTR_FUN_0043ddfc;
  return;
}

