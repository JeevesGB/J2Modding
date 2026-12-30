// FUN_005b8ea0 at 005b8ea0

void FUN_005b8ea0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *unaff_EDI;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (param_1[4] == 0.0) {
LAB_005b8ebf:
    *unaff_EDI = *param_2;
    unaff_EDI[1] = param_2[1];
    unaff_EDI[2] = param_2[2];
    unaff_EDI[4] = param_2[4];
    return;
  }
  if (param_2[4] != 0.0) {
    fVar4 = FUN_0040d196((param_2[1] - param_1[1]) * (param_2[1] - param_1[1]) +
                         (*param_2 - *param_1) * (*param_2 - *param_1) +
                         (param_2[2] - param_1[2]) * (param_2[2] - param_1[2]));
    if (param_1[4] <= param_2[4] + (float)fVar4) {
      if (param_2[4] <= param_1[4] + (float)fVar4) {
        pfVar3 = (float *)FUN_00418660();
        fVar7 = param_1[4];
        fVar1 = pfVar3[2];
        fVar2 = param_1[2];
        fVar5 = param_2[4];
        fVar9 = param_2[1] + pfVar3[1] * fVar5;
        fVar10 = param_2[2] + fVar1 * fVar5;
        fVar8 = *param_2 + fVar5 * *pfVar3;
        fVar5 = (fVar8 + (*param_1 - *pfVar3 * fVar7)) * 0.5;
        fVar6 = (fVar9 + (param_1[1] - pfVar3[1] * fVar7)) * 0.5;
        fVar8 = fVar8 - fVar5;
        *unaff_EDI = fVar5;
        unaff_EDI[1] = fVar6;
        fVar9 = fVar9 - fVar6;
        fVar7 = (fVar10 + (fVar2 - fVar1 * fVar7)) * 0.5;
        fVar10 = fVar10 - fVar7;
        unaff_EDI[2] = fVar7;
        fVar4 = FUN_0040d196(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
        unaff_EDI[4] = (float)fVar4;
        return;
      }
      goto LAB_005b8ebf;
    }
  }
  *unaff_EDI = *param_1;
  unaff_EDI[1] = param_1[1];
  unaff_EDI[2] = param_1[2];
  unaff_EDI[4] = param_1[4];
  return;
}

