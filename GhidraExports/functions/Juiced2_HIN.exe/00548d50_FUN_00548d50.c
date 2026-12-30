// FUN_00548d50 at 00548d50

float10 __fastcall FUN_00548d50(int param_1)

{
  if (DAT_007698c0 <= *(uint *)(param_1 + 0xf0)) {
    return (float10)*(float *)(param_1 + 0xec);
  }
  if (DAT_007698c0 <= *(uint *)(param_1 + 0xf4)) {
    return (float10)*(float *)(param_1 + 0xe8);
  }
  return (float10)*(float *)(param_1 + 0xe8 +
                            (uint)(*(uint *)(param_1 + 0xf0) < *(uint *)(param_1 + 0xf4)) * 4);
}

