// FUN_00669c40 at 00669c40

uint __fastcall FUN_00669c40(float *param_1,int *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  fVar8 = -1e+10;
  uVar4 = 0;
  uVar6 = 0xffff;
  if (0 < *param_2) {
    pfVar5 = (float *)param_2[1];
    do {
      fVar7 = pfVar5[2] * (param_3[8] * fVar3 + param_3[9] * fVar1 + param_3[10] * fVar2) +
              pfVar5[1] * (param_3[4] * fVar3 + param_3[5] * fVar1 + param_3[6] * fVar2) +
              (param_3[1] * fVar1 + param_3[2] * fVar2 + *param_3 * fVar3) * *pfVar5;
      if (fVar8 < fVar7) {
        uVar6 = uVar4 & 0xffff;
        fVar8 = fVar7;
      }
      uVar4 = uVar4 + 1;
      pfVar5 = pfVar5 + 4;
    } while ((int)uVar4 < *param_2);
  }
  return uVar6;
}

