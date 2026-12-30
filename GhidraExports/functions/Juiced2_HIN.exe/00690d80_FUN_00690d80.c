// FUN_00690d80 at 00690d80

void __fastcall FUN_00690d80(undefined4 param_1,int param_2)

{
  int *extraout_EDX;
  float in_XMM0_Da;
  float fVar1;
  
  if (*(int *)(param_2 + 0x28) == 0) {
    if ((float)((DAT_007a0fe0 - *(double *)(param_2 + 0x58)) * (double)*(float *)(param_2 + 0x60)) <
        0.05) {
      return;
    }
  }
  else {
    FUN_006909f0();
    fVar1 = (0.1 - (-0.0 - in_XMM0_Da)) * 10.0;
    if (((*extraout_EDX == 0) || (fVar1 <= 0.0)) || (1.0 < fVar1)) {
      return;
    }
  }
  return;
}

