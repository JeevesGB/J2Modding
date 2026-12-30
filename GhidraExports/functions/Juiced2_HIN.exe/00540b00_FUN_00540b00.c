// FUN_00540b00 at 00540b00

float10 __fastcall FUN_00540b00(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    return (float10)*(float *)(*(int *)(param_1 + 0x1c) + 4);
  }
  return (float10)*(float *)(param_1 + 0xa4);
}

