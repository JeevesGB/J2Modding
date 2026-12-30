// FUN_00955703 at 00955703

uint __thiscall
FUN_00955703(uint *param_1,undefined4 param_2,int param_3,uint param_4,float param_5,uint param_6,
            int *param_7,undefined4 *param_8)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 fVar10;
  float10 extraout_ST0_02;
  float10 fVar11;
  float10 extraout_ST0_03;
  float10 extraout_ST0_04;
  float10 fVar12;
  float10 extraout_ST1;
  float10 extraout_ST1_00;
  float10 extraout_ST1_01;
  float10 extraout_ST1_02;
  undefined1 local_130 [64];
  undefined1 local_f0 [64];
  undefined1 local_b0 [16];
  double local_a0;
  uint local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  float local_80;
  float local_7c;
  undefined8 local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  int local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  float local_10;
  int local_c;
  uint local_8;
  
  local_8 = FUN_00953124(param_2,&local_44,&local_50);
  if (-1 < (int)local_8) {
    uVar2 = *param_8;
    local_20 = uVar2;
    FUN_00939ee9(param_2,param_8,local_b0);
    iVar3 = FUN_0092033d(uVar2,param_1[4]);
    if (iVar3 < 0) {
      FUN_00939f18(param_2,param_8,local_b0);
      local_8 = iVar3;
    }
    else {
      uVar7 = param_8[1];
      local_70 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
      local_14 = uVar7 >> 0x18;
      local_6c = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
      local_68 = (float)(uVar7 & 0xff) * 0.003921569;
      local_64 = (float)local_14 * 0.003921569;
      fVar12 = (float10)0;
      local_60 = (float)fVar12;
      local_5c = (float)fVar12;
      local_58 = local_44;
      local_54 = local_50;
      if (param_7 == (int *)0x0) {
        uVar7 = *param_1;
        local_80 = (float)(uVar7 >> 0x10 & 0xff) * 0.003921569;
        local_7c = (float)(uVar7 >> 8 & 0xff) * 0.003921569;
        local_34 = (float)(uVar7 & 0xff) * 0.003921569;
        local_30 = (float)(uVar7 >> 0x18) * 0.003921569;
        local_78 = (double)CONCAT44(local_30,local_34);
        local_3c = local_80 * local_70;
        local_38 = local_7c * local_6c;
        local_34 = local_34 * local_68;
        local_30 = local_30 * local_64;
        fVar11 = (float10)1;
        fVar8 = (float10)255.0;
        fVar9 = (float10)0.5;
        fVar10 = fVar11;
        if (fVar11 < (float10)local_3c == (fVar11 == (float10)local_3c)) {
          if (fVar12 < (float10)local_3c) {
            fVar10 = fVar8;
            fVar9 = fVar11;
            param_7 = (int *)FUN_0055efc2();
            fVar8 = extraout_ST1;
            fVar12 = extraout_ST0;
          }
          else {
            param_7 = (int *)0x0;
          }
        }
        else {
          param_7 = (int *)0xff;
        }
        if (fVar10 < (float10)local_38 == (fVar10 == (float10)local_38)) {
          if (fVar12 < (float10)local_38) {
            fVar10 = fVar9;
            param_6 = FUN_0055efc2();
            fVar12 = extraout_ST0_00;
          }
          else {
            param_6 = 0;
            fVar8 = fVar9;
          }
        }
        else {
          param_6 = 0xff;
          fVar8 = fVar9;
        }
        if (fVar10 < (float10)local_34 == (fVar10 == (float10)local_34)) {
          if (fVar12 < (float10)local_34) {
            fVar10 = fVar8;
            local_1c = FUN_0055efc2();
            fVar12 = extraout_ST0_01;
          }
          else {
            local_1c = 0;
          }
        }
        else {
          local_1c = 0xff;
        }
        if (fVar10 < (float10)local_30 == (fVar10 == (float10)local_30)) {
          if (fVar12 < (float10)local_30) {
            iVar3 = FUN_0055efc2();
          }
          else {
            iVar3 = 0;
          }
        }
        else {
          iVar3 = 0xff;
        }
        FUN_0092041d(uVar2,((iVar3 << 8 | (uint)param_7) << 8 | param_6) << 8 | local_1c);
        FUN_009203fe(uVar2,param_1[1]);
        local_8 = FUN_0091cef7(uVar2,param_3,0xffffffff,param_4,param_1[6],&local_60,param_5);
      }
      else {
        local_28 = -1;
        local_40 = (float)fVar12;
        local_c = 0;
        local_14 = 0;
        local_1c = 0;
        local_8 = FUN_0091d295(param_1[4],param_3,0xffffffff,param_4,param_1[6],1,&local_60,
                               &local_14,&local_1c);
        if ((int)local_8 < 0) {
          FUN_00939f18(param_2,param_8,local_b0);
          return local_8;
        }
        FUN_00938e85(param_2,local_130);
        FUN_0091a9ec(param_1[4],&local_98);
        uVar7 = param_1[6];
        local_48 = uVar7 + local_98;
        iVar3 = ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar7,local_98);
        if ((iVar3 < 1) && (iVar3 < 0)) {
          local_48 = 0;
        }
        local_18 = 0;
        for (; (0 < (int)param_6 && (param_7[1] < 0)); param_7 = param_7 + 4) {
          param_6 = param_6 + -1;
        }
        if (param_6 == 0) {
          param_7 = (int *)0x0;
        }
        if (0 < (int)local_14) {
          local_4c = (float)local_48;
          local_2c = 0;
          local_78 = (double)(local_4c + local_50 + param_5);
          uVar7 = local_1c;
          do {
            local_a0 = (double)((float)local_18 * local_4c);
            if (local_78 <= local_a0) break;
            if (local_44 < local_40 == (local_44 == local_40)) {
              if (local_28 == -1) {
                if (local_18 < (int)(local_14 - 1)) {
                  local_28 = *(int *)(uVar7 + 4 + local_18 * 4) - *(int *)(uVar7 + local_18 * 4);
                }
                else {
                  psVar4 = (short *)(param_3 + *(int *)(uVar7 + local_18 * 4) * 2);
                  psVar5 = psVar4 + 1;
                  do {
                    sVar1 = *psVar4;
                    psVar4 = psVar4 + 1;
                  } while (sVar1 != 0);
                  local_28 = (int)psVar4 - (int)psVar5 >> 1;
                }
                if (local_28 == 0) {
                  local_28 = -1;
                  local_40 = 0.0;
                  local_18 = local_18 + 1;
                  local_2c = local_2c + local_48;
                  goto LAB_00955ee9;
                }
              }
              if (param_7 == (int *)0x0) {
                local_24 = 0;
                uVar6 = *param_1;
                iVar3 = *(int *)(uVar7 + local_18 * 4);
LAB_00955af6:
                uVar7 = (iVar3 - local_c) + local_28;
              }
              else {
                local_8 = *param_7;
                if (local_c < (int)local_8) {
                  iVar3 = *(int *)(uVar7 + local_18 * 4);
                  local_24 = 0;
                  uVar6 = *param_1;
                  if (iVar3 + -1 + local_28 < (int)local_8) goto LAB_00955af6;
                  uVar7 = local_8 - local_c;
                }
                else {
                  uVar6 = param_7[3];
                  local_24 = param_7[2];
                  iVar3 = *(int *)(uVar7 + local_18 * 4);
                  if (iVar3 + -1 + local_28 < param_7[1]) goto LAB_00955af6;
                  uVar7 = (param_7[1] - local_c) + 1;
                }
              }
              if (((local_c - iVar3) + uVar7 != local_28) && (local_8 = uVar7, 0 < (int)uVar7)) {
                psVar5 = (short *)(param_3 + -2 + (local_c + uVar7) * 2);
                do {
                  if ((*psVar5 != 0x20) && (*psVar5 != 0x3000)) break;
                  local_8 = local_8 + -1;
                  psVar5 = psVar5 + -1;
                } while (0 < (int)local_8);
                if (0 < (int)local_8) {
                  uVar7 = local_8;
                }
              }
              local_54 = local_4c;
              local_84 = param_3 + local_c * 2;
              local_60 = local_40;
              local_58 = local_44;
              local_8 = FUN_0091d1a8(param_1[4],local_84,uVar7,param_4 | 0x20,param_1[6],&local_60);
              if ((int)local_8 < 0) break;
              if (local_44 < local_58) {
                local_58 = local_44;
              }
              local_40 = local_58;
              local_10 = (float)local_2c - param_5;
              if ((local_10 < local_50) && (0.0 < local_10 + local_4c)) {
                if (0.0 <= local_10) {
                  local_5c = 0.0;
                }
                else {
                  local_5c = -local_10;
                }
                local_54 = local_4c;
                if (local_50 < local_10 + local_4c) {
                  local_54 = local_50 - local_10;
                }
                local_10 = (float)local_a0 - param_5;
                D3DXMatrixTranslation(local_f0,0,local_10,0);
                D3DXMatrixMultiply(local_f0,local_f0,local_130);
                FUN_009202be(local_20,local_f0);
                if (local_24 != 0) {
                  local_8 = FUN_00921614(local_20,local_24);
                  if ((int)local_8 < 0) break;
                  FUN_0092041d(local_20,param_8[1]);
                  local_8 = FUN_0092035c(local_20,&local_60);
                  if ((int)local_8 < 0) break;
                }
                local_94 = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
                local_10 = (float)(uVar6 >> 0x18);
                local_90 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
                local_8c = (float)(uVar6 & 0xff) * 0.003921569;
                local_88 = (float)(int)local_10 * 0.003921569;
                local_3c = local_94 * local_70;
                local_38 = local_90 * local_6c;
                local_34 = local_8c * local_68;
                local_30 = local_88 * local_64;
                fVar12 = (float10)1;
                fVar11 = (float10)0;
                if (fVar12 < (float10)local_3c == (fVar12 == (float10)local_3c)) {
                  if (fVar11 < (float10)local_3c) {
                    local_24 = FUN_0055efc2();
                    fVar11 = extraout_ST0_02;
                    fVar12 = extraout_ST1_00;
                  }
                  else {
                    local_24 = 0;
                  }
                }
                else {
                  local_24 = 0xff;
                }
                if (fVar12 < (float10)local_38 == (fVar12 == (float10)local_38)) {
                  if (fVar11 < (float10)local_38) {
                    local_8 = FUN_0055efc2();
                    fVar12 = extraout_ST1_01;
                    fVar11 = extraout_ST0_03;
                  }
                  else {
                    local_8 = 0;
                  }
                }
                else {
                  local_8 = 0xff;
                }
                if (fVar12 < (float10)local_34 == (fVar12 == (float10)local_34)) {
                  if (fVar11 < (float10)local_34) {
                    uVar6 = FUN_0055efc2();
                    fVar12 = extraout_ST1_02;
                    fVar11 = extraout_ST0_04;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  uVar6 = 0xff;
                }
                if (fVar12 < (float10)local_30 == (fVar12 == (float10)local_30)) {
                  if (fVar11 < (float10)local_30) {
                    iVar3 = FUN_0055efc2();
                  }
                  else {
                    iVar3 = 0;
                  }
                }
                else {
                  iVar3 = 0xff;
                }
                FUN_0092041d(local_20,((iVar3 << 8 | local_24) << 8 | local_8) << 8 | uVar6);
                FUN_009203fe(local_20,param_1[1]);
                local_8 = FUN_0091cef7(local_20,local_84,uVar7,param_4 | 0x20,param_1[6],&local_60,0
                                      );
                if ((int)local_8 < 0) break;
              }
              local_c = local_c + uVar7;
              if (local_c == *(int *)(local_1c + local_18 * 4) + local_28) {
                local_28 = -1;
                local_40 = 0.0;
                local_18 = local_18 + 1;
                local_2c = local_2c + local_48;
              }
              uVar7 = local_1c;
              if ((param_7 != (int *)0x0) && (param_7[1] < local_c)) {
                param_6 = param_6 + -1;
                if ((int)param_6 < 1) {
                  param_7 = (int *)0x0;
                }
                else {
                  param_7 = param_7 + 4;
                }
              }
            }
            else {
              local_18 = local_18 + 1;
              local_40 = 0.0;
              local_2c = local_2c + local_48;
              local_28 = -1;
            }
LAB_00955ee9:
          } while (local_18 < (int)local_14);
        }
        FUN_009202be(local_20,local_130);
        FUN_00936e40(local_1c);
      }
      FUN_00939f18(param_2,param_8,local_b0);
      if (-1 < (int)local_8) {
        local_8 = 0;
      }
    }
  }
  return local_8;
}

