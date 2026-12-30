// FUN_00418d84 at 00418d84

void FUN_00418d84(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *in_EAX;
  float *pfVar5;
  float *pfVar6;
  
  FUN_00491963();
  pfVar5 = (float *)FUN_00418d12(param_1);
  pfVar6 = (float *)FUN_00418d12(param_1);
  fVar1 = pfVar6[1];
  fVar2 = pfVar6[2];
  fVar3 = pfVar5[1];
  fVar4 = pfVar5[2];
  *in_EAX = *pfVar6 - *pfVar5;
  in_EAX[1] = fVar1 - fVar3;
  in_EAX[2] = fVar2 - fVar4;
  FUN_00418660();
  return;
}

