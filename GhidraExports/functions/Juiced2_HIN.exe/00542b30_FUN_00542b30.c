// FUN_00542b30 at 00542b30

void FUN_00542b30(float param_1)

{
  float fVar1;
  int *in_EAX;
  float in_XMM0_Da;
  float fVar2;
  float fVar3;
  
  if (0.0 <= in_XMM0_Da) {
    fVar3 = 0.1;
    if (in_XMM0_Da <= 0.1) {
      fVar3 = in_XMM0_Da;
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = (float)in_EAX[9];
  fVar2 = (float)in_EAX[10] - fVar3 * 3.0;
  in_EAX[9] = (int)(fVar1 - fVar3);
  in_EAX[10] = (int)fVar2;
  if (fVar2 < -1.0) {
    in_EAX[10] = 0x3f800000;
  }
  if (fVar1 - fVar3 < 0.0) {
    in_EAX[9] = 0x3fc00000;
    in_EAX[7] = 0;
  }
  fVar1 = (float)in_EAX[9];
  if (fVar1 < 1.0) {
    in_EAX[7] = (int)((1.0 - fVar1 * fVar1) * param_1 * DAT_00769564);
    in_EAX[8] = (int)(fVar1 * 0.5);
  }
  if (in_EAX[6] == 0) {
    fVar3 = (float)in_EAX[2] - (float)in_EAX[4] * fVar3;
    in_EAX[2] = (int)fVar3;
    if ((fVar3 < -0.0 - (float)in_EAX[5]) && (*in_EAX == 2)) {
      in_EAX[6] = 1;
    }
  }
  else {
    fVar3 = (float)in_EAX[4] * fVar3 + (float)in_EAX[2];
    in_EAX[2] = (int)fVar3;
    if (((float)in_EAX[5] + param_1 < fVar3) && (*in_EAX == 2)) {
      in_EAX[6] = 0;
      return;
    }
  }
  return;
}

