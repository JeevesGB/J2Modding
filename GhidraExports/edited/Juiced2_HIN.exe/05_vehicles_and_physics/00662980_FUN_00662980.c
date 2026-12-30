// FUN_00662980 at 00662980

void __fastcall FUN_00662980(int param_1)

{
  float in_XMM3_Da;
  float fVar1;
  
  fVar1 = *(float *)(*(int *)(param_1 + 8) + 0x18);
  if (fVar1 == 0.0) {
    fVar1 = *(float *)(*(int *)(param_1 + 8) + 0x1c);
  }
  else {
    fVar1 = in_XMM3_Da / fVar1;
  }
  if (fVar1 < 0.0) {
    return;
  }
  return;
}

