// FUN_0040cd5e at 0040cd5e

float10 FUN_0040cd5e(float param_1,float param_2)

{
  float10 fVar1;
  float in_XMM0_Da;
  
  fVar1 = FUN_0040101d(in_XMM0_Da * 3.1415927);
  return ((float10)param_2 - (float10)param_1) * ((float10)1 - fVar1) * (float10)0.5 +
         (float10)param_1;
}

