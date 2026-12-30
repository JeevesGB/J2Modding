// FUN_00606940 at 00606940

void __fastcall FUN_00606940(float *param_1,float *param_2,int param_3)

{
  int *piVar1;
  float fVar2;
  
  piVar1 = *(int **)(param_3 + 8);
  fVar2 = (float)*piVar1;
  if (*piVar1 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_1 = fVar2;
  fVar2 = (float)piVar1[1];
  if (piVar1[1] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[1] = fVar2;
  fVar2 = (float)piVar1[2];
  if (piVar1[2] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_2 = fVar2 + *param_1;
  fVar2 = (float)piVar1[3];
  if (piVar1[3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_2[1] = fVar2 + param_1[1];
  return;
}

