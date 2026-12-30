// FUN_005c8e20 at 005c8e20

void FUN_005c8e20(float param_1,float param_2)

{
  float *unaff_ESI;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_0040101d(param_1);
  fVar2 = FUN_0040100c(param_2);
  *unaff_ESI = (float)-(fVar2 * (float10)(float)fVar1);
  fVar1 = FUN_0040101d(param_2);
  unaff_ESI[1] = (float)fVar1;
  fVar1 = FUN_0040100c(param_1);
  fVar2 = FUN_0040100c(param_2);
  unaff_ESI[3] = param_1 * 0.15915494;
  unaff_ESI[2] = (float)-(fVar2 * (float10)(float)fVar1);
  unaff_ESI[4] = param_2 * 0.63661975;
  return;
}

