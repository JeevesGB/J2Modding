// FUN_0085b873 at 0085b873

DWORD * __fastcall FUN_0085b873(DWORD *param_1)

{
  LARGE_INTEGER local_8;
  
  *param_1 = 0;
  param_1[1] = 0;
  local_8.s.HighPart = 0;
  local_8.s.LowPart = 1;
  QueryPerformanceCounter(&local_8);
  *param_1 = local_8.s.LowPart;
  param_1[1] = local_8.s.HighPart;
  return param_1;
}

