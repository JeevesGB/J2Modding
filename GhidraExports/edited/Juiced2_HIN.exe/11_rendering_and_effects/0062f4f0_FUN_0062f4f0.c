// FUN_0062f4f0 at 0062f4f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __thiscall FUN_0062f4f0(void *this,int param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float *extraout_ECX;
  float *extraout_ECX_00;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_a4;
  int local_a0;
  uint local_9c;
  undefined1 local_95;
  uint local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  uint local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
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
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar6 = FUN_00634bf0(&local_18,&local_28,this,&local_38);
  if (iVar6 != 0) {
    if (*(uint *)((int)this + 0x1a0) < 2) {
      return *(int *)((int)this + 0x1a8) == 0;
    }
    if ((_DAT_007df0c0 & 1) == 0) {
      _DAT_007df0c0 = _DAT_007df0c0 | 1;
    }
    iVar6 = *(int *)(*(int *)((int)this + 0x150) + 0xb0);
    if (iVar6 != 0) {
      local_90 = *(float *)((int)this + 0x180);
      local_8c = *(float *)((int)this + 0x184);
      local_88 = *(float *)((int)this + 0x188);
      local_84 = 0x3f800000;
      iVar6 = FUN_005b25b0((undefined4 *)(iVar6 + 0x74),&local_90,&DAT_007df000,1);
      if (iVar6 != 0) {
        if (*(int *)((int)this + 0x21c) == 0) {
          *(undefined4 *)((int)this + 0x21c) = 1;
          FUN_005b47a0(&DAT_007df000);
        }
        fVar11 = DAT_007df00c;
        fVar10 = DAT_007df008;
        fVar1 = DAT_0078baf0;
        fVar9 = DAT_007df004 * 0.1;
        fVar12 = *(float *)((int)this + 0x224) * DAT_0078baf0;
        fVar13 = *(float *)((int)this + 0x228) * DAT_0078baf0;
        *(float *)((int)this + 0x220) =
             *(float *)((int)this + 0x220) * DAT_0078baf0 + DAT_007df000 * 0.1;
        *(float *)((int)this + 0x224) = fVar12 + fVar9;
        *(float *)((int)this + 0x228) = fVar13 + fVar10 * 0.1;
        *(float *)((int)this + 0x22c) = *(float *)((int)this + 0x22c) * fVar1 + fVar11 * 0.1;
        fVar9 = DAT_007df01c;
        fVar11 = DAT_007df018;
        fVar10 = DAT_007df014;
        *(float *)((int)this + 0x230) = *(float *)((int)this + 0x230) * fVar1 + DAT_007df010 * 0.1;
        *(float *)((int)this + 0x234) = *(float *)((int)this + 0x234) * fVar1 + fVar10 * 0.1;
        *(float *)((int)this + 0x238) = *(float *)((int)this + 0x238) * fVar1 + fVar11 * 0.1;
        *(float *)((int)this + 0x23c) = *(float *)((int)this + 0x23c) * fVar1 + fVar9 * 0.1;
        fVar10 = DAT_007df024 * 0.1;
        fVar11 = DAT_007df028 * 0.1;
        fVar9 = DAT_007df02c * 0.1;
        *(float *)((int)this + 0x240) = *(float *)((int)this + 0x240) * fVar1 + DAT_007df020 * 0.1;
        *(float *)((int)this + 0x244) = *(float *)((int)this + 0x244) * fVar1 + fVar10;
        *(float *)((int)this + 0x248) = *(float *)((int)this + 0x248) * fVar1 + fVar11;
        *(float *)((int)this + 0x24c) = *(float *)((int)this + 0x24c) * fVar1 + fVar9;
        fVar9 = DAT_007df03c;
        fVar11 = DAT_007df038;
        fVar10 = DAT_007df034;
        *(float *)((int)this + 0x250) = *(float *)((int)this + 0x250) * fVar1 + DAT_007df030 * 0.1;
        *(float *)((int)this + 0x254) = *(float *)((int)this + 0x254) * fVar1 + fVar10 * 0.1;
        *(float *)((int)this + 600) = *(float *)((int)this + 600) * fVar1 + fVar11 * 0.1;
        *(float *)((int)this + 0x25c) = *(float *)((int)this + 0x25c) * fVar1 + fVar9 * 0.1;
        fVar10 = DAT_007df044 * 0.1;
        fVar11 = DAT_007df048 * 0.1;
        fVar9 = DAT_007df04c * 0.1;
        *(float *)((int)this + 0x260) = *(float *)((int)this + 0x260) * fVar1 + DAT_007df040 * 0.1;
        *(float *)((int)this + 0x264) = *(float *)((int)this + 0x264) * fVar1 + fVar10;
        *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) * fVar1 + fVar11;
        *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) * fVar1 + fVar9;
        fVar9 = DAT_007df05c;
        fVar11 = DAT_007df058;
        fVar10 = DAT_007df054;
        *(float *)((int)this + 0x270) = *(float *)((int)this + 0x270) * fVar1 + DAT_007df050 * 0.1;
        *(float *)((int)this + 0x274) = *(float *)((int)this + 0x274) * fVar1 + fVar10 * 0.1;
        *(float *)((int)this + 0x278) = *(float *)((int)this + 0x278) * fVar1 + fVar11 * 0.1;
        *(float *)((int)this + 0x27c) = *(float *)((int)this + 0x27c) * fVar1 + fVar9 * 0.1;
        fVar11 = DAT_007df06c;
        fVar10 = DAT_007df068;
        fVar9 = DAT_007df064 * 0.1;
        *(float *)((int)this + 0x280) = *(float *)((int)this + 0x280) * fVar1 + DAT_007df060 * 0.1;
        *(float *)((int)this + 0x284) = *(float *)((int)this + 0x284) * fVar1 + fVar9;
        *(float *)((int)this + 0x288) = *(float *)((int)this + 0x288) * fVar1 + fVar10 * 0.1;
        *(float *)((int)this + 0x28c) = *(float *)((int)this + 0x28c) * fVar1 + fVar11 * 0.1;
        fVar11 = DAT_007df07c;
        fVar10 = DAT_007df078;
        fVar9 = DAT_007df074 * 0.1;
        *(float *)((int)this + 0x290) = *(float *)((int)this + 0x290) * fVar1 + DAT_007df070 * 0.1;
        *(float *)((int)this + 0x294) = *(float *)((int)this + 0x294) * fVar1 + fVar9;
        *(float *)((int)this + 0x298) = *(float *)((int)this + 0x298) * fVar1 + fVar10 * 0.1;
        *(float *)((int)this + 0x29c) = *(float *)((int)this + 0x29c) * fVar1 + fVar11 * 0.1;
        fVar10 = DAT_007df084 * 0.1;
        fVar11 = DAT_007df088 * 0.1;
        fVar9 = DAT_007df08c * 0.1;
        *(float *)((int)this + 0x2a0) = *(float *)((int)this + 0x2a0) * fVar1 + DAT_007df080 * 0.1;
        *(float *)((int)this + 0x2a4) = *(float *)((int)this + 0x2a4) * fVar1 + fVar10;
        *(float *)((int)this + 0x2a8) = *(float *)((int)this + 0x2a8) * fVar1 + fVar11;
        *(float *)((int)this + 0x2ac) = *(float *)((int)this + 0x2ac) * fVar1 + fVar9;
        FUN_00604090();
      }
    }
    local_94 = *(uint *)((int)this + 0x1a0);
    FUN_00606c70(&local_95,*(int *)((int)this + 0x1d0),local_94 * 6 - 2,0x30,1);
    puVar5 = PTR_DAT_0076986c;
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) != 0) {
      local_a0 = *(int *)((int)this + 0x1d8) - *(int *)((int)this + 0x1a0);
      if (local_a0 < 0) {
        local_a0 = local_a0 + *(int *)((int)this + 0x15c);
      }
      pfVar7 = (float *)(*(int *)((int)this + 0x1d8) * 0x9c + *(int *)((int)this + 0x1d4));
      pfVar8 = (float *)(local_a0 * 0x9c + *(int *)((int)this + 0x1d4));
      bVar4 = *(float *)(param_1 + 0x98) * pfVar7[2] + *(float *)(param_1 + 0x94) * pfVar7[1] +
              *(float *)(param_1 + 0x90) * *pfVar7 + *(float *)(param_1 + 0x9c) <=
              *(float *)(param_1 + 0x98) * pfVar8[2] + *(float *)(param_1 + 0x94) * pfVar8[1] +
              *(float *)(param_1 + 0x90) * *pfVar8 + *(float *)(param_1 + 0x9c);
      if (bVar4) {
        local_a0 = *(int *)((int)this + 0x1d8);
      }
      local_80 = (uint)!bVar4;
      local_9c = 0;
      if (local_94 != 0) {
        do {
          iVar6 = local_a0;
          if (local_80 == 0) {
            local_a0 = local_a0 + -1;
            if (local_a0 < 0) {
              local_a0 = *(int *)((int)this + 0x15c) + -1;
            }
          }
          else {
            local_a0 = local_a0 + 1;
            if (*(int *)((int)this + 0x15c) <= local_a0) {
              local_a0 = 0;
            }
          }
          pfVar8 = (float *)(local_a0 * 0x9c + *(int *)((int)this + 0x1d4));
          fVar1 = pfVar8[0x22];
          local_74 = pfVar8[0x20];
          fVar10 = pfVar8[0x23];
          fVar11 = pfVar8[0x24];
          local_a4 = pfVar8[0x25];
          if (pfVar8[0x14] == -1.0) {
            local_a4 = 0.0;
          }
          local_6c = *pfVar8 - local_38 * local_74;
          local_90 = local_28 * local_74;
          local_68 = pfVar8[1] - local_34 * local_74;
          local_8c = local_24 * local_74;
          local_64 = pfVar8[2] - local_30 * local_74;
          local_88 = local_20 * local_74;
          local_7c = local_18 * local_74;
          local_78 = local_14 * local_74;
          local_74 = local_10 * local_74;
          local_50 = local_6c - local_90;
          local_54 = local_50 - local_7c;
          **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = local_54;
          local_48 = local_68 - local_8c;
          local_44 = local_48 - local_78;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = local_44;
          local_5c = local_64 - local_88;
          local_58 = local_5c - local_74;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = local_58;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x14) = 0;
          iVar2 = *(int *)(*(int *)puVar5 + 8);
          iVar3 = *(int *)(iVar2 + 4);
          *(float *)(iVar3 + 0x18) = fVar1;
          *(float *)(iVar3 + 0x1c) = fVar10;
          *(float *)(iVar3 + 0x20) = fVar11;
          *(float *)(iVar3 + 0x24) = local_a4;
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 0x10 + iVar6 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 0x14 + iVar6 * 0x20);
          FUN_00606a90();
          if (local_9c != 0) {
            **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = local_54;
            *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = local_44;
            *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = local_58;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0xc) = 0;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x10) = 0x3f800000;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x14) = 0;
            iVar2 = *(int *)(*(int *)puVar5 + 8);
            iVar3 = *(int *)(iVar2 + 4);
            *(float *)(iVar3 + 0x18) = fVar1;
            *(float *)(iVar3 + 0x1c) = fVar10;
            *(float *)(iVar3 + 0x20) = fVar11;
            *(float *)(iVar3 + 0x24) = local_a4;
            *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28) =
                 *(undefined4 *)(*(int *)((int)this + 0x218) + 0x10 + iVar6 * 0x20);
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x2c) =
                 *(undefined4 *)(*(int *)((int)this + 0x218) + 0x14 + iVar6 * 0x20);
            FUN_00606a90();
          }
          **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = local_50 + local_7c;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = local_48 + local_78;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = local_5c + local_74;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x14) = 0;
          iVar2 = *(int *)(*(int *)puVar5 + 8);
          iVar3 = *(int *)(iVar2 + 4);
          *(float *)(iVar3 + 0x18) = fVar1;
          *(float *)(iVar3 + 0x1c) = fVar10;
          *(float *)(iVar3 + 0x20) = fVar11;
          *(float *)(iVar3 + 0x24) = local_a4;
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + iVar6 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 4 + iVar6 * 0x20);
          FUN_00606a90();
          **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = (local_90 + local_6c) - local_7c;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) =
               (local_8c + local_68) - local_78;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) =
               (local_88 + local_64) - local_74;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x14) = 0;
          iVar2 = *(int *)(*(int *)puVar5 + 8);
          iVar3 = *(int *)(iVar2 + 4);
          *(float *)(iVar3 + 0x18) = fVar1;
          *(float *)(iVar3 + 0x1c) = fVar10;
          *(float *)(iVar3 + 0x20) = fVar11;
          *(float *)(iVar3 + 0x24) = local_a4;
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 0x18 + iVar6 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 0x1c + iVar6 * 0x20);
          FUN_00606a90();
          local_3c = local_7c + local_90 + local_6c;
          **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = local_3c;
          local_4c = local_78 + local_8c + local_68;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = local_4c;
          local_40 = local_74 + local_88 + local_64;
          *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = local_40;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x14) = 0;
          iVar2 = *(int *)(*(int *)puVar5 + 8);
          iVar3 = *(int *)(iVar2 + 4);
          *(float *)(iVar3 + 0x18) = fVar1;
          *(float *)(iVar3 + 0x1c) = fVar10;
          *(float *)(iVar3 + 0x20) = fVar11;
          *(float *)(iVar3 + 0x24) = local_a4;
          *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 8 + iVar6 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)this + 0x218) + 0xc + iVar6 * 0x20);
          FUN_00606a90();
          pfVar8 = extraout_ECX;
          if (local_9c < local_94 - 1) {
            **(float **)(*(int *)(*(int *)puVar5 + 8) + 4) = local_3c;
            *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 4) = local_4c;
            *(float *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 8) = local_40;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0xc) = 0;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x10) = 0x3f800000;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x14) = 0;
            iVar2 = *(int *)(*(int *)puVar5 + 8);
            iVar3 = *(int *)(iVar2 + 4);
            *(float *)(iVar3 + 0x18) = fVar1;
            *(float *)(iVar3 + 0x1c) = fVar10;
            *(float *)(iVar3 + 0x20) = fVar11;
            *(float *)(iVar3 + 0x24) = local_a4;
            *(undefined4 *)(*(int *)(iVar2 + 4) + 0x28) =
                 *(undefined4 *)(*(int *)((int)this + 0x218) + 8 + iVar6 * 0x20);
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar5 + 8) + 4) + 0x2c) =
                 *(undefined4 *)(*(int *)((int)this + 0x218) + 0xc + iVar6 * 0x20);
            FUN_00606a90();
            pfVar8 = extraout_ECX_00;
          }
          local_9c = local_9c + 1;
        } while (local_9c < local_94);
      }
      FUN_00606d70((int)pfVar8);
    }
  }
  return true;
}

