// FUN_00570560 at 00570560

float10 __fastcall FUN_00570560(int param_1)

{
  uint uVar1;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  uVar1 = (local_8.s.HighPart - *(int *)(param_1 + 0x14)) -
          (uint)(local_8.s.LowPart < *(uint *)(param_1 + 0x10));
  return ((-(float10)(longlong)(((ulonglong)uVar1 & 0x80000000) << 0x20) +
          (float10)(CONCAT44(uVar1,local_8.s.LowPart - *(uint *)(param_1 + 0x10)) &
                   0x7fffffffffffffff)) / (float10)*(float *)(param_1 + 0xc)) *
         (float10)*(float *)(param_1 + 8);
}

