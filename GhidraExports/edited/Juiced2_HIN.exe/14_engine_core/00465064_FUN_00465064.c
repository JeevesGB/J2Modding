// FUN_00465064 at 00465064

/* WARNING: Removing unreachable block (ram,0x004659a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00465064(int *param_1)

{
  char *pcVar1;
  float10 fVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar17;
  float fVar18;
  float fVar19;
  ulonglong uVar20;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  int local_60;
  int local_5c;
  float local_58;
  int *local_54;
  float local_50;
  int local_4c;
  float *local_48;
  int *local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_30;
  undefined4 *local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  piVar3 = param_1;
  piVar6 = DAT_007a0f78;
  DAT_007a5fd4 = DAT_007a5fd0;
  iVar10 = param_1[2];
  iVar7 = *(int *)(iVar10 + 0x18);
  local_44 = DAT_007a0f78;
  local_48 = (float *)((uint)(*(uint *)(iVar7 + 0xc4) < *(uint *)(iVar7 + 200)) * 0x30 + iVar7 + 100
                      );
  bVar12 = DAT_007a0f78 == (int *)0x0;
  local_4c = 0;
  local_54 = (int *)0x0;
  local_2c = (undefined4 *)0x0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_68 = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_38 = 0.0;
  local_3c = 0.0;
  local_40 = 0.0;
  *(undefined4 *)(iVar10 + 0x1c0) = 0;
  *(undefined4 *)(iVar10 + 0x1c4) = 0;
  local_30 = 0;
  if (bVar12) {
LAB_0046561c:
    fVar19 = 0.0;
    *(undefined4 *)(piVar3[2] + 0x1b0) = 0;
    *(undefined4 *)(piVar3[2] + 0x1b4) = 0;
  }
  else {
    param_1 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      local_54 = piVar6;
      do {
        fVar19 = 100.0;
        puVar4 = FUN_006532d0();
        iVar10 = *(int *)(*(int *)(piVar3[2] + 0x1a8) + 0xffc);
        local_40 = ((float)puVar4[0x11] + *(float *)(iVar10 + 0xf4)) * fVar19;
        local_3c = (*(float *)(iVar10 + 0xf8) + (float)puVar4[0x12]) * fVar19;
        local_38 = (*(float *)(iVar10 + 0xfc) + (float)puVar4[0x13]) * fVar19;
        local_2c = puVar4;
        local_28 = local_40;
        local_24 = local_3c;
        local_20 = local_38;
        FUN_00418660();
        local_18 = local_28 + local_18;
        local_14 = local_24 + local_14;
        local_10 = local_20 + local_10;
        if (_DAT_007d4750 < (float)puVar4[0x22]) {
          if (DAT_007a5fd4 == DAT_007a5fd0 + DAT_007a5fd8) {
            FUN_0047faaf();
            puVar4 = local_2c;
          }
          piVar6 = DAT_007a5fd4;
          DAT_007a5fd4 = DAT_007a5fd4 + 1;
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)puVar4;
          }
          local_70 = local_28 + local_70;
          local_6c = local_24 + local_6c;
          local_68 = local_20 + local_68;
          local_4c = local_4c + 1;
        }
        if ((float)puVar4[0xe] * 100.0 < *(float *)(piVar3[2] + 0x1ac)) {
          *(float *)(piVar3[2] + 0x1ac) = (float)puVar4[0xe] * 100.0;
        }
        param_1 = (int *)((int)param_1 + 1);
      } while (param_1 < local_44);
    }
    local_5c = 0;
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    FUN_004805bf(DAT_007a5fd0 + 1,DAT_007a5fd4);
    param_1 = DAT_007a5fd0;
    if (DAT_007a5fd0 != DAT_007a5fd4) {
      do {
        if (local_5c != 0) break;
        local_2c = (undefined4 *)*param_1;
        if ((float)local_2c[6] <= 0.4 && (float)local_2c[6] != 0.4) {
          local_30 = 1;
        }
        local_58 = (float)local_2c[0x22];
        if (2.0 < local_58) {
          local_5c = 1;
          local_80 = (float)local_2c[0xd] * 100.0;
          local_28 = (float)piVar3[0xf];
          local_24 = (float)piVar3[0x10];
          local_20 = (float)piVar3[0x11];
          local_7c = (float)local_2c[0xe] * 100.0;
          local_78 = (float)local_2c[0xf] * 100.0;
          FUN_00418660();
          local_60 = *(int *)(*(int *)(piVar3[2] + 0x214) + 0xafc);
          if ((local_60 != 0) &&
             (FUN_0056f0c0(), *(int *)(*(int *)(DAT_007992bc + 0x24) + 0xc) == 0)) {
            local_50 = ABS(*local_48 * local_28 + local_48[8] * local_20 + local_48[4] * local_24);
            fVar13 = FUN_0040d723();
            fVar16 = (float10)_DAT_0078a0f4;
            fVar14 = FUN_0040d723();
            fVar2 = (float10)_DAT_0078a0f4;
            fVar15 = FUN_0040d723();
            local_80 = (float)((fVar13 - (float10)0.5) * fVar16) + local_80;
            local_7c = (float)((fVar14 - (float10)0.5) * fVar2) + local_7c;
            local_78 = (float)((fVar15 - (float10)0.5) * (float10)_DAT_0078a0f4 + (float10)local_78)
            ;
            FUN_005a0bd0(&local_80,(local_50 + 1.5) * local_58);
            FUN_00460129();
          }
          iVar7 = DAT_007a08e8;
          *(float *)(piVar3[2] + 0x1b8) = local_58;
          iVar10 = piVar3[2];
          *(float *)(iVar10 + 0x1c8) = local_40;
          iVar11 = 0;
          iVar7 = *(int *)(iVar7 + 0x78);
          *(float *)(iVar10 + 0x1cc) = local_3c;
          *(float *)(iVar10 + 0x1d0) = local_38;
          if (iVar7 != 0) {
            uVar5 = FUN_004010f2();
            if (10.0 <= local_58) {
              if (20.0 <= local_58) {
                iVar11 = 2;
              }
              else {
                iVar11 = 1;
              }
            }
            iVar10 = (uVar5 & 7) + iVar11 * 8;
            if ((&DAT_007a6004)[iVar10 * 2] == -1) {
              *(undefined4 *)(iVar11 * 4 + 0x7987f8) = 0;
            }
            else {
              piVar6 = FUN_0052ede0(&local_80,0,(&DAT_007a6000)[iVar10 * 2]);
              puVar4 = (undefined4 *)(iVar11 * 4 + 0x7987f8);
              *puVar4 = piVar6;
              if (piVar6 != (int *)0x0) {
                (**(code **)(*piVar6 + 0x48))(_DAT_00774e5c);
                (**(code **)(*(int *)*puVar4 + 0x40))(_DAT_00774e60);
                (**(code **)(*(int *)*puVar4 + 0x4c))(0x3f800000);
                (**(code **)(*(int *)*puVar4 + 0x78))(0xd);
                (**(code **)(*(int *)*puVar4 + 0x30))(0x3f800000);
              }
            }
          }
          if (local_60 != 0) {
            FUN_0056f0d0();
          }
        }
        param_1 = param_1 + 1;
      } while (param_1 != DAT_007a5fd4);
    }
    if (local_54 == (int *)0x0) goto LAB_0046561c;
    fVar19 = (float)(int)local_54;
    if ((int)local_54 < 0) {
      fVar19 = fVar19 + 4.2949673e+09;
    }
    param_1 = (int *)(1.0 / fVar19);
    fVar19 = 0.0;
    local_14 = local_14 * (float)param_1;
    local_18 = (float)param_1 * local_18;
    local_10 = local_10 * (float)param_1;
    if (local_10 <= 0.0) {
      *(undefined4 *)(piVar3[2] + 0x1b0) = 2;
    }
    else {
      *(undefined4 *)(piVar3[2] + 0x1b0) = 1;
    }
    FUN_0045b463(&local_18,piVar3[2]);
  }
  if (local_4c == 0) {
    local_44 = (int *)0x0;
  }
  if (local_44 == (int *)0x0) {
    *(float *)(piVar3[2] + 0x1b8) = fVar19;
    iVar10 = piVar3[0x54];
    if (iVar10 != 0) {
      iVar7 = piVar3[8];
      iVar11 = piVar3[9];
      *(int *)(iVar10 + 0x128) = piVar3[7];
      *(int *)(iVar10 + 300) = iVar7;
      *(int *)(iVar10 + 0x130) = iVar11;
      (**(code **)(*(int *)piVar3[0x54] + 0x18))(piVar3[0x25],0x3f800000);
      fVar19 = 0.0;
    }
    iVar10 = piVar3[0x55];
    if (iVar10 != 0) {
      iVar7 = piVar3[8];
      iVar11 = piVar3[9];
      *(int *)(iVar10 + 0x128) = piVar3[7];
      *(int *)(iVar10 + 300) = iVar7;
      *(int *)(iVar10 + 0x130) = iVar11;
      (**(code **)(*(int *)piVar3[0x55] + 0x18))(piVar3[0x26],0x3f800000);
      fVar19 = 0.0;
    }
    if ((int *)piVar3[0x4b] == (int *)0x0) goto LAB_00465dfa;
    (**(code **)(*(int *)piVar3[0x4b] + 0x30))(piVar3[0x25]);
  }
  else {
    local_38 = (float)local_4c;
    if (local_4c < 0) {
      local_38 = local_38 + 4.2949673e+09;
    }
    uVar5 = 0x1a8;
    local_38 = 1.0 / local_38;
    local_40 = local_70 * local_38;
    local_3c = local_6c * local_38;
    local_38 = local_38 * local_68;
    do {
      iVar10 = *(int *)(uVar5 + *(int *)(piVar3[2] + 0x214));
      fVar18 = *(float *)(iVar10 + 0xe8) - local_38;
      fVar17 = *(float *)(iVar10 + 0xe4) - local_3c;
      fVar19 = *(float *)(iVar10 + 0xe0) - local_40;
      fVar16 = FUN_0040d196(fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19);
      param_1 = (int *)(float)fVar16;
      if ((float)param_1 < 100.0) {
        fVar19 = (100.0 - (float)param_1) * DAT_0078b774 + *(float *)(iVar10 + 0x138);
        if (2.5 < fVar19) {
          fVar19 = 2.5;
        }
        *(float *)(iVar10 + 0x138) = fVar19;
      }
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x1b8);
    iVar10 = local_2c[0x20];
    local_18 = (float)piVar3[0xb] * 0.01;
    local_14 = (float)piVar3[0xc] * 0.01;
    local_10 = (float)piVar3[0xd] * 0.01;
    param_1 = (int *)0x0;
    if (iVar10 != 0) {
      local_18 = local_18 - *(float *)(iVar10 + 0xe60);
      local_14 = local_14 - *(float *)(iVar10 + 0xe64);
      local_10 = local_10 - *(float *)(iVar10 + 0xe68);
      if (*(int *)(*(int *)(iVar10 + 0xffc) + 8) == 2) {
        fVar16 = FUN_0040d196(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
        iVar7 = piVar3[2];
        *(float *)(iVar7 + 0x1c4) = (float)fVar16;
        *(int *)(iVar7 + 0x1c0) = iVar10;
        param_1 = (int *)0x0;
      }
      else {
        param_1 = (int *)0x1;
      }
    }
    fVar16 = (float10)0;
    if ((local_30 != 0) &&
       ((iVar10 == 0 || (iVar7 = FUN_005702b0("tyrewall"), fVar16 = extraout_ST0, iVar7 == 0)))) {
      FUN_004f9ff8((int *)*DAT_007992b0,0x1d,(int)(float)**(int **)(piVar3[2] + 0x274),
                   (int)(float)fVar16,(int)(float)fVar16);
      fVar16 = (float10)0;
    }
    iVar7 = piVar3[2];
    if ((*(int *)(iVar7 + 0x30c) != 0) && ((iVar10 == 0 || (param_1 != (int *)0x0)))) {
      fVar19 = local_10 * local_10 + local_14 * local_14 + local_18 * local_18;
      if (fVar19 < 900.0) {
        if (DAT_00768d24 <= fVar19) {
          fVar17 = (float)*(int *)(iVar7 + 0x1b4);
          fVar19 = (float)fVar16;
          fVar18 = (float)**(int **)(iVar7 + 0x274);
          if (local_30 == 0) {
            iVar7 = 0xb;
          }
          else {
            iVar7 = 8;
          }
        }
        else {
          if (fVar19 < 4.0) goto LAB_00465a06;
          if ((iVar10 == 0) || (param_1 == (int *)0x0)) {
            pfVar9 = (float *)0x1;
          }
          else {
            pfVar9 = (float *)0x0;
          }
          if (local_30 == 0) {
            fVar17 = (float)*(int *)(iVar7 + 0x1b4);
            fVar19 = (float)fVar16;
            fVar18 = (float)**(int **)(iVar7 + 0x274);
            iVar7 = 0xc;
          }
          else {
            fVar19 = (float)(int)pfVar9;
            fVar17 = (float)*(int *)(iVar7 + 0x1b4);
            fVar18 = (float)**(int **)(iVar7 + 0x274);
            iVar7 = 9;
            local_48 = pfVar9;
          }
        }
      }
      else if (local_30 == 0) {
        fVar17 = (float)*(int *)(iVar7 + 0x1b4);
        fVar19 = (float)fVar16;
        fVar18 = (float)**(int **)(iVar7 + 0x274);
        iVar7 = 10;
      }
      else if ((iVar10 == 0) || (param_1 == (int *)0x0)) {
        fVar17 = (float)*(int *)(iVar7 + 0x1b4);
        fVar19 = 1.0;
        fVar18 = (float)**(int **)(iVar7 + 0x274);
        if (*(int *)(iVar7 + 100) == 0) goto LAB_00465903;
        iVar7 = 7;
      }
      else {
        iVar11 = FUN_005702b0("tyrewall");
        fVar17 = (float)*(int *)(iVar7 + 0x1b4);
        fVar19 = (float)extraout_ST0_00;
        fVar18 = (float)**(int **)(iVar7 + 0x274);
        if (iVar11 == 0) {
          iVar7 = 0x1a;
        }
        else {
LAB_00465903:
          iVar7 = 6;
        }
      }
      FUN_004f9ff8((int *)*DAT_007992b0,iVar7,(int)fVar18,(int)fVar17,(int)fVar19);
    }
LAB_00465a06:
    fVar16 = FUN_0040d196(local_10 * local_10 + local_14 * local_14 + local_18 * local_18);
    local_48 = (float *)(float)fVar16;
    uVar5 = FUN_004010f2();
    iVar7 = DAT_007a5fd0[uVar5 % (uint)((int)DAT_007a5fd4 - (int)DAT_007a5fd0 >> 2)];
    iVar11 = *(int *)(*(int *)(piVar3[2] + 0x1a8) + 0xffc);
    local_24 = (*(float *)(iVar11 + 0xf8) + *(float *)(iVar7 + 0x48)) * 100.0;
    local_28 = (*(float *)(iVar7 + 0x44) + *(float *)(iVar11 + 0xf4)) * 100.0;
    local_20 = (*(float *)(iVar11 + 0xfc) + *(float *)(iVar7 + 0x4c)) * 100.0;
    fVar19 = (float)local_48 * 0.05 - 0.3;
    if (0.0 <= fVar19) {
      if (1.0 < fVar19) {
        fVar19 = 1.0;
      }
    }
    else {
      fVar19 = 0.0;
    }
    if ((float)piVar3[0x25] <= fVar19 && fVar19 != (float)piVar3[0x25]) {
      piVar3[0x28] = (int)fVar19;
      piVar3[0x25] = (int)fVar19;
    }
    if ((param_1 != (int *)0x0) && (bVar12 = DAT_007a0980 != 0, piVar3[0x25] = 0, bVar12)) {
      piVar6 = *(int **)(*(int *)(iVar10 + 0xc) + 0xfc);
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)&DAT_00715997;
      }
      if (DAT_0078b778 == *piVar6) {
        fVar19 = (float)local_48 * 0.033333335;
        piVar3[0x26] = (int)fVar19;
        if (0.0 <= fVar19) {
          if (1.0 < fVar19) {
            fVar19 = 1.0;
          }
        }
        else {
          fVar19 = 0.0;
        }
        piVar3[0x26] = (int)fVar19;
      }
    }
    local_3c = (float)piVar3[8] * DAT_007954a8 + 200.0;
    local_40 = (float)piVar3[7] * DAT_007954a8;
    local_38 = (float)piVar3[9] * DAT_007954a8;
    FUN_0040d1d7((float *)&param_1);
    if (piVar3[0x54] != 0) {
      FUN_0049cb53(piVar3[0x54]);
      (**(code **)(*(int *)piVar3[0x54] + 0x18))(piVar3[0x25],0x3f800000);
      iVar11 = piVar3[0x54];
      iVar10 = piVar3[8];
      iVar7 = piVar3[9];
      *(int *)(iVar11 + 0x128) = piVar3[7];
      *(int *)(iVar11 + 300) = iVar10;
      *(int *)(iVar11 + 0x130) = iVar7;
      (**(code **)(*(int *)piVar3[0x54] + 0x1c))(local_40,local_3c,local_38);
      (**(code **)(*(int *)piVar3[0x54] + 0x20))(param_1);
    }
    if (piVar3[0x55] != 0) {
      FUN_0049cb53(piVar3[0x55]);
      (**(code **)(*(int *)piVar3[0x55] + 0x18))(piVar3[0x26],0x3f800000);
      (**(code **)(*(int *)piVar3[0x55] + 0x20))
                (*(float *)(((int *)piVar3[0x55])[0x52] + 0x140) * (float)param_1);
    }
    if (piVar3[0x4b] != 0) {
      FUN_0049cb53(piVar3[0x4b]);
      (**(code **)(*(int *)piVar3[0x4b] + 0x30))(piVar3[0x25]);
      (**(code **)(*(int *)piVar3[0x4b] + 0x48))(_DAT_00774e64);
      (**(code **)(*(int *)piVar3[0x4b] + 0x40))(_DAT_00774e68);
      piVar6 = (int *)((float)piVar3[0x25] * 3.0 + 32000.0);
      param_1 = (int *)0x0;
      if ((0.0 <= (float)piVar6) && (param_1 = (int *)0x4b189680, (float)piVar6 <= 1e+07)) {
        param_1 = piVar6;
      }
      iVar10 = *(int *)piVar3[0x4b];
      uVar20 = FUN_006bc496();
      (**(code **)(iVar10 + 0x34))((int)uVar20);
    }
  }
  fVar19 = 0.0;
LAB_00465dfa:
  iVar10 = DAT_007a08e8;
  fVar17 = (float)piVar3[0x25] - *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 4.0;
  piVar3[0x25] = (int)fVar17;
  if (fVar17 < fVar19) {
    piVar3[0x25] = (int)fVar19;
  }
  fVar17 = (float)piVar3[0x26] - *(float *)(*(int *)(iVar10 + 4) + 0x24) * 4.0;
  piVar3[0x26] = (int)fVar17;
  if (fVar17 < fVar19) {
    piVar3[0x26] = (int)fVar19;
  }
  fVar17 = (float)piVar3[0x28] - *(float *)(*(int *)(iVar10 + 4) + 0x24) * 4.0;
  piVar3[0x28] = (int)fVar17;
  if (fVar17 < fVar19) {
    piVar3[0x28] = (int)fVar19;
  }
  if (piVar3[0x54] != 0) {
    *(float *)(piVar3[0x54] + 0x154) = *(float *)(piVar3[2] + 0x1ac) - 20.0;
  }
  if (piVar3[0x55] != 0) {
    *(float *)(piVar3[0x55] + 0x154) = *(float *)(piVar3[2] + 0x1ac) - 20.0;
  }
  fVar19 = DAT_0078f290;
  if ((((local_44 != (int *)0x0) && (iVar7 = *(int *)(iVar10 + 0x48), iVar7 != 0)) &&
      (*(int *)(iVar7 + 0x58) != 0)) &&
     (iVar11 = piVar3[2], *(int *)(*(int *)(*(int *)(iVar11 + 0x274) + 0x10) + 4) == 1)) {
    if ((*(int *)(iVar11 + 0x1c0) != 0) &&
       (DAT_0078f290 < ABS(DAT_0078b784 - *(float *)(*(int *)(iVar11 + 0x270) + 0x164)))) {
      for (piVar6 = *(int **)(*(int *)(iVar10 + 0x88) + 8);
          piVar6 != *(int **)(*(int *)(iVar10 + 0x88) + 0xc); piVar6 = piVar6 + 1) {
        iVar8 = *piVar6;
        if (*(int *)(iVar8 + 0x1a8) == *(int *)(iVar11 + 0x1c0)) goto LAB_00465f83;
      }
      iVar8 = 0;
LAB_00465f83:
      iVar10 = DAT_007a08e8;
      if (*(float *)(*(int *)(iVar11 + 0x270) + 0xa4) - 1.0 <
          *(float *)(*(int *)(iVar8 + 0x270) + 0xa4)) {
        iVar10 = *(int *)(iVar7 + 0x58);
        if ((*(int *)(iVar10 + 0x1c) != 0) && (*(int *)(iVar10 + 0x20) == 0)) {
          **(char **)(iVar10 + 0x158) = **(char **)(iVar10 + 0x158) + '\x01';
        }
        iVar11 = piVar3[2];
        DAT_0078b784 = *(float *)(*(int *)(iVar11 + 0x270) + 0x164);
        iVar10 = DAT_007a08e8;
      }
    }
    if ((*(int *)(iVar11 + 0x1c0) == 0) &&
       (fVar19 < ABS(DAT_0078b780 - *(float *)(*(int *)(iVar11 + 0x270) + 0x164)))) {
      iVar10 = *(int *)(*(int *)(iVar10 + 0x48) + 0x58);
      if ((*(int *)(iVar10 + 0x1c) != 0) && (*(int *)(iVar10 + 0x20) == 0)) {
        pcVar1 = (char *)(*(int *)(iVar10 + 0x158) + 1);
        *pcVar1 = *pcVar1 + '\x01';
      }
      DAT_0078b780 = *(float *)(*(int *)(piVar3[2] + 0x270) + 0x164);
    }
  }
  return;
}

