// FUN_004de1e8 at 004de1e8

undefined4 __fastcall FUN_004de1e8(int param_1)

{
  DWORD DVar1;
  
  if (*(short *)(param_1 + 0x28) == 0) {
    DVar1 = GetTickCount();
    if (*(uint *)(param_1 + 0x2c) <= DVar1 - 200) {
      return 0;
    }
  }
  return 1;
}

