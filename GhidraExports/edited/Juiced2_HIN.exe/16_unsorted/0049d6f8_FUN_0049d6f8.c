// FUN_0049d6f8 at 0049d6f8

undefined4 __fastcall FUN_0049d6f8(undefined4 param_1)

{
  int *piVar1;
  float *unaff_ESI;
  float fVar2;
  float fVar3;
  
  fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
  if (DAT_0078baec < fVar2) {
    fVar2 = DAT_0078baec;
  }
  if (unaff_ESI[3] == 0.0) {
    return 1;
  }
  piVar1 = (int *)unaff_ESI[8];
  fVar3 = *unaff_ESI;
  if (fVar3 < 0.0) {
    (**(code **)(*piVar1 + 0x10))(unaff_ESI[4],unaff_ESI[5],param_1);
    unaff_ESI[3] = 0.0;
    *unaff_ESI = 0.0;
    return 1;
  }
  if ((int)unaff_ESI[2] < 1) {
    fVar2 = unaff_ESI[6] - fVar2 * 0.5;
    unaff_ESI[6] = fVar2;
    if (unaff_ESI[1] <= fVar2) goto LAB_0049d821;
    unaff_ESI[6] = unaff_ESI[4] - fVar3;
    (**(code **)(*piVar1 + 0x10))(unaff_ESI[4] - fVar3,unaff_ESI[7]);
    fVar2 = *unaff_ESI - DAT_0078b774;
    unaff_ESI[2] = 1.4013e-45;
    fVar3 = unaff_ESI[4] + fVar2;
  }
  else {
    fVar2 = fVar2 * 0.5 + unaff_ESI[6];
    unaff_ESI[6] = fVar2;
    if (fVar2 < unaff_ESI[1] || fVar2 == unaff_ESI[1]) {
LAB_0049d821:
      (**(code **)(*piVar1 + 0x10))(fVar2);
      return 0;
    }
    unaff_ESI[6] = unaff_ESI[4] + fVar3;
    (**(code **)(*piVar1 + 0x10))(unaff_ESI[4] + fVar3);
    fVar2 = *unaff_ESI - DAT_0078b774;
    unaff_ESI[2] = -NAN;
    fVar3 = unaff_ESI[4] - fVar2;
  }
  *unaff_ESI = fVar2;
  unaff_ESI[1] = fVar3;
  return 0;
}

