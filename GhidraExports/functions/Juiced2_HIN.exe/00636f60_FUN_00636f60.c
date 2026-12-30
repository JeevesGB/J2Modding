// FUN_00636f60 at 00636f60

/* WARNING: Removing unreachable block (ram,0x00637229) */

undefined4 FUN_00636f60(int param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float *in_EAX;
  uint uVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  pfVar5 = param_2;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar10 = 0.0;
  if (param_2[0x14] < 0.0) {
    return 0;
  }
  fVar3 = *(float *)(*(int *)(param_1 + 0x150) + 0xd8);
  if (0.0 < fVar3) {
    param_2[0x14] = param_2[0x15];
  }
  param_2[0x15] = fVar3 + param_2[0x15];
  if ((0.0 < fVar3) &&
     (fVar9 = (1.0 - fVar3 * 2.0) * param_2[0x25], param_2[0x25] = fVar9, fVar9 < 0.0)) {
    param_2[0x25] = 0.0;
  }
  *in_EAX = *param_2;
  in_EAX[1] = param_2[1];
  in_EAX[2] = param_2[2];
  if (param_2[0x14] <= *(float *)(param_1 + 0x164)) {
    param_2 = (float *)(param_2[0x14] / *(float *)(param_1 + 0x164));
    if (1.0 < (float)param_2) {
      param_2 = (float *)0x3f800000;
    }
    pfVar1 = pfVar5 + 4;
    local_24 = 0.0;
    local_20 = 0.0;
    local_1c = 0.0;
    FUN_0062bce0(*(float *)(*(int *)(param_1 + 0x150) + 0x8c),(float *)(param_1 + 0x128),&local_24,
                 pfVar1);
    iVar4 = *(int *)(param_1 + 0x148);
    fVar10 = *(float *)(iVar4 + 0x118) * (float)param_2;
    if (1.0 < fVar10) {
      fVar10 = 1.0;
    }
    fVar12 = (1.0 - fVar10) * *(float *)(iVar4 + 0x114);
    local_14 = ((1.0 - *(float *)(iVar4 + 0x150)) * pfVar5[0x16] + *(float *)(iVar4 + 0x150)) *
               *(float *)(iVar4 + 0x148);
    local_c = pfVar5[0x1a] * local_14;
    local_10 = pfVar5[0x19] * local_14;
    fVar10 = *(float *)(iVar4 + 300);
    local_14 = local_14 * pfVar5[0x18];
    fVar11 = (*(float *)(iVar4 + 0x124) / (*(float *)(iVar4 + 0x128) * (float)param_2 + 1.0) +
             local_20 * fVar10 + (-0.0 - *(float *)(iVar4 + 0x110))) * fVar3 * DAT_007967f8;
    fVar13 = local_1c * fVar10 * fVar3 * DAT_007967f8;
    *pfVar1 = *pfVar1 + fVar10 * local_24 * fVar3 * DAT_007967f8;
    pfVar2 = pfVar5 + 0x2e;
    pfVar5[5] = pfVar5[5] + fVar11;
    pfVar5[6] = pfVar5[6] + fVar13;
    if (*pfVar2 == 0.0) {
      DAT_0076b4a8 = DAT_0076b4a8 * 0x343fd + 0x269ec3;
      uVar6 = DAT_0076b4a8 >> 0x10;
      *pfVar2 = 1.0;
      pfVar5[0x2f] = 1.0;
      pfVar5[0x30] = 1.0;
      pfVar7 = (float *)FUN_0040d234((float)(uVar6 & 0x7fff) * 3.0517578e-05 * 6.2831855);
      *pfVar2 = *pfVar7;
      pfVar5[0x2f] = pfVar7[1];
      pfVar5[0x30] = pfVar7[2];
    }
    fVar10 = pfVar5[5];
    if (-1.0 <= fVar10) {
      if (fVar10 < 0.0) {
        if (fVar10 < -0.5) {
          fVar10 = -0.5;
        }
        fVar10 = fVar10 * 2.0;
        *pfVar1 = *pfVar1 + *pfVar2 * fVar10;
        pfVar5[5] = pfVar5[0x2f] * fVar10 + pfVar5[5];
        pfVar5[6] = pfVar5[0x30] * fVar10 + pfVar5[6];
      }
    }
    else {
      if (fVar10 < -1.0) {
        fVar10 = -1.0;
      }
      *pfVar1 = *pfVar1 - *pfVar2 * fVar10;
      pfVar5[5] = pfVar5[5] - pfVar5[0x2f] * fVar10;
      pfVar5[6] = pfVar5[6] - pfVar5[0x30] * fVar10;
    }
    local_24 = *(float *)(param_1 + 0x128) * fVar12;
    fVar10 = 1.0 - fVar12;
    local_20 = pfVar5[5] * fVar10 + local_10 + *(float *)(param_1 + 300) * fVar12;
    fVar11 = *pfVar1 * fVar10 + local_14 + local_24;
    fVar10 = pfVar5[6] * fVar10 + local_c + *(float *)(param_1 + 0x130) * fVar12;
    pfVar5[0x21] = fVar11;
    pfVar5[0x22] = local_20;
    pfVar5[0x23] = fVar10;
    if (0.0 < fVar3) {
      pfVar5[0x1c] = fVar11;
      pfVar5[0x1d] = local_20;
      pfVar5[0x1e] = fVar10;
    }
    fVar12 = pfVar5[1] + local_20 * fVar3;
    *pfVar5 = *pfVar5 + fVar11 * fVar3;
    pfVar5[1] = fVar12;
    pfVar5[2] = fVar10 * fVar3 + pfVar5[2];
    if (pfVar5[0x32] <= fVar12 && fVar12 != pfVar5[0x32]) {
      pfVar5[0x32] = fVar12;
    }
    if (0.0 <= pfVar5[10]) {
      fVar11 = pfVar5[0xb] * fVar3 * 6.2831855;
      fVar10 = pfVar5[9] * fVar11;
      fVar8 = FUN_0040100c(pfVar5[10]);
      local_c = (float)(fVar8 * (float10)fVar10);
      local_14 = pfVar5[0xc] * local_c;
      local_10 = pfVar5[0xd] * local_c;
      local_c = pfVar5[0xe] * local_c;
      fVar8 = FUN_0040101d(pfVar5[10]);
      fVar10 = (float)(fVar8 * (float10)fVar10);
      pfVar5[10] = pfVar5[10] + fVar11;
      pfVar5[0xb] = pfVar5[0xb] * 0.995;
      *pfVar5 = *pfVar5 + pfVar5[0x10] * fVar10 + local_14;
      pfVar5[1] = pfVar5[1] + pfVar5[0x11] * fVar10 + local_10;
      pfVar5[2] = pfVar5[0x12] * fVar10 + local_c + pfVar5[2];
    }
    if ((local_20 < 0.0) &&
       (fVar10 = *(float *)(param_1 + 0x154), pfVar5[1] <= fVar10 && fVar10 != pfVar5[1])) {
      pfVar5[1] = fVar10;
      *pfVar1 = -0.0 - *pfVar1;
      pfVar5[6] = -0.0 - pfVar5[6];
      pfVar5[5] = -0.0 - pfVar5[5];
      pfVar5[0x25] = (1.0 - (float)param_2) * *(float *)(*(int *)(param_1 + 0x148) + 0x158) *
                     *(float *)(*(int *)(param_1 + 0x148) + 0x104);
    }
    fVar10 = pfVar5[0x16];
    if (1.0 < fVar10) {
      fVar10 = 1.0;
    }
    fVar10 = *(float *)(*(int *)(param_1 + 0x148) + 0x10c) * fVar10 * (float)param_2 +
             *(float *)(*(int *)(param_1 + 0x148) + 0x104);
    pfVar5[0x20] = fVar10;
    if (fVar10 < 0.0) {
      pfVar5[0x20] = 0.0;
    }
    fVar10 = *(float *)(*(int *)(param_1 + 0x148) + 0x108);
    if (fVar10 < pfVar5[0x20]) {
      pfVar5[0x20] = fVar10;
    }
    fVar8 = FUN_0040d196((float)param_2);
    iVar4 = *(int *)(param_1 + 0x148);
    fVar10 = (float)fVar8;
    fVar3 = (float)((float10)1 - fVar8);
    fVar12 = *(float *)(iVar4 + 0xd4) * fVar3 + *(float *)(iVar4 + 0xe4) * fVar10;
    fVar11 = *(float *)(iVar4 + 0xd0) * fVar3 + *(float *)(iVar4 + 0xe0) * fVar10;
    fVar13 = *(float *)(iVar4 + 0xd8) * fVar3 + *(float *)(iVar4 + 0xe8) * fVar10;
    fVar10 = *(float *)(iVar4 + 0xdc) * fVar3 + *(float *)(iVar4 + 0xec) * fVar10;
    if (pfVar5[0x14] < *(float *)(iVar4 + 0x120)) {
      fVar10 = (pfVar5[0x14] / *(float *)(iVar4 + 0x120)) * fVar10;
    }
  }
  else {
    param_2[0x14] = -1.0;
    param_2[0x30] = 0.0;
    param_2[0x2f] = 0.0;
    param_2[0x2e] = 0.0;
    param_2[0x32] = 0.0;
    *(int *)(param_1 + 0x1a0) = *(int *)(param_1 + 0x1a0) + -1;
  }
  *param_3 = pfVar5[0x20];
  *param_4 = fVar11;
  param_4[1] = fVar12;
  param_4[2] = fVar13;
  param_4[3] = fVar10;
  pfVar5[0x26] = fVar11;
  pfVar5[0x27] = fVar12;
  pfVar5[0x28] = fVar13;
  pfVar5[0x29] = fVar10;
  return 1;
}

