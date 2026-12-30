// FUN_00432b51 at 00432b51

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_00432b51(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined *puVar6;
  byte bVar7;
  undefined3 extraout_var;
  int iVar8;
  undefined3 extraout_var_00;
  float *pfVar9;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar10;
  float10 fVar11;
  float fVar12;
  float local_ac;
  undefined1 local_9d;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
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
  float *local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_34;
  float local_28;
  float local_24;
  float local_20;
  float local_14;
  
  bVar7 = FUN_0042b723(*(void **)(param_1 + 0x144),*(uint *)(param_1 + 0x140));
  fVar1 = *(float *)(param_1 + 0x138 + CONCAT31(extraout_var,bVar7) * 4);
  if (fVar1 != 0.0) {
    iVar8 = FUN_0040182e();
    if (iVar8 != 0) {
      DAT_00798790 = 0;
    }
    FUN_00606c70(&local_9d,*(int *)(param_1 + 0x15c),*(int *)(param_1 + 0x1a0) << 2,0x30,3);
    puVar6 = PTR_DAT_0076986c;
    if (*(int *)(*(int *)(*(int *)PTR_DAT_0076986c + 8) + 4) != 0) {
      if ((_DAT_007def00 & 1) == 0) {
        _DAT_007def00 = _DAT_007def00 | 1;
        DAT_007deef0 = 0x3f800000;
        DAT_007deef4 = 0x3f800000;
        DAT_007deef8 = 0x3f800000;
        DAT_007deefc = 0.1;
      }
      if ((_DAT_007def00 & 2) == 0) {
        _DAT_007def00 = _DAT_007def00 | 2;
        DAT_007deee0 = 0x3f800000;
        DAT_007deee4 = 0x3f800000;
        DAT_007deee8 = 0x3f800000;
        DAT_007deeec = 0.05;
      }
      local_80 = DAT_007deefc * fVar1;
      local_90 = DAT_007deeec * fVar1;
      local_8c = DAT_007deef0;
      local_88 = DAT_007deef4;
      local_84 = DAT_007deef8;
      local_9c = DAT_007deee0;
      local_98 = DAT_007deee4;
      local_94 = DAT_007deee8;
      local_4c = (float *)FUN_0042b75e();
      FUN_00432078();
      bVar7 = FUN_0042b723(*(void **)(param_1 + 0x184),*(uint *)(param_1 + 0x180));
      local_64 = *(float *)(param_1 + 0x198);
      pfVar9 = (float *)(CONCAT31(extraout_var_00,bVar7) * 0x10 + param_1 + 0x160);
      local_68 = pfVar9[1] * local_64;
      local_6c = pfVar9[2] * local_64 * -1.0;
      local_64 = *pfVar9 * local_64;
      local_40 = *(float *)(param_1 + 0x19c);
      uVar10 = 0;
      local_48 = local_40 * *pfVar9;
      local_44 = pfVar9[1] * local_40;
      local_40 = pfVar9[2] * local_40;
      iVar8 = extraout_ECX;
      if (*(int *)(param_1 + 0x1a0) != 0) {
        local_54 = local_48 + local_6c;
        do {
          fVar12 = *(float *)(param_1 + 0x198);
          fVar11 = FUN_00432909();
          local_34 = (float)(fVar11 * (float10)local_68 * (float10)fVar12 * (float10)4.0);
          fVar11 = FUN_00432909();
          fVar1 = *(float *)(param_1 + 0x188);
          local_ac = *(float *)(param_1 + 0x18c);
          fVar2 = *(float *)(param_1 + 400);
          local_14 = (float)(fVar11 * (float10)local_44 * (float10)fVar12 * (float10)4.0);
          fVar11 = FUN_00432909();
          if ((float10)0.5 <= fVar11) {
            fVar12 = 1.0;
          }
          else {
            fVar12 = -1.0;
          }
          fVar11 = FUN_00432909();
          if ((float10)0.3 <= fVar11) {
            fVar11 = FUN_00432909();
            fVar11 = fVar11 * (float10)fVar1 * (float10)fVar12 * (float10)DAT_0078a0fc;
          }
          else {
            fVar11 = FUN_00432909();
            local_ac = (float)((fVar11 + (float10)1) * (float10)0.5 * (float10)local_ac);
            fVar11 = ((float10)1 - fVar11 * (float10)DAT_0078a0fc) * (float10)fVar1 *
                     (float10)fVar12;
          }
          fVar4 = (float)fVar11;
          fVar1 = local_4c[8];
          fVar12 = local_4c[9];
          fVar3 = local_4c[10];
          local_7c = local_28 + fVar4 * *local_4c + fVar2 * local_4c[2] + local_4c[1] * local_ac;
          local_78 = local_24 + fVar2 * local_4c[6] + local_4c[5] * local_ac + fVar4 * local_4c[4];
          local_58 = local_7c - local_6c;
          **(float **)(*(int *)(*(int *)puVar6 + 8) + 4) = local_58;
          local_50 = local_78 - local_34;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 4) = local_50;
          local_74 = local_20 + fVar4 * fVar1 + fVar12 * local_ac + fVar3 * fVar2;
          local_5c = local_74 - local_64;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 8) = local_5c;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x14) = 0;
          iVar8 = *(int *)(*(int *)puVar6 + 8);
          iVar5 = *(int *)(iVar8 + 4);
          *(undefined4 *)(iVar5 + 0x18) = local_8c;
          *(undefined4 *)(iVar5 + 0x1c) = local_88;
          *(undefined4 *)(iVar5 + 0x20) = local_84;
          *(float *)(iVar5 + 0x24) = local_80;
          *(undefined4 *)(*(int *)(iVar8 + 4) + 0x28) = 0x3f000000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x2c) = 0x3f000000;
          FUN_00606a90();
          **(float **)(*(int *)(*(int *)puVar6 + 8) + 4) = local_58 + local_48;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 4) = local_14 + local_50;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 8) = local_5c + local_40;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x14) = 0;
          iVar8 = *(int *)(*(int *)puVar6 + 8);
          iVar5 = *(int *)(iVar8 + 4);
          *(undefined4 *)(iVar5 + 0x18) = local_9c;
          *(undefined4 *)(iVar5 + 0x1c) = local_98;
          *(undefined4 *)(iVar5 + 0x20) = local_94;
          *(float *)(iVar5 + 0x24) = local_90;
          *(undefined4 *)(*(int *)(iVar8 + 4) + 0x28) = 0x3f000000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x2c) = 0x3f000000;
          FUN_00606a90();
          **(float **)(*(int *)(*(int *)puVar6 + 8) + 4) = local_54 + local_7c;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 4) =
               local_78 + local_14 + local_34;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 8) =
               local_74 + local_40 + local_64;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x14) = 0;
          iVar8 = *(int *)(*(int *)puVar6 + 8);
          iVar5 = *(int *)(iVar8 + 4);
          *(undefined4 *)(iVar5 + 0x18) = local_9c;
          *(undefined4 *)(iVar5 + 0x1c) = local_98;
          *(undefined4 *)(iVar5 + 0x20) = local_94;
          *(float *)(iVar5 + 0x24) = local_90;
          *(undefined4 *)(*(int *)(iVar8 + 4) + 0x28) = 0x3f000000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x2c) = 0x3f000000;
          FUN_00606a90();
          **(float **)(*(int *)(*(int *)puVar6 + 8) + 4) = local_7c + local_6c;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 4) = local_78 + local_34;
          *(float *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 8) = local_74 + local_64;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0xc) = 0;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x10) = 0x3f800000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x14) = 0;
          iVar8 = *(int *)(*(int *)puVar6 + 8);
          iVar5 = *(int *)(iVar8 + 4);
          *(undefined4 *)(iVar5 + 0x18) = local_8c;
          *(undefined4 *)(iVar5 + 0x1c) = local_88;
          *(undefined4 *)(iVar5 + 0x20) = local_84;
          *(float *)(iVar5 + 0x24) = local_80;
          *(undefined4 *)(*(int *)(iVar8 + 4) + 0x28) = 0x3f000000;
          *(undefined4 *)(*(int *)(*(int *)(*(int *)puVar6 + 8) + 4) + 0x2c) = 0x3f000000;
          FUN_00606a90();
          uVar10 = uVar10 + 1;
          iVar8 = extraout_ECX_00;
        } while (uVar10 < *(uint *)(param_1 + 0x1a0));
      }
      FUN_00606b10(iVar8);
    }
  }
  return 1;
}

