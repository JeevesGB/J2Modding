// FUN_0092a3bd at 0092a3bd

undefined4 __thiscall FUN_0092a3bd(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  code *pcVar16;
  float *pfVar17;
  undefined4 uVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  undefined1 local_28c [64];
  float local_24c;
  float fStack_248;
  float fStack_244;
  float fStack_240;
  float local_23c;
  float fStack_238;
  float fStack_234;
  float fStack_230;
  float local_22c;
  float fStack_228;
  float fStack_224;
  float fStack_220;
  float local_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  int *local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_148 [4];
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  int *local_98;
  undefined1 local_94 [4];
  undefined4 local_90;
  float local_8c [7];
  float local_70;
  undefined8 local_6c;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18c = (int *)(**(code **)(*param_2 + 8))(param_2);
  iVar20 = *(int *)(param_1 + 0xa4);
  local_98 = (int *)0x0;
  if (iVar20 == 0) {
    local_98 = param_4;
    (**(code **)(*param_4 + 4))(param_4);
    (**(code **)(*local_98 + 0x44))(local_98,0,local_94);
    *(float *)(param_1 + 0xac) = local_8c[4];
    *(float *)(param_1 + 0xb0) = local_8c[5];
    iVar20 = *(int *)(param_1 + 0xa8);
    if (iVar20 != 0) {
      FUN_009204c5(iVar20,1);
      *(int *)(param_1 + 0xa8) = 0;
    }
  }
  else {
    piVar1 = (int *)(param_1 + 0xa8);
    param_4 = (int *)*piVar1;
    local_90 = 0;
    iVar19 = 6;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
      pfVar17 = local_8c;
      for (; iVar19 != 0; iVar19 = iVar19 + -1) {
        *pfVar17 = 0.0;
        pfVar17 = pfVar17 + 1;
      }
      iVar20 = FUN_00920480(iVar20,&param_4,&local_90);
      *piVar1 = iVar20;
      if (iVar20 == 0) {
        pcVar16 = (code *)FUN_008d47da();
        if (pcVar16 == (code *)0x0) {
          return 0x80004005;
        }
        uVar18 = (*pcVar16)(param_2,*(undefined4 *)(param_1 + 0xa4),&local_90,&local_98);
        if (local_98 == (int *)0x0) {
          return uVar18;
        }
        FUN_009218eb(*(undefined4 *)(param_1 + 0xa4),local_98,&local_90,piVar1);
      }
      else {
        local_98 = (int *)(**(code **)(*param_4 + 8))(param_4);
        (**(code **)(*local_98 + 4))(local_98);
        (**(code **)(*param_4 + 4))(param_4);
      }
      *(undefined4 *)(param_1 + 0xac) = local_90;
      *(float *)(param_1 + 0xb0) = local_8c[0];
    }
    else {
      param_2 = (int *)0x0;
      pfVar17 = local_8c;
      for (; iVar19 != 0; iVar19 = iVar19 + -1) {
        *pfVar17 = 0.0;
        pfVar17 = pfVar17 + 1;
      }
      FUN_009204a0(param_4,&param_2,&local_90);
      *(undefined4 *)(param_1 + 0xac) = local_90;
      *(float *)(param_1 + 0xb0) = local_8c[0];
      local_98 = (int *)(**(code **)(*param_2 + 8))(param_2);
      (**(code **)(*local_98 + 4))(local_98);
      (**(code **)(*param_2 + 4))(param_2);
    }
  }
  if (local_98 == (int *)0x0) {
    return 0x80004005;
  }
  local_64 = (float)*(int *)(param_1 + 0xac);
  local_1dc = 0.0;
  local_1d8 = 0.0;
  local_8c[2] = 1.0 / local_64;
  local_1d4 = 0.0;
  local_1d0 = 1.0;
  local_188 = 1.0;
  local_184 = 0.0;
  local_180 = 0.0;
  local_17c = 0.0;
  local_178 = 0.0;
  local_174 = 1.0;
  local_170 = 0.0;
  local_8c[3] = 0.0;
  local_16c = 0.0;
  local_8c[4] = 0.0;
  local_8c[5] = 0.0;
  local_108 = 0.0;
  param_4 = (int *)(float)*(int *)(param_1 + 0xb0);
  local_168 = 0.0;
  local_164 = 0.0;
  local_104 = 1.0 / (float)param_4;
  local_160 = 1.0;
  local_15c = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 1.0;
  local_dc = 0.0;
  local_f8 = local_64 * 0.5;
  local_f4 = (float)param_4 * 0.5;
  local_f0 = 0.0;
  local_ec = 1.0;
  local_14 = 1.0 / *(float *)(param_1 + 0xc4);
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_c8 = 0.0;
  local_c4 = 1.0 / *(float *)(param_1 + 200);
  local_c0 = 0.0;
  local_bc = 0.0;
  local_a8 = 0.0;
  local_a4 = 0.0;
  local_9c = 0.0;
  local_a0 = 1.0;
  local_19c = 0.0;
  local_64 = local_64 * -0.5;
  local_198 = 0.0;
  local_194 = 0.0;
  local_60 = (float)param_4 * -0.5;
  local_190 = 1.0;
  local_5c = 0.0;
  local_58 = 1.0;
  local_44 = -*(float *)(param_1 + 0xb4);
  local_40 = -*(float *)(param_1 + 0xb8);
  local_3c = 0.0;
  local_38 = 1.0;
  local_b8 = local_64 * 0.0 + 1.0;
  local_b4 = local_60 * 0.0 + 0.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_54 = local_64 * 0.0 + 0.0;
  local_50 = local_60 * 0.0 + 1.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_8c[6] = local_64 * 0.0 + 0.0;
  local_70 = local_60 * 0.0 + 0.0;
  local_6c = 0x3f800000;
  local_d8 = local_40 * 0.0 + local_44 * 1.0;
  local_d4 = local_44 * 0.0 + local_40 * 1.0;
  local_1c = local_40 * 0.0 + local_44 * 0.0;
  local_18 = local_44 * 0.0 + local_40 * 0.0;
  _local_d0 = CONCAT44(local_18,local_1c);
  local_24 = local_d8 + 0.0;
  local_20 = local_d4 + 0.0;
  local_1c = local_1c + 0.0;
  local_18 = local_18 + 0.0;
  local_34 = local_64 * 1.0 + local_24;
  local_30 = local_60 * 1.0 + local_20;
  local_2c = local_1c + 0.0;
  local_28 = local_18 + 1.0;
  param_2 = (int *)((*(float *)(param_1 + 0xc0) * 6.2831855) / 360.0);
  pfVar17 = (float *)FUN_00929110(local_28c,param_2);
  piVar1 = local_18c;
  pfVar21 = local_148;
  for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
    *pfVar21 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar21 = pfVar21 + 1;
  }
  local_d8 = local_ac * local_118 +
             local_b0 * local_128 + local_148[0] * local_b8 + local_138 * local_b4;
  local_d4 = local_ac * local_114 +
             local_b0 * local_124 + local_b4 * local_134 + local_148[1] * local_b8;
  fVar2 = local_ac * local_110 +
          local_b0 * local_120 + local_b4 * local_130 + local_148[2] * local_b8;
  fVar3 = local_ac * local_10c +
          local_b0 * local_11c + local_148[3] * local_b8 + local_12c * local_b4;
  _local_d0 = CONCAT44(fVar3,fVar2);
  fVar4 = local_48 * local_118 +
          local_4c * local_128 + local_138 * local_50 + local_148[0] * local_54;
  fVar5 = local_48 * local_114 +
          local_4c * local_124 + local_50 * local_134 + local_148[1] * local_54;
  fVar6 = local_48 * local_110 +
          local_4c * local_120 + local_50 * local_130 + local_148[2] * local_54;
  fVar7 = local_48 * local_10c +
          local_4c * local_11c + local_12c * local_50 + local_148[3] * local_54;
  fVar8 = local_6c._4_4_ * local_118 +
          (float)local_6c * local_128 + local_138 * local_70 + local_148[0] * local_8c[6];
  fVar9 = local_6c._4_4_ * local_114 +
          (float)local_6c * local_124 + local_70 * local_134 + local_148[1] * local_8c[6];
  fVar10 = local_6c._4_4_ * local_110 +
           (float)local_6c * local_120 + local_70 * local_130 + local_148[2] * local_8c[6];
  fVar11 = local_6c._4_4_ * local_10c +
           (float)local_6c * local_11c + local_12c * local_70 + local_148[3] * local_8c[6];
  fVar15 = local_28 * local_118 +
           local_2c * local_128 + local_34 * local_148[0] + local_30 * local_138;
  fVar14 = local_28 * local_114 +
           local_2c * local_124 + local_30 * local_134 + local_34 * local_148[1];
  fVar13 = local_28 * local_110 +
           local_2c * local_120 + local_30 * local_130 + local_34 * local_148[2];
  fVar12 = local_28 * local_10c +
           local_2c * local_11c + local_30 * local_12c + local_148[3] * local_34;
  local_b8 = fVar3 * local_19c + fVar2 * local_a8 + local_d8 * local_14 + local_c8 * local_d4;
  local_b4 = fVar3 * local_198 + fVar2 * local_a4 + local_d4 * local_c4 + local_d8 * local_10;
  local_b0 = fVar3 * local_194 + fVar2 * local_a0 + local_d4 * local_c0 + local_d8 * local_c;
  local_ac = fVar3 * local_190 + fVar2 * local_9c + local_8 * local_d8 + local_bc * local_d4;
  local_8c[6] = fVar7 * local_19c + fVar6 * local_a8 + local_c8 * fVar5 + local_14 * fVar4;
  local_70 = fVar7 * local_198 + fVar6 * local_a4 + fVar5 * local_c4 + local_10 * fVar4;
  fVar2 = fVar7 * local_194 + fVar6 * local_a0 + fVar5 * local_c0 + local_c * fVar4;
  fVar3 = fVar7 * local_190 + fVar6 * local_9c + local_bc * fVar5 + local_8 * fVar4;
  local_6c = CONCAT44(fVar3,fVar2);
  local_64 = fVar11 * local_19c + fVar10 * local_a8 + local_c8 * fVar9 + local_14 * fVar8;
  local_60 = fVar11 * local_198 + fVar10 * local_a4 + fVar9 * local_c4 + local_10 * fVar8;
  local_5c = fVar11 * local_194 + fVar10 * local_a0 + fVar9 * local_c0 + local_c * fVar8;
  local_58 = fVar11 * local_190 + fVar10 * local_9c + local_bc * fVar9 + local_8 * fVar8;
  fVar7 = fVar12 * local_19c + fVar13 * local_a8 + fVar15 * local_14 + fVar14 * local_c8;
  fVar6 = fVar12 * local_198 + fVar13 * local_a4 + fVar14 * local_c4 + fVar15 * local_10;
  fVar5 = fVar12 * local_194 + fVar13 * local_a0 + fVar14 * local_c0 + fVar15 * local_c;
  fVar4 = fVar12 * local_190 + fVar13 * local_9c + local_bc * fVar14 + local_8 * fVar15;
  fVar8 = local_ac * local_f8 + local_b0 * local_168 + local_188 * local_b8 + local_178 * local_b4;
  fVar9 = local_ac * local_f4 + local_b0 * local_164 + local_b4 * local_174 + local_184 * local_b8;
  fVar10 = local_ac * local_f0 + local_b0 * local_160 + local_b4 * local_170 + local_180 * local_b8;
  fVar11 = local_ac * local_ec + local_b0 * local_15c + local_17c * local_b8 + local_16c * local_b4;
  local_a8 = fVar3 * local_f8 + fVar2 * local_168 + local_178 * local_70 + local_188 * local_8c[6];
  local_a4 = fVar3 * local_f4 + fVar2 * local_164 + local_70 * local_174 + local_184 * local_8c[6];
  local_a0 = fVar3 * local_f0 + fVar2 * local_160 + local_70 * local_170 + local_180 * local_8c[6];
  local_9c = fVar3 * local_ec + fVar2 * local_15c + local_16c * local_70 + local_17c * local_8c[6];
  local_54 = local_58 * local_f8 +
             local_5c * local_168 + local_178 * local_60 + local_188 * local_64;
  local_50 = local_58 * local_f4 +
             local_5c * local_164 + local_60 * local_174 + local_184 * local_64;
  local_4c = local_58 * local_f0 +
             local_5c * local_160 + local_60 * local_170 + local_180 * local_64;
  local_48 = local_58 * local_ec +
             local_5c * local_15c + local_16c * local_60 + local_17c * local_64;
  local_34 = fVar7 * local_188 + fVar6 * local_178 + fVar5 * local_168 + fVar4 * local_f8;
  local_30 = fVar4 * local_f4 + fVar5 * local_164 + fVar6 * local_174 + fVar7 * local_184;
  local_2c = fVar4 * local_f0 + fVar5 * local_160 + fVar6 * local_170 + fVar7 * local_180;
  local_28 = fVar4 * local_ec + fVar5 * local_15c + local_16c * fVar6 + fVar7 * local_17c;
  local_24c = local_1dc * fVar11 + local_e8 * fVar10 + local_8c[2] * fVar8 + fVar9 * local_108;
  local_23c = local_1d8 * fVar11 + local_e4 * fVar10 + fVar9 * local_104 + local_8c[3] * fVar8;
  local_22c = local_1d4 * fVar11 + local_e0 * fVar10 + fVar9 * local_100 + fVar8 * local_8c[4];
  local_21c = local_1d0 * fVar11 + local_dc * fVar10 + local_8c[5] * fVar8 + local_fc * fVar9;
  fStack_248 = local_1dc * local_9c +
               local_e8 * local_a0 + local_108 * local_a4 + local_8c[2] * local_a8;
  fStack_238 = local_1d8 * local_9c +
               local_e4 * local_a0 + local_104 * local_a4 + local_8c[3] * local_a8;
  fStack_228 = local_1d4 * local_9c +
               local_e0 * local_a0 + local_100 * local_a4 + local_8c[4] * local_a8;
  fStack_218 = local_1d0 * local_9c +
               local_dc * local_a0 + local_fc * local_a4 + local_8c[5] * local_a8;
  fStack_244 = local_1dc * local_48 +
               local_e8 * local_4c + local_108 * local_50 + local_8c[2] * local_54;
  fStack_234 = local_1d8 * local_48 +
               local_e4 * local_4c + local_104 * local_50 + local_8c[3] * local_54;
  fStack_224 = local_1d4 * local_48 +
               local_e0 * local_4c + local_100 * local_50 + local_8c[4] * local_54;
  fStack_214 = local_1d0 * local_48 +
               local_dc * local_4c + local_fc * local_50 + local_8c[5] * local_54;
  fStack_240 = local_34 * local_8c[2] + local_30 * local_108 + local_2c * local_e8 +
               local_28 * local_1dc;
  fStack_230 = local_28 * local_1d8 +
               local_2c * local_e4 + local_30 * local_104 + local_34 * local_8c[3];
  fStack_220 = local_28 * local_1d4 +
               local_2c * local_e0 + local_30 * local_100 + local_34 * local_8c[4];
  fStack_210 = local_28 * local_1d0 +
               local_2c * local_dc + local_fc * local_30 + local_8c[5] * local_34;
  local_c8 = fStack_244;
  local_c4 = fStack_234;
  local_c0 = fStack_224;
  local_bc = fStack_214;
  local_8c[2] = local_21c;
  local_8c[3] = fStack_218;
  local_8c[4] = fStack_214;
  local_8c[5] = fStack_210;
  local_44 = local_24c;
  local_40 = local_23c;
  local_3c = local_22c;
  local_38 = local_21c;
  local_24 = fStack_248;
  local_20 = fStack_238;
  local_1c = fStack_228;
  local_18 = fStack_218;
  local_14 = fStack_240;
  local_10 = fStack_230;
  local_c = fStack_220;
  local_8 = fStack_210;
  (**(code **)(*local_18c + 0x178))(local_18c,*(undefined4 *)(param_1 + 0x1c),&local_24c,4);
  if (*(int *)(param_1 + 0x20) != -1) {
    (**(code **)(*piVar1 + 0x104))(piVar1,*(int *)(param_1 + 0x20),local_98);
    iVar20 = *piVar1;
    uVar18 = FUN_0091f4d2(*(undefined4 *)(param_1 + 0xec));
    (**(code **)(iVar20 + 0x114))(piVar1,*(undefined4 *)(param_1 + 0x20),1,uVar18);
    iVar20 = *piVar1;
    uVar18 = FUN_0091f4e8(*(undefined4 *)(param_1 + 0xec));
    (**(code **)(iVar20 + 0x114))(piVar1,*(undefined4 *)(param_1 + 0x20),2,uVar18);
    iVar20 = *piVar1;
    uVar18 = FUN_0091f501(*(undefined4 *)(param_1 + 0xec));
    (**(code **)(iVar20 + 0x114))(piVar1,*(undefined4 *)(param_1 + 0x20),6,uVar18);
    iVar20 = *piVar1;
    uVar18 = FUN_0091f515(*(undefined4 *)(param_1 + 0xec));
    (**(code **)(iVar20 + 0x114))(piVar1,*(undefined4 *)(param_1 + 0x20),5,uVar18);
  }
  FUN_009278c2();
  if (*(int *)(param_1 + 0x24) != -1) {
    (**(code **)(*piVar1 + 0x1b4))(piVar1,*(int *)(param_1 + 0x24),param_1 + 0xd0,1);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    (**(code **)(*piVar1 + 0x170))(piVar1,*(int *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(*piVar1 + 0x15c))(piVar1,*(int *)(param_1 + 0xc));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*piVar1 + 0x1ac))(piVar1,*(int *)(param_1 + 0x14));
  }
  return 0;
}

