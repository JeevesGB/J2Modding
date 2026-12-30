// FUN_00907235 at 00907235

void __fastcall FUN_00907235(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x163];
  *param_1 = &PTR_FUN_0044fab8;
  param_1[4] = &PTR_LAB_0044fa7c;
  if (iVar1 != 0) {
    FUN_00504916(iVar1);
    param_1[0x163] = 0;
  }
  DAT_00ab5910 = 0;
  FUN_008760de();
  param_1[4] = &PTR_FUN_00403c48;
  *param_1 = &PTR_FUN_0043ddfc;
  return;
}

