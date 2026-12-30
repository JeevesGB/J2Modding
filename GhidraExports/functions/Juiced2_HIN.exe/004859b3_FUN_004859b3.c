// FUN_004859b3 at 004859b3

void FUN_004859b3(int param_1)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)(in_EAX + 0x3c) = fVar1;
  if (param_1 == 0) {
    *(undefined4 *)(in_EAX + 0x40) = 0;
  }
  return;
}

