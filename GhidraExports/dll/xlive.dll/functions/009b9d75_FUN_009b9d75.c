// FUN_009b9d75 at 009b9d75

uint __fastcall FUN_009b9d75(int param_1)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  FUN_009b9ae5(DVar1);
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  return (uint)(*(int *)(param_1 + 0x20) * 1000) / *(uint *)(param_1 + 8);
}

