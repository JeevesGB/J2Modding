// FUN_00651550 at 00651550

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00651550(void *this,float *param_1,int param_2,uint param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  float fVar9;
  int *piVar10;
  undefined4 uVar11;
  float10 fVar12;
  float local_144;
  int *local_140;
  byte *local_13c;
  float local_138;
  undefined4 *local_134;
  float local_130;
  void *local_128;
  float local_124;
  undefined4 *local_120;
  float local_11c;
  float local_114;
  float local_110;
  float local_10c;
  float local_104;
  float local_100;
  float local_fc;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  uint *local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  uint local_a8;
  uint *local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  
  local_13c = (byte *)param_1[1];
  local_144 = 3.4028235e+38;
  local_e0 = 1;
  local_dc = 0.0;
  if ((*local_13c & 3) == 0) {
    local_13c = local_13c + 4;
  }
  else {
    local_13c = local_13c + 0x10;
  }
  if (DAT_007a0f74 < param_3) {
    DAT_007a0f74 = param_3;
  }
  if ((uint)(*(int *)(local_13c + 4) - *(int *)local_13c >> 2) < 2) {
    return;
  }
  local_f0 = param_1[8];
  local_100 = param_1[4];
  local_ec = param_1[9];
  local_fc = param_1[5];
  local_f4 = param_1[7];
  local_104 = param_1[3];
  local_138 = (local_f4 - local_104) * 0.16666667;
  local_134 = (undefined4 *)((local_f0 - local_100) * 0.16666667);
  uVar7 = 0;
  local_130 = (local_ec - local_fc) * 0.16666667;
  piVar10 = (int *)0x1;
  pbVar8 = local_13c;
  local_128 = this;
  while( true ) {
    do {
      local_114 = local_f4;
      local_10c = local_ec;
      local_d8 = local_104;
      local_d0 = (uint *)local_fc;
      if (uVar7 == 1) {
        fVar9 = (float)(int)piVar10;
        if ((int)piVar10 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        uVar11 = 2;
        local_110 = fVar9 * (float)local_134 + local_100;
        fVar9 = local_110 - local_100;
        fVar1 = local_f0 - local_110;
        local_e4 = local_110;
        local_d4 = local_110;
      }
      else {
        local_110 = local_f0;
        local_d4 = local_100;
        if (uVar7 == 2) {
          fVar9 = (float)(int)piVar10;
          if ((int)piVar10 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          uVar11 = 3;
          local_10c = fVar9 * local_130 + local_fc;
          fVar9 = local_10c - local_fc;
          fVar1 = local_ec - local_10c;
          local_e4 = local_10c;
          local_d0 = (uint *)local_10c;
        }
        else {
          fVar9 = (float)(int)piVar10;
          if ((int)piVar10 < 0) {
            fVar9 = fVar9 + 4.2949673e+09;
          }
          uVar11 = 1;
          local_114 = fVar9 * local_138 + local_104;
          fVar9 = local_114 - local_104;
          fVar1 = local_f4 - local_114;
          local_e4 = local_114;
          local_d8 = local_114;
        }
      }
      local_140 = piVar10;
      local_124 = local_104;
      local_120 = (undefined4 *)local_100;
      local_11c = local_fc;
      local_c8 = local_f4;
      local_c4 = local_f0;
      local_c0 = local_ec;
      fVar12 = FUN_00651390((int)local_128,param_2,(int *)pbVar8,&local_124,&local_d8,fVar9,fVar1);
      if (fVar12 < (float10)local_144) {
        local_dc = local_e4;
        local_60 = local_124;
        local_5c = (float)local_120;
        local_58 = local_11c;
        local_50 = local_114;
        local_4c = local_110;
        local_48 = local_10c;
        local_80 = local_d8;
        local_7c = local_d4;
        local_78 = (float)local_d0;
        local_70 = local_c8;
        local_6c = local_c4;
        local_68 = local_c0;
        local_144 = (float)fVar12;
        local_e0 = uVar11;
      }
      piVar10 = (int *)((int)piVar10 + 1);
    } while (piVar10 < (int *)0x6);
    uVar7 = uVar7 + 1;
    if (2 < uVar7) break;
    piVar10 = (int *)0x1;
    pbVar8 = local_13c;
  }
  iVar5 = *(int *)pbVar8;
  local_140 = (int *)(*(int *)(pbVar8 + 4) - iVar5 >> 2);
  fVar9 = (float)(int)local_140;
  if ((int)local_140 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  if (fVar9 <= local_144) {
    if (local_140 <= DAT_007a0f6c) {
      return;
    }
    DAT_007a0f6c = local_140;
    return;
  }
  fVar9 = 0.0;
  local_100 = 0.0;
  local_104 = 0.0;
  local_fc = 0.0;
  local_134 = (undefined4 *)0x0;
  local_138 = 0.0;
  local_130 = 0.0;
  local_120 = (undefined4 *)0x0;
  local_124 = 0.0;
  local_11c = 0.0;
  local_144 = 0.0;
  if (param_2 == 0) {
    pbVar8 = local_13c;
    if (local_140 != (int *)0x0) {
      do {
        FUN_0064af10(*(int *)((int)local_128 + 0xc));
        bVar3 = FUN_006a72f0(&local_60);
        puVar6 = local_134;
        if (CONCAT31(extraout_var,bVar3) != 0) {
          iVar5 = *(int *)pbVar8;
          if (local_134 == (undefined4 *)((int)local_138 + (int)local_130 * 4)) {
            uVar7 = ((uint)((int)local_130 * 3) >> 1) + 1;
            if (local_130 == 0.0) {
              uVar7 = 1;
            }
            FUN_005ceab0(uVar7);
            pbVar8 = local_13c;
          }
          puVar6 = local_134 + 1;
          if (local_134 != (undefined4 *)0x0) {
            *local_134 = *(undefined4 *)(iVar5 + (int)local_144 * 4);
          }
        }
        local_134 = puVar6;
        bVar3 = FUN_006a72f0(&local_80);
        puVar6 = local_120;
        if (CONCAT31(extraout_var_00,bVar3) != 0) {
          iVar5 = *(int *)pbVar8;
          if (local_120 == (undefined4 *)((int)local_124 + (int)fVar9 * 4)) {
            uVar7 = ((uint)((int)fVar9 * 3) >> 1) + 1;
            if (fVar9 == 0.0) {
              uVar7 = 1;
            }
            FUN_005ceab0(uVar7);
            fVar9 = local_11c;
            pbVar8 = local_13c;
          }
          puVar6 = local_120 + 1;
          if (local_120 != (undefined4 *)0x0) {
            *local_120 = *(undefined4 *)(iVar5 + (int)local_144 * 4);
          }
        }
        local_120 = puVar6;
        local_144 = (float)((int)local_144 + 1);
      } while ((uint)local_144 < (uint)(*(int *)(pbVar8 + 4) - *(int *)pbVar8 >> 2));
    }
    FUN_0066ce70();
    FUN_0066ce70();
  }
  else {
    if (local_140 != (int *)0x0) {
      fVar9 = 0.0;
      do {
        iVar4 = FUN_006a6fb0(&local_60);
        puVar6 = local_134;
        if (iVar4 != 0) {
          if (local_134 == (undefined4 *)((int)local_138 + (int)local_130 * 4)) {
            uVar7 = ((uint)((int)local_130 * 3) >> 1) + 1;
            if (local_130 == 0.0) {
              uVar7 = 1;
            }
            FUN_005ceab0(uVar7);
            fVar9 = local_11c;
          }
          puVar6 = local_134 + 1;
          if (local_134 != (undefined4 *)0x0) {
            *local_134 = *(undefined4 *)(iVar5 + (int)local_144 * 4);
          }
        }
        local_134 = puVar6;
        iVar5 = FUN_006a6fb0(&local_80);
        puVar6 = local_120;
        if (iVar5 != 0) {
          iVar5 = *(int *)local_13c;
          if (local_120 == (undefined4 *)((int)local_124 + (int)fVar9 * 4)) {
            uVar7 = ((uint)((int)fVar9 * 3) >> 1) + 1;
            if (fVar9 == 0.0) {
              uVar7 = 1;
            }
            FUN_005ceab0(uVar7);
            fVar9 = local_11c;
          }
          puVar6 = local_120 + 1;
          if (local_120 != (undefined4 *)0x0) {
            *local_120 = *(undefined4 *)(iVar5 + (int)local_144 * 4);
          }
        }
        local_120 = puVar6;
        iVar5 = *(int *)local_13c;
        local_144 = (float)((int)local_144 + 1);
      } while ((uint)local_144 < (uint)(*(int *)(local_13c + 4) - iVar5 >> 2));
    }
    FUN_0066ce70();
    FUN_0066ce70();
  }
  bVar3 = false;
  FUN_0066da90(&local_138,&local_124);
  local_d0 = (uint *)param_1[1];
  local_d4 = (float)local_d0[1];
  local_cc = param_1[3];
  local_d8 = *param_1;
  _DAT_00768b44 = _DAT_00768b44 + 1;
  local_c8 = param_1[4];
  local_c4 = param_1[5];
  local_bc = param_1[7];
  local_b8 = param_1[8];
  local_b4 = param_1[9];
  uVar7 = *local_d0 & 3;
  if (uVar7 == 1) {
    local_bc = (float)local_d0[3];
  }
  else if (uVar7 == 2) {
    local_b8 = (float)local_d0[3];
  }
  else if (uVar7 == 3) {
    local_b4 = (float)local_d0[3];
  }
  FUN_00651550(local_128,&local_d8,param_2,param_3 + 1);
  local_a4 = (uint *)param_1[1];
  local_a8 = local_a4[2];
  local_a0 = param_1[3];
  local_ac = *param_1;
  local_9c = param_1[4];
  local_98 = param_1[5];
  local_90 = param_1[7];
  local_8c = param_1[8];
  local_88 = param_1[9];
  uVar7 = *local_a4 & 3;
  if (uVar7 == 1) {
    local_a0 = (float)local_a4[3];
  }
  else if (uVar7 == 2) {
    local_9c = (float)local_a4[3];
  }
  else if (uVar7 == 3) {
    local_98 = (float)local_a4[3];
  }
  FUN_00651550(local_128,&local_ac,param_2,param_3 + 1);
  fVar9 = local_124;
  if (local_124 != 0.0) {
    if (DAT_007a0b9c == 0) {
LAB_00651de2:
      bVar2 = false;
    }
    else {
      EnterCriticalSection(DAT_007abfa0);
      bVar3 = true;
      if (DAT_007a0b9c == 0) goto LAB_00651de2;
      EnterCriticalSection(DAT_007abfa0);
      bVar2 = true;
    }
    puVar6 = FUN_0057c460();
    FUN_00571cb0((void *)*puVar6,(int *)&local_140,(int)fVar9);
    if (bVar2) {
      LeaveCriticalSection(DAT_007abfa0);
    }
    (**(code **)(*local_140 + 0x30))(fVar9);
    FUN_00574ba0();
    if (bVar3) {
      LeaveCriticalSection(DAT_007abfa0);
    }
  }
  fVar9 = local_138;
  if (local_138 == 0.0) {
    return;
  }
  if (DAT_007a0b9c == 0) {
    bVar3 = false;
  }
  else {
    EnterCriticalSection(DAT_007abfa0);
    bVar3 = true;
    if (DAT_007a0b9c != 0) {
      EnterCriticalSection(DAT_007abfa0);
      bVar2 = true;
      goto LAB_00651e64;
    }
  }
  bVar2 = false;
LAB_00651e64:
  puVar6 = FUN_0057c460();
  FUN_00571cb0((void *)*puVar6,(int *)&local_140,(int)fVar9);
  if (bVar2) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  (**(code **)(*local_140 + 0x30))(fVar9);
  FUN_00574ba0();
  if (!bVar3) {
    return;
  }
  LeaveCriticalSection(DAT_007abfa0);
  return;
}

