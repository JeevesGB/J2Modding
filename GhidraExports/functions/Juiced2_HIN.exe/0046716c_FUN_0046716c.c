// FUN_0046716c at 0046716c

bool __fastcall FUN_0046716c(int param_1,int param_2)

{
  return *(float *)(param_1 + 0x1d8) <= *(float *)(param_2 + 0x1d8) &&
         *(float *)(param_2 + 0x1d8) != *(float *)(param_1 + 0x1d8);
}

