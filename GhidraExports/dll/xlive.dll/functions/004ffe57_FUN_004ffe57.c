// FUN_004ffe57 at 004ffe57

float10 __fastcall FUN_004ffe57(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  LARGE_INTEGER local_c;
  
  local_c.s.LowPart = *(undefined4 *)(param_1 + 1);
  local_c.s.HighPart = *(int *)((int)param_1 + 0xc);
  QueryPerformanceCounter(&local_c);
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = (local_c.s.HighPart - *(int *)((int)param_1 + 0xc)) -
          (uint)(local_c.s.LowPart < *(uint *)(param_1 + 1));
  *(DWORD *)(param_1 + 1) = local_c.s.LowPart;
  *(LONG *)((int)param_1 + 0xc) = local_c.s.HighPart;
  return (float10)(float)(((-(float10)(longlong)(((ulonglong)uVar2 & 0x80000000) << 0x20) +
                           (float10)(CONCAT44(uVar2,local_c.s.LowPart - uVar1) & 0x7fffffffffffffff)
                           ) / (float10)*param_1) * (float10)1000.0);
}

