// FUN_006a6fb0 at 006a6fb0

/* WARNING: Removing unreachable block (ram,0x006a703c) */
/* WARNING: Removing unreachable block (ram,0x006a70fc) */

undefined4 __fastcall FUN_006a6fb0(float *param_1)

{
  float *in_EAX;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar6 = (param_1[6] - param_1[2]) * 0.5;
  fVar9 = (param_1[4] - *param_1) * 0.5;
  fVar4 = (param_1[5] - param_1[1]) * 0.5;
  fVar1 = *in_EAX;
  fVar2 = 0.0;
  if (0.0 <= in_EAX[8]) {
    fVar2 = in_EAX[8];
  }
  fVar3 = in_EAX[1];
  fVar7 = (in_EAX[2] + in_EAX[6] * fVar2 + in_EAX[2]) * 0.5 - (param_1[2] + fVar6);
  fVar12 = (fVar3 + in_EAX[5] * fVar2 + fVar3) * 0.5 - (param_1[1] + fVar4);
  fVar11 = (fVar1 + in_EAX[4] * fVar2 + fVar1) * 0.5 - (*param_1 + fVar9);
  fVar2 = 0.0;
  if (0.0 <= in_EAX[8]) {
    fVar2 = in_EAX[8];
  }
  fVar5 = ((fVar1 + in_EAX[4] * fVar2) - fVar1) * 0.5;
  fVar8 = ((in_EAX[1] + in_EAX[5] * fVar2) - fVar3) * 0.5;
  fVar10 = ((in_EAX[2] + in_EAX[6] * fVar2) - in_EAX[2]) * 0.5;
  fVar1 = ABS(fVar5);
  fVar3 = ABS(fVar8);
  fVar2 = ABS(fVar10);
  if ((((ABS(fVar11) - (fVar1 + fVar9) <= 0.01) && (ABS(fVar12) - (fVar3 + fVar4) <= 0.01)) &&
      (ABS(fVar7) - (fVar2 + fVar6) <= 0.01)) &&
     (((ABS(fVar8 * fVar7 - fVar10 * fVar12) <= fVar3 * fVar6 + fVar2 * fVar4 + 0.01 &&
       (ABS(fVar10 * fVar11 - fVar7 * fVar5) <= fVar6 * fVar1 + fVar2 * fVar9 + 0.01)) &&
      (ABS(fVar12 * fVar5 - fVar8 * fVar11) <= fVar4 * fVar1 + fVar3 * fVar9 + 0.01)))) {
    return 1;
  }
  return 0;
}

