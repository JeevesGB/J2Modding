// FUN_00655550 at 00655550

void __thiscall FUN_00655550(void *this,int param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_78;
  float local_74;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  
  fVar10 = *(float *)this;
  pfVar5 = (float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x18) * *(float *)((int)this + 4) +
          *(float *)(param_1 + 0x1c) * *(float *)((int)this + 8) + fVar10 * *pfVar5;
  if (fVar8 < 0.0) {
    local_58 = -0.0 - *pfVar5;
    local_54 = -0.0 - *(float *)(param_1 + 0x18);
    local_50 = -0.0 - *(float *)(param_1 + 0x1c);
    pfVar5 = &local_58;
  }
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar3 = pfVar5[2];
  if (0.0 <= fVar8) {
    local_68 = *(float *)(param_1 + 0x38);
    local_64 = *(float *)(param_1 + 0x3c);
    local_60 = *(float *)(param_1 + 0x40);
    local_78 = *(float *)(param_1 + 0x28);
    local_74 = *(float *)(param_1 + 0x2c);
    fVar9 = *(float *)(param_1 + 0x30);
  }
  else {
    local_68 = *(float *)(param_1 + 0x28);
    local_64 = *(float *)(param_1 + 0x2c);
    local_60 = *(float *)(param_1 + 0x30);
    local_78 = *(float *)(param_1 + 0x38);
    local_74 = *(float *)(param_1 + 0x3c);
    fVar9 = *(float *)(param_1 + 0x40);
  }
  fVar12 = *(float *)((int)this + 8) * fVar2 - *(float *)((int)this + 4) * fVar3;
  fVar11 = *(float *)((int)this + 4) * fVar1 - fVar10 * fVar2;
  fVar10 = fVar10 * fVar3 - *(float *)((int)this + 8) * fVar1;
  local_58 = fVar10 * fVar3 - fVar11 * fVar2;
  local_50 = fVar2 * fVar12 - fVar10 * fVar1;
  local_54 = fVar11 * fVar1 - fVar3 * fVar12;
  fVar7 = FUN_0040d196(local_58 * local_58 + local_50 * local_50 + local_54 * local_54);
  fVar1 = (float)((float10)1 / (fVar7 + (float10)1.1920929e-07));
  fVar10 = *(float *)(param_1 + 0x10);
  local_58 = fVar1 * local_58 * fVar10;
  local_54 = local_54 * fVar1 * fVar10;
  local_50 = local_50 * fVar1 * fVar10;
  if (DAT_0078baf0 < ABS(fVar8)) {
    local_58 = local_78 + *(float *)(param_1 + 0x48);
    local_54 = *(float *)(param_1 + 0x4c) + local_74;
    local_50 = *(float *)(param_1 + 0x50) + fVar9;
    local_48 = local_68 + *(float *)(param_1 + 0x48);
    local_44 = *(float *)(param_1 + 0x4c) + local_64;
    local_40 = *(float *)(param_1 + 0x50) + local_60;
    puVar6 = (undefined4 *)FUN_0062a820(&local_58);
    *unaff_EDI = *puVar6;
    unaff_EDI[1] = puVar6[1];
    unaff_EDI[2] = puVar6[2];
    unaff_EDI[4] = puVar6[4];
    unaff_EDI[5] = puVar6[5];
    unaff_EDI[6] = puVar6[6];
    unaff_EDI[8] = puVar6[8];
    local_48 = *(float *)(param_1 + 0x58) + local_78;
    local_44 = *(float *)(param_1 + 0x5c) + local_74;
    local_40 = *(float *)(param_1 + 0x60) + fVar9;
    local_58 = *(float *)(param_1 + 0x58) + local_68;
    local_54 = *(float *)(param_1 + 0x5c) + local_64;
    local_50 = *(float *)(param_1 + 0x60) + local_60;
    puVar6 = (undefined4 *)FUN_0062a820(&local_48);
    unaff_EDI[9] = *puVar6;
    unaff_EDI[10] = puVar6[1];
    unaff_EDI[0xb] = puVar6[2];
    unaff_EDI[0xd] = puVar6[4];
    unaff_EDI[0xe] = puVar6[5];
    unaff_EDI[0xf] = puVar6[6];
    unaff_EDI[0x11] = puVar6[8];
    local_48 = *(float *)(param_1 + 0x68) + local_78;
    local_44 = *(float *)(param_1 + 0x6c) + local_74;
    local_40 = *(float *)(param_1 + 0x70) + fVar9;
    local_58 = *(float *)(param_1 + 0x68) + local_68;
    local_54 = *(float *)(param_1 + 0x6c) + local_64;
    local_50 = *(float *)(param_1 + 0x70) + local_60;
    puVar6 = (undefined4 *)FUN_0062a820(&local_48);
    unaff_EDI[0x12] = *puVar6;
    *param_2 = 3;
    unaff_EDI[0x13] = puVar6[1];
    unaff_EDI[0x14] = puVar6[2];
    unaff_EDI[0x16] = puVar6[4];
    unaff_EDI[0x17] = puVar6[5];
    unaff_EDI[0x18] = puVar6[6];
    unaff_EDI[0x1a] = puVar6[8];
    return;
  }
  if (0.7 <= ABS(fVar8)) {
    local_48 = local_58 + local_78;
    local_38 = local_58 + local_68;
    local_44 = local_54 + local_74;
    local_34 = local_54 + local_64;
    local_40 = local_50 + fVar9;
    local_30 = local_50 + local_60;
    puVar6 = (undefined4 *)FUN_0062a820(&local_48);
    *unaff_EDI = *puVar6;
    unaff_EDI[1] = puVar6[1];
    unaff_EDI[2] = puVar6[2];
    unaff_EDI[4] = puVar6[4];
    local_38 = local_78 - local_58;
    local_34 = local_74 - local_54;
    unaff_EDI[5] = puVar6[5];
    local_30 = fVar9 - local_50;
    unaff_EDI[6] = puVar6[6];
    uVar4 = puVar6[8];
    local_48 = local_68 - local_58;
    local_44 = local_64 - local_54;
    local_40 = local_60 - local_50;
    pfVar5 = &local_38;
  }
  else {
    local_48 = local_68 - local_58;
    local_44 = local_64 - local_54;
    local_40 = local_60 - local_50;
    puVar6 = (undefined4 *)FUN_0062a820(&local_48);
    *unaff_EDI = *puVar6;
    unaff_EDI[1] = puVar6[1];
    unaff_EDI[2] = puVar6[2];
    unaff_EDI[4] = puVar6[4];
    local_48 = local_78 - local_58;
    unaff_EDI[5] = puVar6[5];
    local_44 = local_74 - local_54;
    local_40 = fVar9 - local_50;
    unaff_EDI[6] = puVar6[6];
    uVar4 = puVar6[8];
    local_50 = local_50 + fVar9;
    local_58 = local_58 + local_78;
    local_54 = local_54 + local_74;
    pfVar5 = &local_48;
  }
  unaff_EDI[8] = uVar4;
  puVar6 = (undefined4 *)FUN_0062a820(pfVar5);
  unaff_EDI[9] = *puVar6;
  uVar4 = puVar6[1];
  *param_2 = 2;
  unaff_EDI[10] = uVar4;
  unaff_EDI[0xb] = puVar6[2];
  unaff_EDI[0xd] = puVar6[4];
  unaff_EDI[0xe] = puVar6[5];
  unaff_EDI[0xf] = puVar6[6];
  unaff_EDI[0x11] = puVar6[8];
  return;
}

