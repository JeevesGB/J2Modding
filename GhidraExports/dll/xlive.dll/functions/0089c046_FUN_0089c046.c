// FUN_0089c046 at 0089c046

void __fastcall FUN_0089c046(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_00449dcc;
  FUN_0089bff4();
  iVar1 = param_1[0x78];
  if (iVar1 != -1) {
    FUN_004fe7a5(iVar1);
    param_1[0x78] = -1;
  }
  return;
}

