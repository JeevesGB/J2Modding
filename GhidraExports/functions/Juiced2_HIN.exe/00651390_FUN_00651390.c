// FUN_00651390 at 00651390

float10 FUN_00651390(int param_1,int param_2,int *param_3,float *param_4,float *param_5,
                    float param_6,float param_7)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  
  piVar1 = param_3;
  iVar4 = param_1;
  uVar5 = 0;
  param_3 = (int *)0x0;
  param_1 = 0;
  if (param_2 == 0) {
    if (piVar1[1] - *piVar1 >> 2 != 0) {
      do {
        FUN_0064af10(*(int *)(iVar4 + 0xc));
        bVar2 = FUN_006a72f0(param_4);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          param_3 = (int *)((int)param_3 + 1);
        }
        bVar2 = FUN_006a72f0(param_5);
        if (CONCAT31(extraout_var_00,bVar2) != 0) {
          param_1 = param_1 + 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar1[1] - *piVar1 >> 2));
    }
  }
  else {
    for (iVar4 = piVar1[1] - *piVar1 >> 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      iVar3 = FUN_006a6fb0(param_4);
      if (iVar3 != 0) {
        param_3 = (int *)((int)param_3 + 1);
      }
      iVar3 = FUN_006a6fb0(param_5);
      if (iVar3 != 0) {
        param_1 = param_1 + 1;
      }
    }
  }
  iVar4 = piVar1[1] - *piVar1 >> 2;
  fVar6 = (float10)iVar4;
  if (iVar4 < 0) {
    fVar6 = fVar6 + (float10)4.2949673e+09;
  }
  fVar7 = (float10)(int)param_3;
  if ((int)param_3 < 0) {
    fVar7 = fVar7 + (float10)4.2949673e+09;
  }
  fVar8 = (float10)param_1;
  if (param_1 < 0) {
    fVar8 = fVar8 + (float10)4.2949673e+09;
  }
  return (fVar6 * (float10)DAT_0078f2a4 + fVar7 * (float10)param_6 + fVar8 * (float10)param_7) /
         ((float10)param_6 + (float10)param_7 + (float10)DAT_0078f2a4) + (float10)0.4;
}

