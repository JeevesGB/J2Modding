// FUN_00957a41 at 00957a41

undefined4 __fastcall FUN_00957a41(int param_1)

{
  if ((*(float *)(param_1 + 0xa4) - 0.001 < *(float *)(param_1 + 0x9c)) &&
     (*(float *)(param_1 + 0x9c) < *(float *)(param_1 + 0xa4) + 0.001)) {
    return 1;
  }
  return 0;
}

