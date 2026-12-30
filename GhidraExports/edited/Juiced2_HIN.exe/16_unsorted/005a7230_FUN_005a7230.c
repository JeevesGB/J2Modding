// FUN_005a7230 at 005a7230

void __fastcall FUN_005a7230(float *param_1)

{
  float *in_EAX;
  
  *param_1 = 1.0 - (in_EAX[2] * in_EAX[2] + in_EAX[3] * in_EAX[3]) * 2.0;
  param_1[1] = (in_EAX[1] * in_EAX[2] - *in_EAX * in_EAX[3]) * 2.0;
  param_1[2] = (in_EAX[1] * in_EAX[3] + *in_EAX * in_EAX[2]) * 2.0;
  param_1[4] = (in_EAX[1] * in_EAX[2] + *in_EAX * in_EAX[3]) * 2.0;
  param_1[5] = 1.0 - (in_EAX[1] * in_EAX[1] + in_EAX[3] * in_EAX[3]) * 2.0;
  param_1[6] = (in_EAX[3] * in_EAX[2] - in_EAX[1] * *in_EAX) * 2.0;
  param_1[8] = (in_EAX[1] * in_EAX[3] - *in_EAX * in_EAX[2]) * 2.0;
  param_1[9] = (in_EAX[1] * *in_EAX + in_EAX[3] * in_EAX[2]) * 2.0;
  param_1[10] = 1.0 - (in_EAX[1] * in_EAX[1] + in_EAX[2] * in_EAX[2]) * 2.0;
  param_1[3] = 0.0;
  param_1[7] = 0.0;
  param_1[0xb] = 0.0;
  return;
}

