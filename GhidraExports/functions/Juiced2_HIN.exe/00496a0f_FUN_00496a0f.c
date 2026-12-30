// FUN_00496a0f at 00496a0f

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00496a0f(int param_1)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_10;
  int local_c;
  
  iVar1 = param_1;
  FUN_005b79b0();
  FUN_0042a234();
  pfVar3 = (float *)(local_c + 0x2c);
  pfVar4 = (float *)(param_1 + 0x488);
  *pfVar3 = *pfVar4 * *pfVar3;
  *(float *)(local_c + 0x40) = *(float *)(local_c + 0x40) * *pfVar4;
  *(float *)(local_c + 0x54) = *(float *)(local_c + 0x54) * *pfVar4;
  pfVar4 = (float *)(local_c + 0x2c);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar4 = pfVar4 + 1;
  }
  FUN_005b64f0();
  FUN_0042a282((int)&local_10);
  if (1.0 <= *(float *)(param_1 + 0x480)) {
    *(float *)(param_1 + 0x474) =
         *(float *)(param_1 + 0x484) * *(float *)(param_1 + 0x468) + *(float *)(param_1 + 0x474);
  }
  else {
    fVar8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + *(float *)(param_1 + 0x480);
    *(float *)(param_1 + 0x480) = fVar8;
    if (0.0 <= fVar8) {
      fVar7 = 1.0;
      if (fVar8 <= 1.0) {
        fVar7 = fVar8;
      }
    }
    else {
      fVar7 = 0.0;
    }
    *(float *)(param_1 + 0x480) = fVar7;
    fVar6 = FUN_0040cd5e(*(float *)(param_1 + 0x47c),*(float *)(param_1 + 0x478));
    *(float *)(param_1 + 0x474) = (float)fVar6;
  }
  if (6.2831855 < *(float *)(param_1 + 0x474)) {
    *(float *)(param_1 + 0x474) = *(float *)(param_1 + 0x474) - 6.2831855;
  }
  FUN_005b7010(*(float *)(param_1 + 0x474),1);
  if ((*(float *)(param_1 + 0x468) <= 1.0 && *(float *)(param_1 + 0x468) != 1.0) ||
     (*(float *)(param_1 + 0x1ac) != *(float *)(param_1 + 0x210))) {
    param_1 = 0;
    if (0 < *(int *)(iVar1 + 0x470)) {
      piVar5 = (int *)(iVar1 + 0x20);
      pfVar4 = (float *)(iVar1 + 0x274);
      do {
        FUN_005b79b0();
        fVar6 = FUN_0040cd5e(*pfVar4,pfVar4[-0x19]);
        pfVar4[-0x32] = (float)fVar6;
        fVar6 = FUN_0040cd5e(pfVar4[0x4b],pfVar4[0x19]);
        pfVar4[0x32] = (float)fVar6;
        local_10 = 0;
        FUN_0049cb53(*piVar5);
        FUN_005b7010(pfVar4[0x32],1);
        param_1 = param_1 + 1;
        pfVar4 = pfVar4 + 1;
        piVar5 = piVar5 + 2;
      } while (param_1 < *(int *)(iVar1 + 0x470));
    }
    fVar8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * _DAT_0077377c +
            *(float *)(iVar1 + 0x468);
    *(float *)(iVar1 + 0x468) = fVar8;
    if (0.0 <= fVar8) {
      if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
    }
    else {
      fVar8 = 0.0;
    }
    *(float *)(iVar1 + 0x468) = fVar8;
  }
  if ((*(int *)(iVar1 + 0x46c) == 2) && (*(float *)(iVar1 + 0x468) == 1.0)) {
    *(int *)(iVar1 + 0x46c) = 3;
  }
  return;
}

