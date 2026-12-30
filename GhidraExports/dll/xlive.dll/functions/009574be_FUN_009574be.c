// FUN_009574be at 009574be

void __thiscall FUN_009574be(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  DWORD DVar1;
  
  param_1[0x1d] = param_2;
  param_1[0x1e] = param_1[0x1a];
  param_1[0x1f] = param_3;
  DVar1 = GetTickCount();
  param_1[0x20] = DVar1;
  param_1[0x21] = DVar1;
  FUN_0094a43a(*param_1,1,0x10);
  return;
}

