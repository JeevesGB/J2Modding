// FUN_0087788c at 0087788c

void __fastcall FUN_0087788c(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0043e448;
  if (param_1[0x1e] == 0x3e5) {
    FUN_005383e9(param_1 + 0x1e,1);
  }
  if (param_1[0x29] == 0x3e5) {
    FUN_005383e9(param_1 + 0x29,1);
  }
  iVar1 = param_1[0x1355];
  if (iVar1 != 0) {
    Ordinal_5251(iVar1);
    param_1[0x1355] = 0;
  }
  param_1[0x1a] = 0;
  param_1[0x135a] = &PTR_FUN_0043e388;
  FUN_009c3d39();
  FUN_008790f9();
  return;
}

