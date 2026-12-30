// FUN_0085b82e at 0085b82e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_0085b82e(uint *param_1)

{
  LARGE_INTEGER local_8;
  
  local_8.s.LowPart = 1;
  local_8.s.HighPart = 0;
  QueryPerformanceCounter(&local_8);
  return (float10)CONCAT44((local_8.s.HighPart - param_1[1]) - (uint)(local_8.s.LowPart < *param_1),
                           local_8.s.LowPart - *param_1) / (float10)_DAT_00a718c0;
}

