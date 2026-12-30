// FUN_0094927f at 0094927f

float10 FUN_0094927f(int param_1,float param_2)

{
  float fVar1;
  int in_EAX;
  
  fVar1 = 1.0 - param_2;
  return (float10)(fVar1 * param_2 * 3.0 * fVar1 * *(float *)(in_EAX + 4) +
                   *(float *)(param_1 + 4) * fVar1 * param_2 * param_2 * 3.0 +
                  param_2 * param_2 * param_2);
}

