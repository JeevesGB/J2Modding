// FUN_005704f0 at 005704f0

float10 __fastcall FUN_005704f0(int param_1)

{
  uint uVar1;
  uint uVar2;
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (local_8.s.HighPart - *(int *)(param_1 + 0x14)) -
          (uint)(local_8.s.LowPart < *(uint *)(param_1 + 0x10));
  *(LONG *)(param_1 + 0x14) = local_8.s.HighPart;
  *(DWORD *)(param_1 + 0x10) = local_8.s.LowPart;
  return (-(float10)(longlong)(((ulonglong)uVar2 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(uVar2,local_8.s.LowPart - uVar1) & 0x7fffffffffffffff)) *
         ((float10)*(float *)(param_1 + 8) / (float10)*(float *)(param_1 + 0xc));
}

