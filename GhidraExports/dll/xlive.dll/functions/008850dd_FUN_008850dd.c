// FUN_008850dd at 008850dd

void __fastcall FUN_008850dd(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = param_1[0x891];
  *param_1 = &PTR_FUN_0043f8a0;
  param_1[2] = &PTR_FUN_0043f898;
  if (iVar1 != 0) {
    FUN_005430c2(iVar1);
    param_1[0x891] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x890];
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
    param_1[0x890] = 0;
  }
  DAT_00a794f8 = 0;
  FUN_00881228();
  FUN_008811f4();
  return;
}

