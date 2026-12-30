// FUN_005fabf0 at 005fabf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fabf0(int param_1,float *param_2)

{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_18;
  float local_14;
  float local_10;
  
  fVar6 = param_2[2] - unaff_EDI[2];
  fVar4 = param_2[1] - unaff_EDI[1];
  unaff_ESI[10] = 1.0;
  unaff_ESI[5] = 1.0;
  *unaff_ESI = 1.0;
  unaff_ESI[8] = 0.0;
  unaff_ESI[4] = 0.0;
  unaff_ESI[9] = 0.0;
  unaff_ESI[1] = 0.0;
  unaff_ESI[6] = 0.0;
  unaff_ESI[2] = 0.0;
  unaff_ESI[0xb] = 0.0;
  unaff_ESI[7] = 0.0;
  unaff_ESI[3] = 0.0;
  fVar3 = *param_2 - *unaff_EDI;
  fVar2 = FUN_0040d196(fVar6 * fVar6 + fVar4 * fVar4 + fVar3 * fVar3);
  fVar7 = (float)((float10)1 / (fVar2 + (float10)1.1920929e-07));
  fVar3 = fVar3 * fVar7;
  fVar4 = fVar4 * fVar7;
  fVar6 = fVar6 * fVar7;
  fVar2 = FUN_0040d196((param_2[2] - unaff_EDI[2]) * (param_2[2] - unaff_EDI[2]) +
                       (param_2[1] - unaff_EDI[1]) * (param_2[1] - unaff_EDI[1]) +
                       (*param_2 - *unaff_EDI) * (*param_2 - *unaff_EDI));
  _DAT_007a0d94 = (float)fVar2;
  *(float *)(param_1 + 100) = fVar3;
  *(float *)(param_1 + 0x68) = fVar4;
  *(float *)(param_1 + 0x6c) = fVar6;
  if (-0.9 <= ABS(fVar4)) {
    fVar8 = fVar6 - fVar4 * 0.0;
    fVar5 = fVar4 * 0.0 - fVar3;
    fVar7 = fVar3 * 0.0 - fVar6 * 0.0;
    local_10 = fVar7 * fVar3 - fVar4 * fVar8;
    local_18 = fVar5 * fVar4 - fVar7 * fVar6;
    local_14 = fVar6 * fVar8 - fVar5 * fVar3;
  }
  else {
    local_18 = fVar4 * 0.0 - fVar6 * 0.0;
    local_14 = fVar6 - fVar3 * 0.0;
    local_10 = fVar3 * 0.0 - fVar4;
    fVar5 = fVar4 * local_18 - local_14 * fVar3;
    fVar7 = local_10 * fVar3 - fVar6 * local_18;
    fVar8 = local_14 * fVar6 - local_10 * fVar4;
  }
  fVar2 = FUN_0040d196(fVar5 * fVar5 + fVar7 * fVar7 + fVar8 * fVar8);
  fVar1 = (float)((float10)1 / fVar2);
  fVar2 = FUN_0040d196(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
  *unaff_ESI = fVar1 * fVar8;
  unaff_ESI[4] = fVar1 * fVar7;
  unaff_ESI[8] = fVar1 * fVar5;
  fVar7 = (float)((float10)1 / fVar2);
  unaff_ESI[3] = *unaff_EDI;
  unaff_ESI[7] = unaff_EDI[1];
  unaff_ESI[0xb] = unaff_EDI[2];
  unaff_ESI[9] = fVar7 * local_10;
  unaff_ESI[2] = fVar3;
  unaff_ESI[6] = fVar4;
  unaff_ESI[1] = fVar7 * local_18;
  unaff_ESI[5] = fVar7 * local_14;
  unaff_ESI[10] = fVar6;
  return;
}

