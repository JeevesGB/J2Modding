// FUN_00928776 at 00928776

void FUN_00928776(float param_1,float param_2,float *param_3,undefined4 param_4,float param_5,
                 int param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float local_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c [4];
  int local_1c;
  float local_18;
  int local_14;
  float *local_10;
  float local_c;
  float local_8;
  
  fVar8 = (float10)FUN_00928713(0,0,param_4);
  local_2c[3] = (float)fVar8;
  local_2c[0] = 0.0;
  local_2c[1] = 0.0;
  local_2c[2] = 0.0;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  param_3[2] = 0.0;
  param_3[3] = local_2c[3];
  iVar7 = param_6 / 2;
  local_14 = 1;
  local_c = local_2c[3];
  local_8 = local_2c[3];
  local_10 = param_3;
  if (1 < iVar7 + 1) {
    do {
      local_10 = local_10 + 4;
      local_18 = (float)local_14;
      fVar8 = (float10)FUN_00928713(local_18,0,param_4);
      local_8 = (float)fVar8;
      local_c = local_c + local_8;
      if (*(char *)(local_1c + 0xac) == '\0') {
        pfVar4 = &local_3c;
        local_3c = 0.0;
        local_38 = local_18 * param_2;
        local_34 = 0;
        local_30 = local_8;
      }
      else {
        pfVar4 = local_2c;
        local_2c[0] = local_18 * param_1;
        local_2c[1] = 0.0;
        local_2c[2] = 0.0;
        local_2c[3] = local_8;
      }
      local_14 = local_14 + 1;
      *local_10 = *pfVar4;
      local_10[1] = pfVar4[1];
      local_10[2] = pfVar4[2];
      local_10[3] = pfVar4[3];
    } while (local_14 < iVar7 + 1);
  }
  if (iVar7 + 1 < param_6) {
    pfVar5 = param_3 + 7;
    iVar6 = param_6 - (iVar7 + 1);
    pfVar4 = param_3 + (iVar7 + 1) * 4;
    do {
      local_c = *pfVar5 + local_c;
      pfVar1 = pfVar5 + -3;
      fVar2 = pfVar5[-2];
      fVar3 = *pfVar5;
      pfVar5 = pfVar5 + 4;
      iVar6 = iVar6 + -1;
      *pfVar4 = -*pfVar1;
      pfVar4[1] = -fVar2;
      pfVar4[2] = 0.0;
      pfVar4[3] = fVar3;
      pfVar4 = pfVar4 + 4;
    } while (iVar6 != 0);
  }
  if (0 < param_6) {
    param_3 = param_3 + 3;
    do {
      *param_3 = *param_3 * (param_5 / local_c);
      param_3 = param_3 + 4;
      param_6 = param_6 + -1;
    } while (param_6 != 0);
  }
  return;
}

