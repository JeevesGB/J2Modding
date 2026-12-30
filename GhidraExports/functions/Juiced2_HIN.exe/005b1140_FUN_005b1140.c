// FUN_005b1140 at 005b1140

float * __thiscall FUN_005b1140(void *this,float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *in_EAX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = in_EAX[1];
  fVar2 = in_EAX[2];
  fVar3 = *in_EAX;
  pfVar5 = (float *)((int)this + 0x70);
  pfVar6 = local_44;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  iVar4 = *param_2;
  fVar8 = local_1c * fVar2 + local_20 * fVar1 + local_24 * fVar3 + local_18;
  fVar7 = local_10 * fVar1 + local_14 * fVar3 + local_c * fVar2 + local_8;
  *param_1 = (local_44[2] * fVar2 + local_44[1] * fVar1 + local_44[0] * fVar3 + local_44[3]) / fVar7
  ;
  param_1[1] = (-1.0 / fVar7) * (local_2c * fVar2 + local_30 * fVar1 + local_34 * fVar3 + local_28);
  local_4c = 0.0;
  local_54 = 0.0;
  FUN_00606940(&local_4c,&local_54,iVar4);
  *param_1 = (*param_1 + 1.0) * 0.5 * (local_54 - local_4c) + local_4c;
  param_1[1] = (param_1[1] + 1.0) * 0.5 * (local_50 - local_48) + local_48;
  param_1[2] = fVar8;
  param_1[3] = fVar7;
  return param_1;
}

