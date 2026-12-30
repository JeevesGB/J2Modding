// FUN_00407c97 at 00407c97

void __fastcall FUN_00407c97(void *param_1)

{
  float fVar1;
  float in_XMM1_Da;
  
  fVar1 = 0.0;
  if (0.0 <= in_XMM1_Da) {
    if (0.0 < in_XMM1_Da) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = -1.0;
  }
  FUN_00407ccd(param_1,(int)(fVar1 * 0.5 + in_XMM1_Da));
  return;
}

