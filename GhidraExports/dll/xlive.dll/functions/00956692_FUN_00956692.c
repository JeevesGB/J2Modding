// FUN_00956692 at 00956692

void __thiscall FUN_00956692(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float local_14;
  float local_10;
  float local_8;
  
  if (param_1[10] == 0) {
    param_2[1] = 0.0;
    *param_2 = 0.0;
    FUN_00953124(*param_1,param_2 + 2,param_2 + 3);
  }
  else {
    FUN_00938eed(param_1[10],&local_14);
    *param_2 = local_14;
    param_2[1] = local_10;
    FUN_00953124(param_1[10],param_2 + 2,param_2 + 3);
  }
  pfVar5 = param_4;
  *param_3 = *param_2;
  param_3[1] = param_2[1];
  param_3[2] = param_2[2];
  param_3[3] = param_2[3];
  *param_4 = 0.0;
  if (param_1[0xb] != 0) {
    FUN_00938eed(param_1[0xb],&local_14);
    FUN_00953124(param_1[0xb],&param_4,&local_8);
    if (param_1[1] == 0) {
      *param_3 = local_14;
      param_3[2] = (float)param_4;
    }
    else {
      param_3[1] = local_10;
      param_3[3] = local_8;
    }
  }
  fVar2 = (float)(int)param_1[9];
  if (param_1[1] == 0) {
    if ((int)param_1[9] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar7 = param_2 + 3;
    fVar4 = (float)(int)param_1[6];
    if ((int)param_1[6] < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar3 = (float)(int)param_1[8];
    if ((int)param_1[8] < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * (*pfVar7 / fVar4);
    fVar4 = fVar3;
    if (fVar3 < fVar2) {
      fVar4 = fVar2;
    }
    if (fVar4 <= *pfVar7) {
      if (fVar3 < fVar2) {
        fVar3 = fVar2;
      }
    }
    else {
      fVar3 = *pfVar7;
    }
    param_3[3] = fVar3;
  }
  else {
    if ((int)param_1[9] < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    pfVar7 = param_2 + 2;
    fVar4 = (float)(int)param_1[6];
    if ((int)param_1[6] < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar3 = (float)(int)param_1[8];
    if ((int)param_1[8] < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = fVar3 * (*pfVar7 / fVar4);
    fVar4 = fVar3;
    if (fVar3 < fVar2) {
      fVar4 = fVar2;
    }
    if (fVar4 <= *pfVar7) {
      if (fVar3 < fVar2) {
        fVar3 = fVar2;
      }
    }
    else {
      fVar3 = *pfVar7;
    }
    param_3[2] = fVar3;
  }
  uVar1 = param_1[6];
  if ((1 < uVar1) && ((uint)param_1[8] < uVar1)) {
    iVar6 = uVar1 - param_1[8];
    if (param_1[1] == 0) {
      fVar2 = (float)iVar6;
      if (iVar6 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = (param_2[3] - param_3[3]) / fVar2;
      *pfVar5 = fVar2;
      fVar4 = (float)(int)param_1[7];
      if ((int)param_1[7] < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar2 = fVar4 * fVar2 + param_3[1];
      param_3[1] = fVar2;
      fVar4 = param_2[3] + param_2[1];
      if (fVar4 < param_3[3] + fVar2) {
        param_3[1] = fVar4 - param_3[3];
      }
    }
    else {
      fVar2 = (float)iVar6;
      if (iVar6 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = (param_2[2] - param_3[2]) / fVar2;
      *pfVar5 = fVar2;
      fVar4 = (float)(int)param_1[7];
      if ((int)param_1[7] < 0) {
        fVar4 = fVar4 + 4.2949673e+09;
      }
      fVar2 = fVar4 * fVar2 + *param_3;
      *param_3 = fVar2;
      fVar4 = *param_2 + param_2[2];
      if (fVar4 < param_3[2] + fVar2) {
        *param_3 = fVar4 - param_3[2];
      }
    }
  }
  return;
}

