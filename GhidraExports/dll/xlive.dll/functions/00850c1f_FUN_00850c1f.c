// FUN_00850c1f at 00850c1f

void __fastcall FUN_00850c1f(int param_1)

{
  DWORD DVar1;
  
  *(undefined4 *)(param_1 + 0x264) = 0;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 0x260) = DVar1;
  *(undefined4 *)(param_1 + 0x268) = 2;
  return;
}

