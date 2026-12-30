// FUN_0064b0f0 at 0064b0f0

undefined4 __fastcall FUN_0064b0f0(float *param_1)

{
  float *in_EAX;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = in_EAX[4];
  fVar3 = in_EAX[5];
  fVar2 = in_EAX[6];
  if (0.0 < *param_1) {
    fVar1 = *in_EAX;
  }
  if (0.0 < param_1[1]) {
    fVar3 = in_EAX[1];
  }
  if (0.0 < param_1[2]) {
    fVar2 = in_EAX[2];
  }
  fVar1 = param_1[2] * fVar2 + param_1[1] * fVar3 + *param_1 * fVar1;
  if (param_1[3] <= fVar1 && fVar1 != param_1[3]) {
    return 1;
  }
  return 0;
}

