// FUN_0064cea0 at 0064cea0

void __fastcall FUN_0064cea0(int param_1)

{
  float fVar1;
  float in_XMM1_Da;
  
  fVar1 = 0.0;
  *(float *)(param_1 + 0x174) = in_XMM1_Da;
  if (in_XMM1_Da != 0.0) {
    fVar1 = 1.0 / in_XMM1_Da;
  }
  *(float *)(param_1 + 0x178) = fVar1;
  return;
}

