// FUN_006a0e40 at 006a0e40

float10 FUN_006a0e40(void)

{
  ulonglong uVar1;
  float10 fVar2;
  
  uVar1 = rdtsc();
  fVar2 = (float10)(DAT_007a1038 * 1000000);
  if (DAT_007a1038 * 1000000 < 0) {
    fVar2 = fVar2 + (float10)4.2949673e+09;
  }
  return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) / fVar2;
}

