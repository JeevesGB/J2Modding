// FUN_00634f80 at 00634f80

undefined4 FUN_00634f80(float param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  float *in_EAX;
  float *unaff_ESI;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  
  fVar2 = param_1;
  fVar5 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  local_18 = 0.0;
  if (0.0 <= unaff_ESI[0x14]) {
    fVar9 = *(float *)(*(int *)((int)param_1 + 0x150) + 0xd8);
    if (0.0 < fVar9) {
      unaff_ESI[0x14] = unaff_ESI[0x15];
    }
    unaff_ESI[0x15] = fVar9 + unaff_ESI[0x15];
    *in_EAX = *unaff_ESI;
    in_EAX[1] = unaff_ESI[1];
    in_EAX[2] = unaff_ESI[2];
    if (unaff_ESI[0x14] <= *(float *)((int)param_1 + 0x164)) {
      param_1 = unaff_ESI[0x14] / *(float *)((int)param_1 + 0x164);
      if (1.0 < param_1) {
        param_1 = 1.0;
      }
      pfVar1 = unaff_ESI + 4;
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      FUN_0062bce0(*(float *)(*(int *)((int)fVar2 + 0x150) + 0x8c),(float *)((int)fVar2 + 0x128),
                   &local_20,pfVar1);
      iVar3 = *(int *)((int)fVar2 + 0x148);
      fVar5 = *(float *)(iVar3 + 0x118) * param_1;
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      fVar8 = (1.0 - fVar5) * *(float *)(iVar3 + 0x114);
      fVar6 = ((1.0 - *(float *)(iVar3 + 0x150)) * unaff_ESI[0x16] + *(float *)(iVar3 + 0x150)) *
              *(float *)(iVar3 + 0x148);
      local_8 = unaff_ESI[0x1a] * fVar6;
      local_c = unaff_ESI[0x19] * fVar6;
      fVar5 = *(float *)(iVar3 + 300);
      fVar7 = (*(float *)(iVar3 + 0x124) / (*(float *)(iVar3 + 0x128) * param_1 + 1.0) +
              local_1c * fVar5 + (-0.0 - *(float *)(iVar3 + 0x110))) * fVar9 * DAT_007967f8;
      fVar10 = local_18 * fVar5 * fVar9 * DAT_007967f8;
      *pfVar1 = *pfVar1 + fVar5 * local_20 * fVar9 * DAT_007967f8;
      unaff_ESI[5] = unaff_ESI[5] + fVar7;
      unaff_ESI[6] = unaff_ESI[6] + fVar10;
      local_1c = *(float *)((int)fVar2 + 300) * fVar8;
      local_18 = *(float *)((int)fVar2 + 0x130) * fVar8;
      fVar5 = 1.0 - fVar8;
      fVar7 = unaff_ESI[5] * fVar5 + local_c + local_1c;
      fVar10 = unaff_ESI[6] * fVar5 + local_8 + local_18;
      fVar5 = *pfVar1 * fVar5 + fVar6 * unaff_ESI[0x18] + *(float *)((int)fVar2 + 0x128) * fVar8;
      if (0.0 < fVar9) {
        unaff_ESI[0x1c] = fVar5;
        unaff_ESI[0x1d] = fVar7;
        unaff_ESI[0x1e] = fVar10;
      }
      unaff_ESI[1] = unaff_ESI[1] + fVar7 * fVar9;
      *unaff_ESI = *unaff_ESI + fVar5 * fVar9;
      unaff_ESI[2] = fVar10 * fVar9 + unaff_ESI[2];
      if (0.0 <= unaff_ESI[10]) {
        fVar9 = fVar9 * unaff_ESI[0xb] * 6.2831855;
        fVar5 = unaff_ESI[9] * fVar9;
        fVar4 = FUN_0040100c(unaff_ESI[10]);
        local_18 = (float)(fVar4 * (float10)fVar5);
        local_20 = unaff_ESI[0xc] * local_18;
        local_1c = unaff_ESI[0xd] * local_18;
        local_18 = unaff_ESI[0xe] * local_18;
        fVar4 = FUN_0040101d(unaff_ESI[10]);
        fVar5 = (float)(fVar4 * (float10)fVar5);
        unaff_ESI[10] = fVar9 + unaff_ESI[10];
        unaff_ESI[0xb] = unaff_ESI[0xb] * 0.995;
        *unaff_ESI = *unaff_ESI + unaff_ESI[0x10] * fVar5 + local_20;
        unaff_ESI[1] = unaff_ESI[1] + unaff_ESI[0x11] * fVar5 + local_1c;
        unaff_ESI[2] = unaff_ESI[0x12] * fVar5 + local_18 + unaff_ESI[2];
      }
      fVar5 = unaff_ESI[0x16];
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      fVar5 = *(float *)(*(int *)((int)fVar2 + 0x148) + 0x10c) * unaff_ESI[0x21] * fVar5 * param_1 +
              *(float *)(*(int *)((int)fVar2 + 0x148) + 0x104);
      unaff_ESI[0x20] = fVar5;
      if (fVar5 < 0.0) {
        unaff_ESI[0x20] = 0.0;
      }
      fVar5 = *(float *)(*(int *)((int)fVar2 + 0x148) + 0x108);
      if (fVar5 < unaff_ESI[0x20]) {
        unaff_ESI[0x20] = fVar5;
      }
      fVar4 = FUN_0040d196(param_1);
      iVar3 = *(int *)((int)fVar2 + 0x148);
      fVar5 = (float)fVar4;
      fVar2 = (float)((float10)1 - fVar4);
      local_c = *(float *)(iVar3 + 0xe4) * fVar5;
      local_1c = *(float *)(iVar3 + 0xd4) * fVar2 + local_c;
      local_20 = *(float *)(iVar3 + 0xd0) * fVar2 + *(float *)(iVar3 + 0xe0) * fVar5;
      local_18 = *(float *)(iVar3 + 0xd8) * fVar2 + *(float *)(iVar3 + 0xe8) * fVar5;
      param_1 = *(float *)(iVar3 + 0xdc) * fVar2 + *(float *)(iVar3 + 0xec) * fVar5;
      if (unaff_ESI[0x14] < *(float *)(iVar3 + 0x120)) {
        param_1 = (unaff_ESI[0x14] / *(float *)(iVar3 + 0x120)) * param_1;
      }
      fVar4 = FUN_0040d196(param_1);
      fVar5 = (float)fVar4;
    }
    else {
      unaff_ESI[0x14] = -1.0;
      *(int *)((int)param_1 + 0x1a0) = *(int *)((int)param_1 + 0x1a0) + -1;
    }
    *param_2 = unaff_ESI[0x20];
    *param_3 = local_20;
    param_3[1] = local_1c;
    param_3[2] = local_18;
    param_3[3] = fVar5;
    unaff_ESI[0x22] = local_20;
    unaff_ESI[0x23] = local_1c;
    unaff_ESI[0x24] = local_18;
    unaff_ESI[0x25] = fVar5;
    return 1;
  }
  return 0;
}

