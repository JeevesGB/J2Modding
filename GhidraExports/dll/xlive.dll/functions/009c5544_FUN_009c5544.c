// FUN_009c5544 at 009c5544

void __fastcall FUN_009c5544(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x14) = DVar1;
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}

