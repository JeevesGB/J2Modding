// FUN_0040805f at 0040805f

void __fastcall FUN_0040805f(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = *param_1;
  fVar1 = param_1[1];
  fVar4 = fVar1;
  if (fVar2 < fVar1) {
    fVar4 = fVar2;
  }
  fVar3 = param_1[2];
  fVar5 = fVar3;
  if ((fVar4 < fVar3) && (fVar5 = fVar1, fVar2 < fVar1)) {
    fVar5 = fVar2;
  }
  fVar4 = fVar1;
  if (fVar1 < fVar2) {
    fVar4 = fVar2;
  }
  if ((fVar3 < fVar4) && (fVar3 = fVar1, fVar1 < fVar2)) {
    fVar3 = fVar2;
  }
  param_2[2] = fVar3;
  if (fVar3 == 0.0) {
    fVar2 = -1.0;
    param_2[1] = 0.0;
    goto LAB_00408169;
  }
  fVar1 = (fVar3 - fVar5) + 1.1920929e-07;
  param_2[1] = (fVar3 - fVar5) / fVar3;
  fVar2 = *param_1;
  if (fVar2 == fVar3) {
    fVar1 = (param_1[1] - param_1[2]) / fVar1;
LAB_00408139:
    *param_2 = fVar1;
  }
  else {
    if (param_1[1] != fVar3) {
      fVar1 = (fVar2 - param_1[1]) / fVar1 + 4.0;
      goto LAB_00408139;
    }
    *param_2 = (param_1[2] - fVar2) / fVar1 + 2.0;
  }
  fVar2 = *param_2 * 60.0;
  *param_2 = fVar2;
  if (0.0 <= fVar2) {
    return;
  }
  fVar2 = fVar2 + DAT_007954c4;
LAB_00408169:
  *param_2 = fVar2;
  return;
}

