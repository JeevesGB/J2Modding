// FUN_00933233 at 00933233

undefined4 FUN_00933233(int param_1,int param_2,undefined4 param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  short *psVar2;
  undefined4 *puVar3;
  short sVar4;
  float fVar5;
  short *psVar6;
  short *psVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float10 fVar12;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST1;
  float local_288 [4];
  float local_278 [4];
  float local_268 [4];
  int local_258;
  float local_23c;
  float local_238;
  float local_234;
  float local_228;
  float local_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  float local_218;
  float local_214;
  float local_208;
  float local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  float local_1f8;
  float local_1f4;
  float local_1e8;
  float local_1e4;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  float local_1c4;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined4 local_194;
  float local_190;
  float local_18c;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_140;
  float local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  int local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  int local_e0;
  float local_dc;
  float local_d8;
  int local_cc;
  float local_c8 [4];
  int local_b8;
  float local_b4 [4];
  int local_a4;
  float local_a0;
  float local_9c;
  float local_90 [4];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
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
  int local_34;
  int local_30;
  float local_2c;
  float local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float local_1c;
  float local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  int local_c;
  float local_8;
  
  local_30 = 0;
  local_68 = 0;
  if (0 < param_5) {
    fVar12 = (float10)0;
    do {
      if (local_68 == 0) {
        local_34 = CONCAT11(*param_4,param_4[1]) + 1;
      }
      else {
        puVar1 = param_4 + local_68 * 2;
        local_34 = (uint)CONCAT11(*puVar1,puVar1[1]) - (uint)CONCAT11(puVar1[-2],puVar1[-1]);
      }
      local_34 = local_34 + local_30;
      local_130 = *(undefined4 *)(param_2 + local_30 * 8);
      puVar3 = (undefined4 *)(param_2 + -8 + local_34 * 8);
      local_12c = *(undefined4 *)(param_2 + 4 + local_30 * 8);
      local_198 = *puVar3;
      local_194 = puVar3[1];
      local_6c = puVar3[1];
      local_70 = *puVar3;
      iVar9 = local_30;
      if (local_30 < local_34) {
        do {
          psVar6 = (short *)&local_198;
          if (iVar9 != local_30) {
            psVar6 = (short *)&local_70;
          }
          psVar2 = (short *)(param_2 + iVar9 * 8);
          local_f4 = iVar9 + 1;
          psVar7 = (short *)&local_130;
          if (iVar9 + 1 != local_34) {
            psVar7 = psVar2 + 4;
          }
          local_e0 = (int)*psVar2;
          local_cc = (int)*psVar6;
          local_1c = (float)(*psVar6 - local_e0);
          local_b8 = (int)psVar2[1];
          local_a4 = (int)psVar6[1];
          local_8 = (float)(psVar6[1] - local_b8);
          local_18 = (float)(int)local_8;
          local_8 = (float)(local_e0 - *psVar7);
          fVar5 = (float)(local_b8 - psVar7[1]);
          local_2c = (float)(int)local_8;
          local_8 = fVar5;
          local_108 = (int)*psVar7;
          local_c = (int)psVar7[1];
          local_28 = (float)(int)fVar5;
          local_38 = local_1c * local_1c + local_18 * local_18;
          local_3c = local_38;
          local_40 = local_38;
          local_44 = local_38;
          local_278[0] = local_38;
          local_278[1] = local_38;
          local_b4[0] = (float)fVar12;
          local_278[2] = local_38;
          local_278[3] = local_38;
          uVar8 = 0;
          do {
            pfVar10 = (float *)((int)local_278 + uVar8);
            if (fVar12 == (float10)*pfVar10) {
              *(undefined4 *)((int)local_b4 + uVar8) = 0x7f800000;
            }
            else if (*pfVar10 == -0.0) {
              *(undefined4 *)((int)local_b4 + uVar8) = 0xff800000;
            }
            else if (fVar12 <= (float10)*pfVar10) {
              if (ABS(*pfVar10) == INFINITY) {
                *(float *)((int)local_b4 + uVar8) = (float)fVar12;
              }
              else {
                fVar12 = (float10)_CIsqrt();
                local_8 = (float)fVar12;
                *(float *)((int)local_b4 + uVar8) = 1.0 / (float)fVar12;
                fVar12 = (float10)0;
              }
            }
            else {
              *(undefined4 *)((int)local_b4 + uVar8) = 0x7fffffff;
            }
            uVar8 = uVar8 + 4;
          } while (uVar8 < 0x10);
          local_258 = (local_44 != INFINITY) - 1;
          if (fVar12 == (float10)local_38) {
            iVar9 = -1;
          }
          else {
            iVar9 = 0;
          }
          if (fVar12 == (float10)local_38) {
            iVar11 = -1;
          }
          else {
            iVar11 = 0;
          }
          local_218 = local_b4[0] * local_1c;
          local_214 = local_b4[1] * local_18;
          uVar8 = (local_258 != iVar9) - 1;
          local_48 = local_2c * local_2c + local_28 * local_28;
          local_1f8 = (float)(~uVar8 & (uint)local_44 | (uint)local_218 & uVar8);
          local_4c = local_48;
          local_50 = local_48;
          uVar8 = ((local_40 != INFINITY) - 1 != iVar11) - 1;
          local_54 = local_48;
          local_268[0] = local_48;
          local_268[1] = local_48;
          local_c8[0] = (float)fVar12;
          local_268[2] = local_48;
          local_1f4 = (float)(~uVar8 & (uint)local_40 | uVar8 & (uint)local_214);
          local_268[3] = local_48;
          uVar8 = 0;
          do {
            pfVar10 = (float *)((int)local_268 + uVar8);
            if (fVar12 == (float10)*pfVar10) {
              *(undefined4 *)((int)local_c8 + uVar8) = 0x7f800000;
            }
            else if (*pfVar10 == -0.0) {
              *(undefined4 *)((int)local_c8 + uVar8) = 0xff800000;
            }
            else if (fVar12 <= (float10)*pfVar10) {
              if (ABS(*pfVar10) == INFINITY) {
                *(float *)((int)local_c8 + uVar8) = (float)fVar12;
              }
              else {
                fVar12 = (float10)_CIsqrt();
                local_8 = (float)fVar12;
                *(float *)((int)local_c8 + uVar8) = 1.0 / (float)fVar12;
                fVar12 = (float10)0;
              }
            }
            else {
              *(undefined4 *)((int)local_c8 + uVar8) = 0x7fffffff;
            }
            uVar8 = uVar8 + 4;
          } while (uVar8 < 0x10);
          if (fVar12 == (float10)local_48) {
            iVar9 = -1;
          }
          else {
            iVar9 = 0;
          }
          if (fVar12 == (float10)local_48) {
            iVar11 = -1;
          }
          else {
            iVar11 = 0;
          }
          local_1c8 = local_c8[0] * local_2c;
          local_1c4 = local_c8[1] * local_28;
          uVar8 = ((local_54 != INFINITY) - 1 != iVar9) - 1;
          local_228 = -local_1f4;
          local_224 = local_1f8;
          local_238 = (float)(~uVar8 & (uint)local_54 | (uint)local_1c8 & uVar8);
          uVar8 = ((local_50 != INFINITY) - 1 != iVar11) - 1;
          uStack_14 = uStack_220;
          local_234 = (float)(~uVar8 & (uint)local_50 | uVar8 & (uint)local_1c4);
          uStack_10 = uStack_21c;
          local_208 = -local_234;
          uStack_24 = uStack_200;
          uStack_20 = uStack_1fc;
          local_1c = *(float *)(param_1 + 0x14) * local_228;
          local_18 = *(float *)(param_1 + 0x18) * local_1f8;
          local_2c = *(float *)(param_1 + 0x14) * local_208;
          local_28 = *(float *)(param_1 + 0x18) * local_238;
          local_204 = local_238;
          iVar9 = FUN_0055efa6();
          iVar11 = FUN_0055efa6();
          fVar12 = extraout_ST1;
          if (iVar11 == iVar9) {
            iVar9 = FUN_0055efa6();
            iVar11 = FUN_0055efa6();
            fVar12 = extraout_ST0;
            if (iVar11 == iVar9) goto LAB_009336ee;
          }
          else {
LAB_009336ee:
            local_64 = (float)local_cc + local_1c;
            local_60 = (float)local_a4 + local_18;
            local_118 = local_1c + (float)local_e0;
            local_114 = local_18 + (float)local_b8;
            local_104 = local_2c + (float)local_e0;
            local_100 = (float)local_b8 + local_28;
            local_1d8 = (float)local_108 + local_2c;
            local_1d4 = (float)local_c + local_28;
            local_80 = local_118 - local_64;
            local_7c = local_114 - local_60;
            local_78 = local_110 - local_5c;
            local_74 = local_10c - local_58;
            local_150 = local_1d8 - local_104;
            local_14c = local_1d4 - local_100;
            local_1e8 = local_64 - local_104;
            local_1e4 = local_60 - local_100;
            local_154 = local_14c * local_80 - local_7c * local_150;
            local_158 = local_154;
            local_15c = local_154;
            local_160 = local_154;
            local_23c = local_1e4 * local_150 - local_14c * local_1e8;
            local_8 = local_154 - 0.0;
            local_dc = local_8;
            local_d8 = local_8;
            local_170 = -local_8;
            local_190 = local_170;
            local_16c = -local_8;
            local_18c = local_16c;
            if (local_170 < local_8) {
              local_170 = local_8;
            }
            if (local_16c < local_8) {
              local_16c = local_8;
            }
            if ((1.1920929e-07 < local_170) || (1.1920929e-07 < local_16c)) {
              local_288[0] = local_154;
              local_90[0] = (float)fVar12;
              local_288[1] = local_154;
              local_288[2] = local_154;
              local_288[3] = local_154;
              uVar8 = 0;
              do {
                pfVar10 = (float *)((int)local_288 + uVar8);
                if (ABS(*pfVar10) == INFINITY) {
                  if (fVar12 <= (float10)*pfVar10) {
                    local_8 = (float)fVar12;
                    fVar5 = local_8;
                  }
                  else {
                    local_8 = -0.0;
                    fVar5 = local_8;
                  }
LAB_00933a0e:
                  *(float *)((int)local_90 + uVar8) = fVar5;
                }
                else if (*pfVar10 == -0.0) {
                  *(undefined4 *)((int)local_90 + uVar8) = 0xff800000;
                }
                else {
                  if (fVar12 != (float10)*pfVar10) {
                    fVar5 = 1.0 / *pfVar10;
                    goto LAB_00933a0e;
                  }
                  *(undefined4 *)((int)local_90 + uVar8) = 0x7f800000;
                }
                uVar8 = uVar8 + 4;
              } while (uVar8 < 0x10);
              pfVar10 = &local_1a8;
              local_f0 = local_23c * local_90[0];
              local_ec = local_23c * local_90[1];
              local_e8 = local_23c * local_90[2];
              local_e4 = local_23c * local_90[3];
              local_1a8 = local_23c * local_90[0] * local_80 + local_64;
              local_1a4 = local_23c * local_90[1] * local_7c + local_60;
              local_1a0 = local_23c * local_90[2] * (local_110 - local_5c) + local_5c;
              local_19c = local_23c * local_90[3] * (local_10c - local_58) + local_58;
            }
            else {
              local_8 = local_23c - 0.0;
              local_a0 = local_8;
              local_9c = local_8;
              local_140 = -local_8;
              local_128 = local_140;
              local_13c = -local_8;
              local_124 = local_13c;
              if (local_140 < local_8) {
                local_140 = local_8;
              }
              if (local_13c < local_8) {
                local_13c = local_8;
              }
              if ((1.1920929e-07 < local_140) || (1.1920929e-07 < local_13c)) {
                pfVar10 = (float *)&DAT_00457d10;
              }
              else {
                pfVar10 = (float *)&DAT_00457d00;
              }
            }
            local_1b8 = *pfVar10;
            local_180 = local_1b8;
            local_1b4 = pfVar10[1];
            fStack_17c = local_1b4;
            fStack_1b0 = pfVar10[2];
            fStack_178 = fStack_1b0;
            fStack_1ac = pfVar10[3];
            fStack_174 = fStack_1ac;
            iVar9 = _isnan((double)local_1b8);
            if ((iVar9 != 0) || (iVar9 = _finite((double)local_180), iVar9 == 0)) {
              local_1b8 = (local_104 + local_118) * 0.5;
              local_1b4 = (local_100 + local_114) * 0.5;
            }
            local_c = (int)psVar2[1];
            local_1c = local_1b8 - (float)(int)*psVar2;
            local_18 = local_1b4 - (float)local_c;
          }
          local_70 = *(undefined4 *)psVar2;
          local_6c = *(undefined4 *)(psVar2 + 2);
          sVar4 = FUN_0055efa6();
          *psVar2 = sVar4 + *psVar2;
          sVar4 = FUN_0055efa6();
          psVar2[1] = sVar4 + psVar2[1];
          iVar9 = local_f4;
          fVar12 = extraout_ST0_00;
        } while (local_f4 < local_34);
      }
      local_68 = local_68 + 1;
      local_30 = local_34;
    } while (local_68 < param_5);
  }
  return 0;
}

