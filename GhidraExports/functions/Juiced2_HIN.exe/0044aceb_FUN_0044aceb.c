// FUN_0044aceb at 0044aceb

float10 FUN_0044aceb(float param_1,float param_2,float param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_0040101d(param_2 * 3.1415927);
  fVar2 = FUN_0040101d(param_2 * 3.1415927);
  return ((float10)param_3 - (float10)param_1) * ((float10)1 - fVar2) *
         (float10)(float)((float10)1 - fVar1) * (float10)DAT_0078f290 + (float10)param_1;
}

