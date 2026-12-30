// Ordinal_5343 at 004e2cb3

undefined4 Ordinal_5343(int param_1,int param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  
                    /* 0xe2cb3  5343   */
  iVar2 = FUN_005388b3(1);
  if (iVar2 < 0) {
    uVar4 = 0x15;
  }
  else if (((param_2 == 0) || (param_3 == (double *)0x0)) || (param_4 == (double *)0x0)) {
    uVar4 = 0x57;
  }
  else if (param_5 == (double *)0x0) {
    uVar4 = 0x57;
  }
  else {
    *param_4 = 0.0;
    *param_5 = 0.0;
    if (param_1 != 0) {
      param_2 = param_2 - (int)param_3;
      iVar2 = param_1;
      do {
        *param_4 = *(double *)(param_2 + (int)param_3) + *param_4;
        dVar1 = *param_3;
        param_3 = param_3 + 1;
        iVar2 = iVar2 + -1;
        *param_5 = dVar1 * dVar1 + *param_5;
      } while (iVar2 != 0);
      dVar1 = (double)param_1;
      if (param_1 < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      *param_4 = *param_4 / dVar1;
      fVar3 = (float10)_CIsqrt();
      *param_5 = (double)fVar3;
    }
    uVar4 = 0;
  }
  return uVar4;
}

