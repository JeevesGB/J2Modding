// FUN_008f5f32 at 008f5f32

void __fastcall FUN_008f5f32(int param_1)

{
  _FILETIME local_c;
  
  FUN_008f0cd4(param_1);
  GetSystemTimeAsFileTime(&local_c);
  *(DWORD *)(param_1 + 0x428) = local_c.dwLowDateTime;
  *(DWORD *)(param_1 + 0x42c) = local_c.dwHighDateTime;
  FUN_008f15a5();
  return;
}

