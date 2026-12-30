// FUN_008c8313 at 008c8313

void __fastcall FUN_008c8313(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0044df18;
  if (param_1[0x81] == 0x3e5) {
    FUN_005383e9(param_1 + 0x81,1);
  }
  iVar1 = param_1[0x80];
  if (iVar1 != 0) {
    FUN_00981245(iVar1);
    param_1[0x80] = 0;
  }
  iVar1 = param_1[0x88];
  if (iVar1 != 0) {
    FUN_00538718(iVar1,0x65b,0x65b,0);
    param_1[0x88] = 0;
  }
  thunk_FUN_008c7fd5();
  FUN_008c8277();
  return;
}

