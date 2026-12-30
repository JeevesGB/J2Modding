// FUN_00570600 at 00570600

float10 __fastcall FUN_00570600(int param_1)

{
  LARGE_INTEGER local_8;
  
  QueryPerformanceCounter(&local_8);
  return (float10)(longlong)local_8 / (float10)*(float *)(param_1 + 0xc);
}

