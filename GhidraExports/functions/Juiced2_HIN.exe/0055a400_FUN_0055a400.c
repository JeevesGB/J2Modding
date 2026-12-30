// FUN_0055a400 at 0055a400

void FUN_0055a400(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int extraout_ECX;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar3 = *(int *)(unaff_ESI + 0x3c);
  fVar7 = *(float *)(iVar3 + 0xe4) * *(float *)(iVar3 + 0xd8);
  fVar11 = *(float *)(iVar3 + 0xe8) * *(float *)(iVar3 + 0xdc);
  iVar4 = (int)(ABS((float)*(int *)(unaff_ESI + 0x194) * *(float *)(unaff_ESI + 0x16c)) + 1.0);
  iVar3 = 0;
  if (0 < iVar4) {
    fVar8 = fVar7 / fVar11;
    do {
      fVar9 = (*(float *)(unaff_ESI + 400) - *(float *)(unaff_ESI + 0x18c)) /
              (float)*(int *)(unaff_ESI + 0x194);
      fVar10 = (float)iVar3 * fVar9 + *(float *)(unaff_ESI + 0x18c);
      local_58 = *(float *)(unaff_ESI + 0x1a0) * 0.5;
      iVar1 = iVar4 + -1;
      local_54 = local_58 + fVar10;
      local_58 = (fVar9 + fVar10) - local_58;
      if (iVar3 == iVar1) {
        local_58 = local_58 -
                   (1.0 - ((float)*(int *)(unaff_ESI + 0x194) * *(float *)(unaff_ESI + 0x16c) -
                          ((float)iVar4 - 1.0))) * (local_58 - local_54);
      }
      if (*(int *)(unaff_ESI + 0x19c) == 0) {
        local_54 = -0.0 - local_54;
        local_58 = -0.0 - local_58;
      }
      local_34 = -0.0 - *(float *)(unaff_ESI + 0x198);
      local_1c = *(float *)(unaff_ESI + 0x1a4) - *(float *)(unaff_ESI + 0x198);
      local_24 = local_34 * fVar11;
      local_2c = local_1c * fVar11;
      local_34 = local_34 * fVar11;
      local_1c = local_1c * fVar11;
      fVar5 = FUN_0040101d(local_54);
      fVar6 = FUN_0040100c(local_54);
      local_28 = (-0.0 - (float)fVar6 * local_24) + (float)fVar5 * 0.0;
      fVar9 = (float)fVar5 * local_24 + (float)fVar6 * 0.0;
      local_24 = fVar9;
      fVar5 = FUN_0040101d(local_54);
      fVar6 = FUN_0040100c(local_54);
      local_30 = (float)(-(fVar6 * (float10)local_2c) + (float10)(float)fVar5 * (float10)0);
      local_2c = (float)((float10)(float)fVar5 * (float10)local_2c + (float10)0 * fVar6);
      fVar5 = FUN_0040101d(local_58);
      fVar6 = FUN_0040100c(local_58);
      local_38 = (float)(-(fVar6 * (float10)local_34) + (float10)(float)fVar5 * (float10)0);
      local_34 = (float)((float10)(float)fVar5 * (float10)local_34 + (float10)0 * fVar6);
      fVar5 = FUN_0040101d(local_58);
      fVar6 = FUN_0040100c(local_58);
      local_20 = (float)(-(fVar6 * (float10)local_1c) + (float10)(float)fVar5 * (float10)0);
      local_1c = (float)((float10)(float)fVar5 * (float10)local_1c + (float10)0 * fVar6);
      FUN_00548dc0(unaff_ESI);
      fVar9 = (fVar9 * 0.5 + *(float *)(unaff_ESI + 0xc0)) * fVar7;
      local_18 = fVar9;
      FUN_00542ae0(extraout_ECX);
      iVar2 = *(int *)(unaff_ESI + 0x3c);
      fVar9 = (fVar9 * 0.5 + *(float *)(unaff_ESI + 0xc4)) * fVar11;
      if (*(int *)(iVar2 + 0x1f0) == 0) {
        fVar10 = fVar8 * 0.75;
      }
      else {
        fVar10 = fVar8 * 0.5625;
      }
      local_28 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd0) + fVar10 * local_28 + local_18;
      local_24 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xd4) + fVar9 + local_24;
      local_30 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd0) + fVar10 * local_30 + local_18;
      local_2c = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xd4) + fVar9 + local_2c;
      local_38 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd0) + fVar10 * local_38 + local_18;
      local_34 = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xd4) + fVar9 + local_34;
      local_20 = *(float *)(iVar2 + 0xe4) * *(float *)(iVar2 + 0xd0) + fVar10 * local_20 + local_18;
      local_1c = *(float *)(iVar2 + 0xe8) * *(float *)(iVar2 + 0xd4) + fVar9 + local_1c;
      if (*(int *)(unaff_ESI + 0x14c) == 0) {
        FUN_005ebce0(&local_28,&local_38,&local_30,*(undefined4 *)(unaff_ESI + 0x150),
                     *(undefined4 *)(unaff_ESI + 0x154),*(undefined4 *)(unaff_ESI + 0x158),
                     *(undefined4 *)(unaff_ESI + 0x15c));
      }
      else {
        local_10 = 0.0;
        local_c = 1.0;
        local_8 = 0;
        local_4 = 0x3f800000;
        if (*(int *)(unaff_ESI + 0x188) == 0) {
          if (iVar3 == iVar1) {
            local_c = 1.0 - ((float)*(int *)(unaff_ESI + 0x194) * *(float *)(unaff_ESI + 0x16c) -
                            (float)iVar4);
          }
        }
        else {
          local_c = 1.0 / (float)*(int *)(unaff_ESI + 0x194);
          local_10 = local_c * (float)iVar3;
          local_c = (float)(iVar3 + 1) * local_c;
          if (iVar3 == iVar1) {
            local_c = *(float *)(unaff_ESI + 0x16c);
          }
        }
        FUN_005ed300(param_1,unaff_ESI + 0x14c,&local_28,&local_38,&local_30,
                     *(undefined4 *)(unaff_ESI + 0x150),*(undefined4 *)(unaff_ESI + 0x154),
                     *(undefined4 **)(unaff_ESI + 0x158),*(undefined4 *)(unaff_ESI + 0x15c),0);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return;
}

