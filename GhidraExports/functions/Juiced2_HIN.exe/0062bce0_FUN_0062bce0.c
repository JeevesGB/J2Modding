// FUN_0062bce0 at 0062bce0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0062bce0(float param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float *in_EAX;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_70;
  uint local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_14;
  float local_10;
  float local_c;
  
  fVar6 = param_1;
  fVar1 = in_EAX[1];
  fVar2 = *in_EAX;
  fVar3 = in_EAX[2];
  local_64 = *(float *)((int)param_1 + 8);
  local_60 = *(float *)((int)param_1 + 0xc);
  local_5c = *(float *)((int)param_1 + 0x10);
  local_6c = 0;
  if (*(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x1c) >> 2 != 0) {
    do {
      pfVar5 = *(float **)(*(int *)((int)fVar6 + 0x1c) + local_6c * 4);
      if (pfVar5 != (float *)0x0) {
        fVar11 = fVar1 - pfVar5[0xd];
        fVar8 = fVar3 - pfVar5[0xe];
        fVar10 = fVar2 - pfVar5[0xc];
        fVar9 = (fVar8 * fVar8 + fVar11 * fVar11 + fVar10 * fVar10) * 3.0;
        if (fVar9 < DAT_00781298) {
          param_1 = fVar9 - DAT_00781298;
          if (param_1 < 1.0) {
            param_1 = 1.0;
          }
          fVar7 = FUN_0040d196((pfVar5[0x16] - param_2[2]) * (pfVar5[0x16] - param_2[2]) +
                               (pfVar5[0x15] - param_2[1]) * (pfVar5[0x15] - param_2[1]) +
                               (pfVar5[0x14] - *param_2) * (pfVar5[0x14] - *param_2));
          fVar9 = ((float)fVar7 / param_1) * DAT_007967f8;
          if (6.0 < fVar9) {
            fVar9 = 6.0;
          }
          local_64 = fVar10 * fVar9 + local_64;
          local_60 = fVar11 * fVar9 + local_60;
          local_5c = fVar8 * fVar9 + local_5c;
          if ((in_EAX[10] <= 0.0 && in_EAX[10] != 0.0) &&
             (0.0 < pfVar5[0x1a] * fVar8 + pfVar5[0x19] * fVar11 + pfVar5[0x18] * fVar10)) {
            fVar9 = -1.0;
            local_70 = -1.0;
            if (pfVar5[8] * fVar8 + pfVar5[4] * fVar11 + *pfVar5 * fVar10 < 0.0) {
              fVar9 = 1.0;
              local_70 = 1.0;
            }
            local_14 = *pfVar5 * -100.0 * fVar9 + pfVar5[1] * 20.0 + pfVar5[0xc];
            fVar8 = pfVar5[0x16];
            local_c = pfVar5[8] * -100.0 * fVar9 + pfVar5[9] * 20.0 + pfVar5[0xe];
            local_10 = pfVar5[4] * -100.0 * fVar9 + pfVar5[5] * 20.0 + pfVar5[0xd];
            fVar7 = FUN_0040d196(pfVar5[0x14] * pfVar5[0x14] + pfVar5[0x15] * pfVar5[0x15] +
                                 fVar8 * fVar8);
            fVar9 = (float)fVar7;
            FUN_0062b900(&local_14,(float)fVar7,local_70);
            if ((((param_4 != (float *)0x0) && (fVar8 < 300.0)) && (0.0 < fVar8)) &&
               (DAT_007940ec < fVar9)) {
              fVar8 = pfVar5[0x18];
              fVar10 = pfVar5[0x19];
              fVar11 = pfVar5[0x1a];
              fVar7 = FUN_0040d723();
              fVar4 = (float)fVar7;
              *param_4 = fVar8 * fVar9 * -0.6 * fVar4;
              param_4[1] = fVar10 * fVar9 * -0.6 * fVar4;
              param_4[2] = fVar11 * fVar9 * -0.6 * fVar4;
            }
          }
        }
      }
      local_6c = local_6c + 1;
    } while (local_6c < (uint)(*(int *)((int)fVar6 + 0x20) - *(int *)((int)fVar6 + 0x1c) >> 2));
  }
  fVar7 = FUN_0040101d(*(float *)(*(int *)((int)fVar6 + 0x2c) + 0xd4) * 2.0 + fVar2 * DAT_0078a074);
  local_14 = (float)fVar7;
  fVar7 = FUN_0040100c(fVar3 * _DAT_00795650 + *(float *)(*(int *)((int)fVar6 + 0x2c) + 0xd4) * 2.5)
  ;
  fVar1 = *(float *)((int)fVar6 + 0x18);
  if (param_3 != (float *)0x0) {
    *param_3 = fVar1 * local_14 + local_64;
    param_3[1] = fVar1 * 0.0 + local_60;
    param_3[2] = (float)fVar7 * fVar1 + local_5c;
  }
  return;
}

