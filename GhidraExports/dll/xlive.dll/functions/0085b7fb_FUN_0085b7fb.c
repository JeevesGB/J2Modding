// FUN_0085b7fb at 0085b7fb

void __fastcall FUN_0085b7fb(DWORD *param_1)

{
  LARGE_INTEGER local_8;
  
  local_8.s.LowPart = 1;
  local_8.s.HighPart = 0;
  QueryPerformanceCounter(&local_8);
  *param_1 = local_8.s.LowPart;
  param_1[1] = local_8.s.HighPart;
  return;
}

