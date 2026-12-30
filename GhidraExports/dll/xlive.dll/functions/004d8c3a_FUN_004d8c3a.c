// FUN_004d8c3a at 004d8c3a

float10 __thiscall FUN_004d8c3a(int param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  ulonglong uVar1;
  
  uVar1 = __allmul(param_4 - param_2,(param_5 - param_3) - (uint)(param_4 < param_2),1000,0);
  return (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) / (float10)*(double *)(param_1 + 0x68);
}

