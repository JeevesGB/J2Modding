// FUN_0091c816 at 0091c816

int __thiscall
FUN_0091c816(int param_1,int *param_2,short *param_3,int param_4,uint param_5,int param_6,
            int *param_7,float param_8)

{
  ushort uVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  short sVar11;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  int local_68;
  short *local_64;
  int local_60;
  int local_5c;
  short *local_58;
  int local_54;
  float local_50;
  int local_4c;
  float local_48;
  int local_44;
  float local_40;
  int local_3c;
  uint local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  short *local_10;
  float local_c;
  int local_8;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    iVar5 = -0x7fff0001;
  }
  else {
    if (((param_4 != 0) && (param_3 != (short *)0x0)) && (*param_3 != 0)) {
      local_8 = param_1;
      local_5c = FUN_0091a3ac(param_6);
      iVar5 = param_7[3];
      iVar9 = param_7[2] - *param_7;
      iVar8 = param_7[1];
      if ((0 < iVar5 - iVar8) && (0 < iVar9)) {
        local_1c = 0;
        local_20 = 0;
        local_4c = 0;
        local_54 = 0;
        local_3c = iVar9;
        if (DAT_00ab5d4c == '\0') {
          if (param_4 < 0) {
            psVar7 = param_3;
            do {
              sVar11 = *psVar7;
              psVar7 = psVar7 + 1;
            } while (sVar11 != 0);
            param_4 = (int)psVar7 - (int)(param_3 + 1) >> 1;
          }
          local_54 = FUN_00936e15(param_4 * 0x14);
          if (local_54 == 0) {
            return -0x7ff8fff2;
          }
          FUN_00936e27(local_54);
        }
        else {
          local_4c = DAT_00ab5d48;
        }
        local_18 = 0;
        local_44 = 0;
        if ((param_5 & 0x1000) != 0) {
          local_38 = 0;
          FUN_0091c716(param_3,param_5,iVar9,0xffffffff,0xffffffff,&local_38,&local_60);
          FUN_00918a19(*(undefined4 *)(local_8 + 0x34));
          iVar6 = FUN_0055efa6();
          iVar9 = -iVar6;
          if (-iVar6 < param_6) {
            iVar9 = param_6;
          }
          local_18 = (int)((iVar9 - local_38 * local_5c) + (iVar5 - iVar8)) / 2;
        }
        local_10 = param_3;
        local_30 = 0;
        local_38 = local_38 & 0xffffff00;
        local_64 = (short *)0x0;
        param_6 = param_4;
        local_14 = 0;
        local_68 = 0;
        while (((*local_10 != 0 &&
                (iVar5 = FUN_0091c109(&local_10,param_5,param_6,local_3c,&param_6,&local_14,
                                      &local_64,&local_68), -1 < iVar5)) &&
               (local_10 != (short *)0x0))) {
          bVar4 = 0;
          if (((local_68 != 0) && ((param_5 & 0x4000) != 0)) &&
             (iVar5 = FUN_0091bebb(0x2026), iVar5 <= local_3c)) {
            if (1 < param_6) {
              iVar8 = local_3c - iVar5;
              psVar7 = local_10 + param_6 + -1;
              do {
                if (local_14 <= iVar8) break;
                iVar9 = FUN_0091bebb(*psVar7);
                local_14 = local_14 - iVar9;
                param_6 = param_6 + -1;
                psVar7 = psVar7 + -1;
              } while (1 < param_6);
            }
            if (local_14 <= local_3c - iVar5) {
              local_14 = local_14 + iVar5;
              bVar4 = 1;
            }
          }
          if ((param_5 & 0x400) == 0) {
            local_24 = *param_7;
            if ((param_5 & 0x200) != 0) {
              local_24 = (local_24 - local_14) + local_3c;
            }
          }
          else {
            local_24 = (local_3c - local_14) / 2 + *param_7;
          }
          iVar5 = -(uint)((*(uint *)(local_8 + 8) & 8) != 0);
          local_60 = (uint)bVar4 + param_6;
          if (iVar5 < local_60) {
            local_58 = (short *)(local_44 * 0x14 + local_54);
            iVar8 = local_8;
            do {
              local_2c = 0.0;
              if (iVar5 == -1) {
                sVar11 = -2;
              }
              else if (iVar5 < param_6) {
                sVar11 = local_10[iVar5];
              }
              else {
                sVar11 = 0x2026;
              }
              psVar7 = (short *)FUN_0091b760(sVar11,&local_2c,0);
              if ((psVar7 == (short *)0x0) &&
                 (psVar7 = (short *)FUN_0091b760(0xffff,&local_2c,0), psVar7 == (short *)0x0)) {
LAB_0091ce7a:
                local_20 = -0x7fffbffb;
                goto LAB_0091ce81;
              }
              fVar10 = (float10)floorf(local_2c + 0.5);
              local_2c = (float)fVar10;
              if (DAT_00ab5d4c == '\0') {
                sVar11 = *psVar7;
                if (sVar11 != -2) {
                  local_44 = local_44 + 1;
                  local_58[2] = 0;
                  local_58[3] = 0;
                  *local_58 = sVar11;
                  if ((param_5 & 1) != 0) {
                    local_58[2] = 1;
                    local_58[3] = 0;
                  }
                  *(int *)(local_58 + 4) = param_2[0x29];
                  *(float *)(local_58 + 6) = (float)local_24;
                  *(float *)(local_58 + 8) = ((float)local_18 - param_8) - local_2c;
                  local_58 = local_58 + 10;
                }
              }
              else {
                fVar10 = (float10)floorf(*(undefined4 *)(psVar7 + 4));
                local_50 = (float)(fVar10 + (float10)local_24);
                if (((char)psVar7[0xe] == '\0') || (sVar11 = psVar7[0x16], sVar11 == 0)) {
                  fVar2 = (float)local_18 - param_8;
                }
                else {
                  if (sVar11 == 2) {
                    uVar1 = psVar7[0x1a];
                    fVar2 = ((float)local_18 - param_8) + *(float *)(iVar8 + 0xe4);
                  }
                  else {
                    uVar1 = psVar7[0x1a];
                    if (sVar11 != 3) {
                      fVar2 = ((float)local_18 - param_8) +
                              ((*(float *)(iVar8 + 0xe4) - *(float *)(iVar8 + 0xe8)) - (float)uVar1)
                              * 0.5;
                      goto LAB_0091cb76;
                    }
                    fVar2 = (((float)local_18 - param_8) + *(float *)(iVar8 + 0xe4)) -
                            *(float *)(iVar8 + 0xe8);
                  }
                  fVar2 = fVar2 - (float)uVar1;
                }
LAB_0091cb76:
                param_3 = (short *)(fVar2 - local_2c);
                local_34 = (float)(ushort)psVar7[0x1a] + (float)param_3;
                if (*psVar7 == -2) {
                  local_28 = (float)param_7[2];
                  local_40 = (float)local_14 + local_50;
                  if (local_28 <= (float)local_14 + local_50) {
                    local_40 = local_28;
                  }
                  local_40 = local_40 + 1.0;
                }
                else {
                  local_40 = (float)(ushort)psVar7[0x19] + local_50;
                }
                if (((float)param_7[1] <= local_34) && ((float)param_3 <= (float)param_7[3])) {
                  local_20 = FUN_0091b44c(psVar7);
                  if ((local_20 < 0) &&
                     ((psVar7 = (short *)FUN_0091b760(0xffff,0,0), psVar7 == (short *)0x0 ||
                      (iVar9 = FUN_0091b44c(psVar7), iVar9 < 0)))) goto LAB_0091ce7a;
                  local_48 = *(float *)(psVar7 + 0x1e);
                  local_28 = *(float *)(psVar7 + 0x22);
                  fVar2 = (float)param_7[1];
                  if ((float)param_3 < fVar2) {
                    fVar3 = fVar2 - (float)param_3;
                    if ((char)psVar7[0xe] == '\0') {
                      uVar1 = *(ushort *)(iVar8 + 0x48);
                    }
                    else {
                      uVar1 = psVar7[0x1a];
                      fVar3 = (*(float *)(psVar7 + 0x22) - *(float *)(psVar7 + 0x1e)) * fVar3;
                    }
                    local_48 = fVar3 / (float)uVar1 + local_48;
                    param_3 = (short *)fVar2;
                  }
                  fVar2 = (float)param_7[3];
                  local_c = fVar2;
                  if (fVar2 < local_34) {
                    local_34 = local_34 - fVar2;
                    if ((char)psVar7[0xe] == '\0') {
                      uVar1 = *(ushort *)(iVar8 + 0x48);
                    }
                    else {
                      uVar1 = psVar7[0x1a];
                      local_34 = (*(float *)(psVar7 + 0x22) - *(float *)(psVar7 + 0x1e)) * local_34;
                    }
                    local_c = (float)(uint)uVar1;
                    local_28 = local_28 - local_34 / (float)(int)local_c;
                    local_34 = fVar2;
                  }
                  if ((char)psVar7[0xe] == '\0') {
                    iVar8 = *(int *)**(undefined4 **)(psVar7 + 0xc);
                  }
                  else {
                    iVar8 = *(int *)(psVar7 + 0x10);
                  }
                  iVar9 = iVar8;
                  if ((local_30 != 0) &&
                     ((local_30 != iVar8 ||
                      (iVar9 = local_30, 0x257f < (uint)((local_1c + 6) * 0x10))))) {
                    local_20 = FUN_00919ff7(param_2,local_30,local_4c,local_1c,param_5,local_38);
                    local_1c = 0;
                    iVar9 = iVar8;
                  }
                  local_30 = iVar9;
                  local_38 = CONCAT31(local_38._1_3_,(char)psVar7[0xe]);
                  fVar10 = (float10)(**(code **)(*param_2 + 0xec))();
                  local_c = (float)fVar10;
                  local_88 = local_50 - local_c;
                  local_84 = (float)param_3 - local_c;
                  local_80 = local_40 - local_c;
                  local_7c = local_34 - local_c;
                  local_78 = *(undefined4 *)(psVar7 + 0x1c);
                  local_74 = local_48;
                  local_70 = *(undefined4 *)(psVar7 + 0x20);
                  local_6c = local_28;
                  iVar8 = FUN_00919f4d(&local_88,&local_78,local_1c * 0x10 + local_4c,
                                       (600 - local_1c) * 0x10);
                  local_1c = local_1c + iVar8;
                  iVar8 = local_8;
                }
              }
              local_24 = local_24 + (uint)(ushort)psVar7[1];
              iVar5 = iVar5 + 1;
            } while (iVar5 < local_60);
          }
          local_18 = local_18 + local_5c;
          if ((local_10 == local_64) && (*local_10 != 0)) {
            local_10 = local_10 + 1;
          }
          else {
            local_10 = local_64;
          }
          if (param_4 < 0) {
            param_6 = -1;
          }
          else {
            param_4 = param_4 - param_6;
            param_6 = param_4;
          }
          if (((float)param_7[3] < (float)local_18 - param_8) || (local_10 == (short *)0x0)) break;
        }
LAB_0091ce81:
        iVar5 = local_54;
        if (DAT_00ab5d4c == '\0') {
          if (local_54 == 0) {
            return local_20;
          }
          if ((0 < local_44) && (-1 < local_20)) {
            local_20 = FUN_0091a2ec(param_2,local_54,local_44,param_7);
          }
          FUN_00936e27(iVar5);
          FUN_00936e40(iVar5);
          return local_20;
        }
        if (local_1c < 1) {
          return local_20;
        }
        if (local_30 == 0) {
          return local_20;
        }
        iVar5 = FUN_00919ff7(param_2,local_30,local_4c,local_1c,param_5,local_38);
        return iVar5;
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}

