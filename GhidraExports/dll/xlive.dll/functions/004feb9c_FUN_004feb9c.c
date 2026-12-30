// FUN_004feb9c at 004feb9c

void __fastcall FUN_004feb9c(longlong *param_1)

{
  LARGE_INTEGER *lpPerformanceCount;
  longlong lVar1;
  int iVar2;
  LARGE_INTEGER local_c;
  
  if ((int)param_1[2] != 0) {
    QueryPerformanceCounter(&local_c);
    lpPerformanceCount = (LARGE_INTEGER *)(param_1 + 1);
    lVar1 = __allmul(local_c.s.LowPart - (lpPerformanceCount->s).LowPart,
                     (local_c.s.HighPart - *(int *)((int)param_1 + 0xc)) -
                     (uint)(local_c.s.LowPart < (lpPerformanceCount->s).LowPart),1000,0);
    if ((double)lVar1 / (double)*param_1 < 16.0) {
      iVar2 = FUN_0055efc2();
      Sleep(0x10 - iVar2);
    }
    if ((int)param_1[2] == 1) {
      QueryPerformanceCounter(lpPerformanceCount);
    }
  }
  return;
}

