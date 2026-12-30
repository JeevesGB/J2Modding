// FUN_00570660 at 00570660

void __fastcall FUN_00570660(int param_1)

{
  LARGE_INTEGER local_c;
  
  QueryPerformanceCounter(&local_c);
  *(DWORD *)(param_1 + 0x10) = local_c.s.LowPart;
  *(LONG *)(param_1 + 0x14) = local_c.s.HighPart;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  return;
}

