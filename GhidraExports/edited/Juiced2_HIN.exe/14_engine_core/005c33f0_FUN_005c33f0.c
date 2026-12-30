// FUN_005c33f0 at 005c33f0

void __thiscall FUN_005c33f0(void *this,float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_005c2d40(this,&local_28,&local_48,&local_38,&local_18);
  fVar4 = 1.0 - param_1;
  fVar2 = param_1 * param_1 * param_1;
  fVar3 = fVar4 * fVar4 * param_1 * 3.0;
  fVar1 = fVar4 * param_1 * param_1 * 3.0;
  fVar4 = fVar4 * fVar4 * fVar4;
  *param_2 = local_18 * fVar2 + local_38 * fVar1 + local_48 * fVar3 + local_28 * fVar4;
  param_2[1] = local_14 * fVar2 + local_34 * fVar1 + local_44 * fVar3 + local_24 * fVar4;
  param_2[2] = local_10 * fVar2 + local_30 * fVar1 + local_40 * fVar3 + local_20 * fVar4;
  return;
}

