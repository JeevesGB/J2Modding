// FUN_004128ee at 004128ee

void __fastcall FUN_004128ee(int param_1)

{
  float fVar1;
  float in_XMM1_Da;
  
  fVar1 = ABS(*(float *)(param_1 + 0x158) - in_XMM1_Da);
  *(float *)(param_1 + 0x154) = fVar1;
  if (3.1415927 < fVar1) {
    *(float *)(param_1 + 0x154) = 6.2831855 - fVar1;
  }
  *(float *)(param_1 + 0x158) = in_XMM1_Da;
  return;
}

