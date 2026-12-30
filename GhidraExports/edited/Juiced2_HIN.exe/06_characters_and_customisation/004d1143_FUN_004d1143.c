// FUN_004d1143 at 004d1143

void __fastcall FUN_004d1143(undefined4 param_1,int param_2,float *param_3)

{
  float in_XMM0_Da;
  float fVar1;
  
  if (ABS(in_XMM0_Da) == 0.0) {
    fVar1 = -0.0 - *param_3;
    if (fVar1 < -0.5) {
      fVar1 = fVar1 + 1.0;
    }
    if (0.5 < fVar1) {
      fVar1 = fVar1 - 1.0;
    }
    if (ABS(fVar1) < DAT_0078b774) {
      *(undefined4 *)(param_2 + 0x48) = 1;
    }
  }
  return;
}

