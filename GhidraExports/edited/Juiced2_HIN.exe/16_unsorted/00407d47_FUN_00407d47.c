// FUN_00407d47 at 00407d47

void __thiscall FUN_00407d47(void *this,int param_1)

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
  FUN_00407d83(this,(int)(fVar1 * 0.5 + in_XMM1_Da),param_1);
  return;
}

