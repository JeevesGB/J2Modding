// FUN_005705c0 at 005705c0

DWORD __fastcall FUN_005705c0(int param_1)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  local_8.s.LowPart = (DWORD)(longlong)ROUND((float)(longlong)local_8 / *(float *)(param_1 + 0xc));
  return local_8.s.LowPart;
}

