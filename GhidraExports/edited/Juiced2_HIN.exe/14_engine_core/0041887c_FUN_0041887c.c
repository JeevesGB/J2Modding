// FUN_0041887c at 0041887c

float * FUN_0041887c(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  if (param_3 == 1) {
    FUN_00401148(&local_18);
  }
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
  pfVar5 = (float *)((uint)(*(uint *)(in_EAX + 0xc4) < *(uint *)(in_EAX + 200)) * 0x30 +
                    in_EAX + 100);
  pfVar6 = local_48;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar6 = pfVar6 + 1;
  }
  *param_1 = fVar1 * local_48[1] + fVar2 * local_48[0] + fVar3 * local_48[2] + local_18;
  param_1[1] = fVar2 * local_38 + fVar3 * local_30 + fVar1 * local_34 + local_14;
  param_1[2] = fVar2 * local_28 + fVar3 * local_20 + fVar1 * local_24 + local_10;
  return param_1;
}

