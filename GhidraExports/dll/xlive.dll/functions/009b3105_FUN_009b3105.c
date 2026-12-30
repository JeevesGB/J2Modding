// FUN_009b3105 at 009b3105

void __thiscall FUN_009b3105(int param_1,int param_2)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  FUN_009b9ab0(DVar1 - param_2);
  FUN_009b7ea6(10000,DVar1);
  FUN_009b2be7();
  FUN_009b7ef7();
  *(DWORD *)(param_1 + 0x17c) = DVar1;
  return;
}

