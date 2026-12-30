// FUN_0065b160 at 0065b160

/* WARNING: Removing unreachable block (ram,0x0065b684) */
/* WARNING: Removing unreachable block (ram,0x0065b882) */

int FUN_0065b160(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  float fVar1;
  void *this;
  bool bVar2;
  undefined3 extraout_var;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX_01;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint local_1bc;
  int *piStack_1b8;
  int local_1b4;
  float local_1b0;
  float fStack_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float fStack_190;
  undefined4 *local_18c;
  float local_188;
  float local_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  float fStack_160;
  undefined4 *puStack_15c;
  undefined4 uStack_158;
  float fStack_154;
  float local_150 [4];
  float local_140 [16];
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  float afStack_70 [28];
  
  iVar6 = param_1[0x3ff];
  local_18c = (undefined4 *)(*(float *)(iVar6 + 0xf4) * 100.0);
  local_188 = *(float *)(iVar6 + 0xf8) * 100.0;
  local_184 = *(float *)(iVar6 + 0xfc) * 100.0;
  FUN_00670990((float *)&local_18c);
  local_1a4 = (float)param_1[0x345];
  FUN_006a5390(&local_18c,local_1a4);
  fVar14 = local_184;
  local_150[1] = (float)param_1[0x340];
  local_150[2] = (float)param_1[0x341];
  local_150[0] = (float)param_1[0x33f];
  local_150[3] = local_184 * local_150[2] + local_188 * local_150[1] +
                 (float)local_18c * local_150[0];
  fVar13 = *(float *)(param_1[0x3ff] + 0xc4) / ((float)param_1[0x346] + 1.1920929e-07);
  fVar12 = *(float *)(param_1[0x3ff] + 0xc4) / ((float)param_1[0x347] + 1.1920929e-07);
  iVar6 = 1;
  local_1b4 = 1;
  if (1.0 <= (float)param_1[0x344] + fVar13) {
    local_1a0 = (float)param_1[0x348];
    local_19c = (float)param_1[0x349];
    local_198 = (float)param_1[0x34a];
    local_1b4 = 2;
    iVar6 = 2;
    local_140[3] = local_1a0 * (float)local_18c + local_184 * local_198 +
                   local_188 * (float)param_1[0x349];
    local_140[0] = local_1a0;
    local_140[1] = local_19c;
    local_140[2] = local_198;
  }
  iVar7 = iVar6;
  if ((float)param_1[0x344] - fVar13 <= 0.0) {
    fVar13 = (float)param_1[0x348];
    fVar15 = -0.0 - (float)param_1[0x34a];
    fVar1 = (float)param_1[0x349];
    iVar7 = iVar6 + 1;
    local_150[iVar6 * 4] = -0.0 - fVar13;
    local_150[iVar6 * 4 + 1] = -0.0 - fVar1;
    local_150[iVar6 * 4 + 2] = fVar15;
    local_150[iVar6 * 4 + 3] =
         (-0.0 - fVar13) * (float)local_18c + (-0.0 - fVar1) * local_188 + fVar15 * local_184;
    local_1b4 = iVar7;
    local_184 = fVar15;
  }
  iVar6 = iVar7;
  if (1.0 <= (float)param_1[0x345] + fVar12) {
    local_19c = (float)param_1[0x34d];
    local_1a0 = (float)param_1[0x34c];
    local_198 = (float)param_1[0x34e];
    fVar13 = (float)param_1[0x34d];
    local_150[iVar7 * 4] = local_1a0;
    iVar6 = iVar7 + 1;
    local_150[iVar7 * 4 + 1] = local_19c;
    local_150[iVar7 * 4 + 2] = local_198;
    local_150[iVar7 * 4 + 3] =
         local_1a0 * (float)local_18c + fVar14 * local_198 + local_188 * fVar13;
    local_1b4 = iVar6;
  }
  if ((float)param_1[0x345] - fVar12 <= 0.0) {
    fVar12 = (float)param_1[0x34c];
    fVar13 = (float)param_1[0x34d];
    fVar1 = (float)param_1[0x34e];
    local_1b4 = iVar6 + 1;
    local_150[iVar6 * 4] = -0.0 - fVar12;
    local_150[iVar6 * 4 + 1] = -0.0 - fVar13;
    local_150[iVar6 * 4 + 2] = -0.0 - fVar1;
    local_150[iVar6 * 4 + 3] =
         (-0.0 - fVar12) * (float)local_18c + (-0.0 - fVar13) * local_188 + (-0.0 - fVar1) * fVar14;
  }
  FUN_00655390();
  FUN_00655390();
  FUN_00655390();
  FUN_00655390();
  param_1[0x350] = param_3;
  iVar7 = *(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c);
  iVar6 = iVar7 >> 0x1f;
  uVar8 = 0;
  if (iVar7 / 0x28 + iVar6 != iVar6) {
    iVar6 = 0;
    do {
      iVar7 = FUN_00670f40((float *)(param_1 + 0x33b),
                           (float *)(*(int *)(param_1[0x3ff] + 0x6c) + iVar6),param_2,local_1a4);
      if (iVar7 != 0) {
        (**(code **)(*param_1 + 0x18))
                  (*(int *)(param_1[0x3ff] + 0x6c) + 0x24 + iVar6,param_1 + 0x33b,param_4,1);
      }
      uVar8 = uVar8 + 1;
      iVar6 = iVar6 + 0x28;
    } while (uVar8 < (uint)((*(int *)(param_1[0x3ff] + 0x70) - *(int *)(param_1[0x3ff] + 0x6c)) /
                           0x28));
  }
  iVar7 = *(int *)(param_1[0x3ff] + 0x80) - *(int *)(param_1[0x3ff] + 0x7c);
  iVar6 = iVar7 >> 0x1f;
  local_1bc = 0;
  if (iVar7 / 0x7c + iVar6 != iVar6) {
    fStack_190 = (float)local_1b4;
    piStack_1b8 = (int *)0x0;
    do {
      puVar10 = (undefined4 *)(*(int *)(param_1[0x3ff] + 0x7c) + (int)piStack_1b8);
      local_18c = (undefined4 *)*puVar10;
      local_188 = (float)puVar10[1];
      local_184 = (float)puVar10[2];
      uStack_17c = puVar10[4];
      fStack_160 = local_184;
      puStack_15c = local_18c;
      uStack_158 = uStack_17c;
      fStack_154 = local_188;
      iVar6 = FUN_006708f0(local_150,fStack_190);
      if (iVar6 == 0) {
        local_18c = puStack_15c;
        local_188 = fStack_154;
        local_184 = fStack_160;
        uStack_17c = uStack_158;
        bVar2 = FUN_00671460((float *)&local_18c,param_2,local_1a4);
        if (CONCAT31(extraout_var,bVar2) != 0) {
          pfVar9 = afStack_70;
          FUN_00655550(param_1 + 0x33f,(int)puVar10,&fStack_1a8);
          if (fStack_1a8 != 0.0) {
            local_1b0 = fStack_1a8;
            do {
              iVar6 = FUN_00670f40((float *)(param_1 + 0x33b),pfVar9,param_2,local_1a4);
              if (iVar6 != 0) {
                FUN_0065e640(param_1[0x3ff],param_4);
              }
              pfVar9 = pfVar9 + 9;
              local_1b0 = (float)((int)local_1b0 + -1);
            } while (local_1b0 != 0.0);
          }
        }
      }
      piStack_1b8 = (int *)((int)piStack_1b8 + 0x7c);
      local_1bc = local_1bc + 1;
    } while (local_1bc <
             (uint)((*(int *)(param_1[0x3ff] + 0x80) - *(int *)(param_1[0x3ff] + 0x7c)) / 0x7c));
  }
  iVar6 = param_1[0x3ff];
  local_1bc = 0;
  if (*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c) >> 2 != 0) {
    do {
      iVar6 = param_1[0x3ff];
      if (local_1bc < (uint)(*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c) >> 2)) {
        piStack_1b8 = (int *)(*(int *)(iVar6 + 0x4c) + local_1bc * 4);
      }
      else {
        piStack_1b8 = &DAT_007b5b74;
      }
      iVar6 = *piStack_1b8;
      if (iVar6 != 0) {
        fStack_190 = (float)local_1b4;
        iVar7 = FUN_00670820(local_150,fStack_190);
        if (iVar7 == 0) {
          piVar5 = (int *)(iVar6 + 0x3c);
          uVar8 = 0;
          if ((uint)((*(int *)(iVar6 + 0x40) - *(int *)(iVar6 + 0x3c)) / 0x30) < 0x29) {
            iVar7 = *(int *)(iVar6 + 0x40) - *piVar5;
            iVar6 = iVar7 >> 0x1f;
            if (iVar7 / 0x30 + iVar6 != iVar6) {
              iVar6 = 0;
              do {
                iVar7 = FUN_00670f40((float *)(param_1 + 0x33b),(float *)(*piVar5 + iVar6 + 8),
                                     param_2,local_1a4);
                if (iVar7 != 0) {
                  FUN_0065e640(extraout_ECX_01,param_4);
                }
                iVar7 = *piStack_1b8;
                piVar5 = (int *)(iVar7 + 0x3c);
                uVar8 = uVar8 + 1;
                iVar6 = iVar6 + 0x30;
              } while (uVar8 < (uint)((*(int *)(iVar7 + 0x40) - *(int *)(iVar7 + 0x3c)) / 0x30));
            }
          }
          else {
            uVar3 = 0;
            if (*(int *)(iVar6 + 0x54) - *(int *)(iVar6 + 0x50) >> 2 != 0) {
              do {
                *(undefined4 *)
                 (*(int *)(*(int *)(iVar6 + 0x50) + uVar3 * 4) * 0x30 + 0x2c +
                 *(int *)(iVar6 + 0x3c)) = 0;
                uVar3 = uVar3 + 1;
              } while (uVar3 < (uint)(*(int *)(iVar6 + 0x54) - *(int *)(iVar6 + 0x50) >> 2));
            }
            *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x50);
            this = (void *)*piStack_1b8;
            puVar10 = *(undefined4 **)((int)this + 0x4c);
            *(undefined4 *)((int)this + 0x6c) = 1;
            if (puVar10 != (undefined4 *)0x0) {
              uStack_180 = *puVar10;
              local_188 = (float)puVar10[0x1a];
              uStack_17c = puVar10[1];
              uStack_178 = puVar10[2];
              uStack_170 = puVar10[4];
              uStack_16c = puVar10[5];
              uStack_168 = puVar10[6];
              local_184 = 0.0;
              local_18c = puVar10;
              FUN_00652d10(this,&local_18c,local_150,fStack_190);
            }
            iVar6 = *piStack_1b8;
            if (*(int *)(iVar6 + 0x54) - *(int *)(iVar6 + 0x50) >> 2 != 0) {
              do {
                iVar6 = FUN_00670f40((float *)(param_1 + 0x33b),
                                     (float *)(*(int *)(*(int *)(iVar6 + 0x50) + uVar8 * 4) * 0x30 +
                                               *(int *)(iVar6 + 0x3c) + 8),param_2,local_1a4);
                if (iVar6 != 0) {
                  uVar4 = extraout_ECX;
                  if (param_5 != 0) {
                    uStack_100 = *(undefined8 *)(param_1 + 0x36f);
                    uStack_f8 = *(undefined8 *)(param_1 + 0x371);
                    uStack_f0 = *(undefined8 *)(param_1 + 0x373);
                    uStack_e8 = *(undefined8 *)(param_1 + 0x375);
                    uStack_d8 = *(undefined8 *)(param_1 + 0x379);
                    uStack_d0 = *(undefined8 *)(param_1 + 0x36f);
                    uStack_c8 = *(undefined8 *)(param_1 + 0x371);
                    uStack_e0._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x377) >> 0x20);
                    uStack_b8 = *(undefined8 *)(param_1 + 0x375);
                    uStack_b0 = *(undefined8 *)(param_1 + 0x377);
                    uStack_a8 = *(undefined8 *)(param_1 + 0x379);
                    uStack_98 = *(undefined8 *)(param_1 + 0x371);
                    uStack_a0._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x36f) >> 0x20);
                    uStack_90 = *(undefined8 *)(param_1 + 0x373);
                    uStack_88 = *(undefined8 *)(param_1 + 0x375);
                    uStack_80 = *(undefined8 *)(param_1 + 0x377);
                    uStack_78 = *(undefined8 *)(param_1 + 0x379);
                    uStack_c0._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x373) >> 0x20);
                    fVar12 = (float)param_1[0x340] * uStack_e0._4_4_ -
                             (float)param_1[0x341] * uStack_c0._4_4_;
                    fVar14 = (float)param_1[0x341] * uStack_a0._4_4_ -
                             (float)param_1[0x33f] * uStack_e0._4_4_;
                    fVar13 = (float)param_1[0x33f] * uStack_c0._4_4_ -
                             (float)param_1[0x340] * uStack_a0._4_4_;
                    local_19c = fVar13 * uStack_a0._4_4_ - uStack_e0._4_4_ * fVar12;
                    local_198 = uStack_c0._4_4_ * fVar12 - fVar14 * uStack_a0._4_4_;
                    local_1a0 = fVar14 * uStack_e0._4_4_ - fVar13 * uStack_c0._4_4_;
                    uStack_e0 = *(undefined8 *)(param_1 + 0x377);
                    uStack_c0 = *(undefined8 *)(param_1 + 0x373);
                    uStack_a0 = *(undefined8 *)(param_1 + 0x36f);
                    fVar11 = FUN_0040d196(local_198 * local_198 + local_19c * local_19c +
                                          local_1a0 * local_1a0);
                    fStack_1a8 = (float)((float10)1 / (fVar11 + (float10)1.1920929e-07));
                    param_1[0x33f] = (int)(-0.0 - fStack_1a8 * local_1a0);
                    param_1[0x340] = (int)(-0.0 - local_19c * fStack_1a8);
                    param_1[0x341] = (int)(-0.0 - local_198 * fStack_1a8);
                    uVar4 = extraout_ECX_00;
                  }
                  FUN_0065e640(uVar4,param_4);
                }
                iVar6 = *piStack_1b8;
                uVar8 = uVar8 + 1;
              } while (uVar8 < (uint)(*(int *)(iVar6 + 0x54) - *(int *)(iVar6 + 0x50) >> 2));
            }
          }
        }
      }
      iVar6 = param_1[0x3ff];
      local_1bc = local_1bc + 1;
    } while (local_1bc < (uint)(*(int *)(iVar6 + 0x50) - *(int *)(iVar6 + 0x4c) >> 2));
    param_1[0x350] = 0;
    return iVar6 + 0x4c;
  }
  param_1[0x350] = 0;
  return iVar6 + 0x4c;
}

