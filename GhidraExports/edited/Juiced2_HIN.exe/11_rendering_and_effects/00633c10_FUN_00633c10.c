// FUN_00633c10 at 00633c10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool __fastcall FUN_00633c10(void *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  float *pfVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int iVar10;
  uint uVar11;
  undefined1 local_95;
  int local_94;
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
  
  iVar8 = FUN_00636bc0(&local_18,&local_28,param_1,&local_38);
  if (iVar8 != 0) {
    if (*(int *)((int)param_1 + 0x1a0) < 2) {
      return *(int *)((int)param_1 + 0x1a8) == 0;
    }
    if ((_DAT_007deff8 & 1) == 0) {
      _DAT_007deff8 = _DAT_007deff8 | 1;
    }
    iVar8 = *(int *)(*(int *)((int)param_1 + 0x150) + 0xb0);
    if (iVar8 != 0) {
      local_90 = *(float *)((int)param_1 + 0x180);
      local_8c = *(float *)((int)param_1 + 0x184);
      local_88 = *(float *)((int)param_1 + 0x188);
      local_84 = 0x3f800000;
      iVar8 = FUN_005b25b0((undefined4 *)(iVar8 + 0x74),&local_90,(float *)&DAT_007def38,1);
      if (iVar8 != 0) {
        FUN_00604090();
      }
    }
    uVar5 = *(uint *)((int)param_1 + 0x1a0);
    local_80 = uVar5;
    FUN_00606c70(&local_95,*(int *)((int)param_1 + 0x1d0),uVar5 * 6 - 2,0x30,1);
    puVar7 = PTR_DAT_0076986c;
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) != 0) {
      uVar11 = 0;
      iVar8 = *(int *)((int)param_1 + 0x1d8);
      iVar10 = extraout_ECX;
      if (uVar5 != 0) {
        do {
          local_94 = iVar8 + -1;
          if (local_94 < 0) {
            local_94 = *(int *)((int)param_1 + 0x15c) + -1;
          }
          pfVar9 = (float *)(local_94 * 0xcc + *(int *)((int)param_1 + 0x1d4));
          fVar1 = pfVar9[0x27];
          fVar2 = pfVar9[0x26];
          fVar3 = pfVar9[0x28];
          fVar4 = pfVar9[0x29];
          local_74 = pfVar9[0x20];
          local_6c = *pfVar9 - local_38 * local_74;
          local_90 = local_28 * local_74;
          local_68 = pfVar9[1] - local_34 * local_74;
          local_8c = local_24 * local_74;
          local_64 = pfVar9[2] - local_30 * local_74;
          local_88 = local_20 * local_74;
          local_7c = local_18 * local_74;
          local_78 = local_14 * local_74;
          local_74 = local_10 * local_74;
          local_50 = local_6c - local_90;
          local_3c = local_50 - local_7c;
          **(float **)(*(int *)(*(int *)puVar7 + 8) + 4) = local_3c;
          local_48 = local_68 - local_8c;
          local_44 = local_48 - local_78;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 4) = local_44;
          local_54 = local_64 - local_88;
          local_58 = local_54 - local_74;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 8) = local_58;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x14) = 0;
          iVar10 = *(int *)(*(int *)puVar7 + 8);
          iVar6 = *(int *)(iVar10 + 4);
          *(float *)(iVar6 + 0x1c) = fVar1;
          *(float *)(iVar6 + 0x20) = fVar3;
          *(float *)(iVar6 + 0x18) = fVar2;
          *(float *)(iVar6 + 0x24) = fVar4;
          *(undefined4 *)(*(int *)(iVar10 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x10 + iVar8 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x14 + iVar8 * 0x20);
          FUN_00606a90();
          if (uVar11 != 0) {
            **(float **)(*(int *)(*(int *)puVar7 + 8) + 4) = local_3c;
            *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 4) = local_44;
            *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 8) = local_58;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0xc) = 0;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x10) = 0x3f800000;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x14) = 0;
            iVar10 = *(int *)(*(int *)puVar7 + 8);
            iVar6 = *(int *)(iVar10 + 4);
            *(float *)(iVar6 + 0x18) = fVar2;
            *(float *)(iVar6 + 0x1c) = fVar1;
            *(float *)(iVar6 + 0x20) = fVar3;
            *(float *)(iVar6 + 0x24) = fVar4;
            *(undefined4 *)(*(int *)(iVar10 + 4) + 0x28) =
                 *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x10 + iVar8 * 0x20);
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x2c) =
                 *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x14 + iVar8 * 0x20);
            FUN_00606a90();
          }
          **(float **)(*(int *)(*(int *)puVar7 + 8) + 4) = local_50 + local_7c;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 4) = local_48 + local_78;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 8) = local_54 + local_74;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x14) = 0;
          iVar10 = *(int *)(*(int *)puVar7 + 8);
          iVar6 = *(int *)(iVar10 + 4);
          *(float *)(iVar6 + 0x18) = fVar2;
          *(float *)(iVar6 + 0x1c) = fVar1;
          *(float *)(iVar6 + 0x20) = fVar3;
          *(float *)(iVar6 + 0x24) = fVar4;
          *(undefined4 *)(*(int *)(iVar10 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + iVar8 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 4 + iVar8 * 0x20);
          FUN_00606a90();
          **(float **)(*(int *)(*(int *)puVar7 + 8) + 4) = (local_90 + local_6c) - local_7c;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 4) =
               (local_8c + local_68) - local_78;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 8) =
               (local_88 + local_64) - local_74;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x14) = 0;
          iVar10 = *(int *)(*(int *)puVar7 + 8);
          iVar6 = *(int *)(iVar10 + 4);
          *(float *)(iVar6 + 0x18) = fVar2;
          *(float *)(iVar6 + 0x1c) = fVar1;
          *(float *)(iVar6 + 0x20) = fVar3;
          *(float *)(iVar6 + 0x24) = fVar4;
          *(undefined4 *)(*(int *)(iVar10 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x18 + iVar8 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x1c + iVar8 * 0x20);
          FUN_00606a90();
          local_5c = local_7c + local_90 + local_6c;
          **(float **)(*(int *)(*(int *)puVar7 + 8) + 4) = local_5c;
          local_4c = local_78 + local_8c + local_68;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 4) = local_4c;
          local_40 = local_74 + local_88 + local_64;
          *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 8) = local_40;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x14) = 0;
          iVar10 = *(int *)(*(int *)puVar7 + 8);
          iVar6 = *(int *)(iVar10 + 4);
          *(float *)(iVar6 + 0x18) = fVar2;
          *(float *)(iVar6 + 0x1c) = fVar1;
          *(float *)(iVar6 + 0x20) = fVar3;
          *(float *)(iVar6 + 0x24) = fVar4;
          *(undefined4 *)(*(int *)(iVar10 + 4) + 0x28) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 8 + iVar8 * 0x20);
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x2c) =
               *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0xc + iVar8 * 0x20);
          FUN_00606a90();
          iVar10 = extraout_ECX_00;
          if (uVar11 < local_80 - 1) {
            **(float **)(*(int *)(*(int *)puVar7 + 8) + 4) = local_5c;
            *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 4) = local_4c;
            *(float *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 8) = local_40;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0xc) = 0;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x10) = 0x3f800000;
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x14) = 0;
            iVar10 = *(int *)(*(int *)puVar7 + 8);
            iVar6 = *(int *)(iVar10 + 4);
            *(float *)(iVar6 + 0x18) = fVar2;
            *(float *)(iVar6 + 0x1c) = fVar1;
            *(float *)(iVar6 + 0x20) = fVar3;
            *(float *)(iVar6 + 0x24) = fVar4;
            *(undefined4 *)(*(int *)(iVar10 + 4) + 0x28) =
                 *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 8 + iVar8 * 0x20);
            *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar7 + 8) + 4) + 0x2c) =
                 *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0xc + iVar8 * 0x20);
            FUN_00606a90();
            iVar10 = extraout_ECX_01;
          }
          uVar11 = uVar11 + 1;
          iVar8 = local_94;
        } while (uVar11 < local_80);
      }
      FUN_00606d70(iVar10);
    }
  }
  return true;
}

