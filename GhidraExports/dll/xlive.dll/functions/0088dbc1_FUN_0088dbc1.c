// FUN_0088dbc1 at 0088dbc1

void __fastcall FUN_0088dbc1(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x11a];
  *param_1 = &PTR_FUN_00440b0c;
  if (iVar1 != 0) {
    FUN_005431b5(iVar1);
    param_1[0x11a] = 0;
  }
  *param_1 = &PTR_FUN_00440834;
  return;
}

