// FUN_0095a142 at 0095a142

void __thiscall FUN_0095a142(int param_1,undefined4 *param_2,uint *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0;
  float10 fVar10;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  float10 extraout_ST1;
  float10 fVar11;
  undefined1 local_1c8 [64];
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined1 local_168 [16];
  undefined1 local_158 [16];
  undefined1 local_148 [64];
  undefined1 local_108 [8];
  int local_100;
  int local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c [18];
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  puVar4 = param_3;
  *param_3 = param_2[1];
  param_3[1] = param_2[2];
  param_3[2] = param_2[3];
  uVar2 = *param_2;
  uVar6 = *param_3;
  local_14 = (float)(uVar6 >> 0x10 & 0xff) * 0.003921569;
  local_10 = (float)(uVar6 >> 8 & 0xff) * 0.003921569;
  local_c = (float)(uVar6 & 0xff) * 0.003921569;
  local_8 = (float)(uVar6 >> 0x18) * 0.003921569 * *(float *)(param_1 + 0x14);
  fVar3 = (float10)1;
  fVar8 = (float10)255.0;
  fVar9 = (float10)0.5;
  fVar10 = (float10)0;
  fVar11 = fVar8;
  if (fVar3 < (float10)local_14 == (fVar3 == (float10)local_14)) {
    if (fVar10 < (float10)local_14) {
      fVar11 = fVar9;
      param_3 = (uint *)FUN_0055efc2();
      fVar10 = extraout_ST0;
      fVar9 = extraout_ST1;
    }
    else {
      param_3 = (uint *)0x0;
      fVar8 = fVar3;
    }
  }
  else {
    param_3 = (uint *)0xff;
    fVar8 = fVar3;
  }
  if (fVar8 < (float10)local_10 == (fVar8 == (float10)local_10)) {
    if (fVar10 < (float10)local_10) {
      fVar8 = fVar11;
      local_1c = FUN_0055efc2();
      fVar10 = extraout_ST0_00;
    }
    else {
      local_1c = 0;
      fVar9 = fVar11;
    }
  }
  else {
    local_1c = 0xff;
    fVar9 = fVar11;
  }
  if (fVar8 < (float10)local_c == (fVar8 == (float10)local_c)) {
    if (fVar10 < (float10)local_c) {
      fVar8 = fVar9;
      local_18 = FUN_0055efc2();
      fVar10 = extraout_ST0_01;
    }
    else {
      local_18 = 0;
    }
  }
  else {
    local_18 = 0xff;
  }
  if (fVar8 < (float10)local_8 == (fVar8 == (float10)local_8)) {
    if (fVar10 < (float10)local_8) {
      iVar5 = FUN_0055efc2();
    }
    else {
      iVar5 = 0;
    }
  }
  else {
    iVar5 = 0xff;
  }
  uVar6 = ((iVar5 << 8 | (uint)param_3) << 8 | local_1c) << 8 | local_18;
  param_2[1] = uVar6;
  FUN_0092041d(uVar2,uVar6);
  piVar1 = (int *)(param_1 + 0xec);
  if (*piVar1 != 0) {
    param_2[2] = *piVar1;
    FUN_0092043c(uVar2,*piVar1);
  }
  uVar6 = *(uint *)(param_1 + 0xf0) >> 8 & 0xf;
  if (uVar6 != 0) {
    param_2[3] = uVar6;
    FUN_0092045e(uVar2,uVar6);
  }
  if ((*(byte *)(param_1 + 0xf0) & 2) != 0) {
    FUN_0095369c();
  }
  puVar4[3] = 0;
  if ((*(uint *)(param_1 + 0xf0) & 0x1000) != 0) {
    local_8c[0xe] = 0.0;
    local_8c[0xd] = 0.0;
    local_8c[0xc] = 0.0;
    local_8c[0xb] = 0.0;
    local_8c[9] = 0.0;
    local_8c[8] = 0.0;
    local_8c[7] = 0.0;
    local_8c[6] = 0.0;
    local_8c[4] = 0.0;
    local_8c[3] = 0.0;
    local_8c[2] = 0.0;
    local_8c[1] = 0.0;
    local_8c[0xf] = 1.0;
    local_8c[10] = 1.0;
    local_8c[5] = 1.0;
    local_8c[0] = 1.0;
    FUN_00920696(uVar2,local_108);
    local_8c[0] = (float)local_100;
    if (local_100 < 0) {
      local_8c[0] = local_8c[0] + 4.2949673e+09;
    }
    local_8c[0] = 2.0 / local_8c[0];
    local_8c[5] = (float)local_fc;
    if (local_fc < 0) {
      local_8c[5] = local_8c[5] + 4.2949673e+09;
    }
    local_8c[5] = -2.0 / local_8c[5];
    local_8c[10] = 1.0 / (local_f4 - local_f8);
    local_8c[0xc] = -1.0;
    local_8c[0xd] = 1.0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_cc = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0x3f800000;
    local_dc = 0x3f800000;
    local_c8 = 0x3f800000;
    local_c4 = 0x3a83126f;
    local_b4 = 0x3f800000;
    FUN_009202fc(uVar2,local_1c8);
    D3DXMatrixMultiply(local_148,param_1 + 0xa4,local_1c8);
    D3DXMatrixMultiply(local_148,local_148,&local_f0);
    D3DXMatrixMultiply(local_148,local_148,local_8c);
    puVar7 = (undefined4 *)FUN_00936e15(0x44);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      *puVar7 = 0;
    }
    if (puVar7 != (undefined4 *)0x0) {
      local_28 = -0.5;
      local_24 = -0.5;
      local_20 = 0;
      local_34 = *(float *)(param_1 + 0xc);
      local_30 = -0.5;
      local_2c = 0;
      local_40 = *(float *)(param_1 + 0xc);
      local_3c = *(float *)(param_1 + 0x10);
      local_38 = 0;
      local_8c[0x10] = -0.5;
      local_8c[0x11] = *(float *)(param_1 + 0x10);
      local_44 = 0;
      D3DXVec3TransformCoord(&local_28,&local_28,local_148);
      D3DXVec3TransformCoord(&local_34,&local_34,local_148);
      D3DXVec3TransformCoord(&local_40,&local_40,local_148);
      D3DXVec3TransformCoord(local_8c + 0x10,local_8c + 0x10,local_148);
      local_a4 = local_24 - local_8c[0x11];
      local_a0 = -(local_28 - local_8c[0x10]);
      local_9c = 0;
      D3DXPlaneFromPointNormal(local_188,&local_28,&local_a4);
      local_98 = local_30 - local_24;
      local_94 = -(local_34 - local_28);
      local_90 = 0;
      D3DXPlaneFromPointNormal(local_178,&local_28,&local_98);
      local_b0 = local_3c - local_30;
      local_ac = -(local_40 - local_34);
      local_a8 = 0;
      D3DXPlaneFromPointNormal(local_168,&local_34,&local_b0);
      local_10 = local_8c[0x11] - local_3c;
      local_c = -(local_8c[0x10] - local_40);
      local_8 = 0.0;
      D3DXPlaneFromPointNormal(local_158,&local_40,&local_10);
      FUN_00920767(uVar2,puVar7 + 1,puVar7);
      FUN_00920745(uVar2,local_188);
      puVar4[3] = (uint)puVar7;
    }
  }
  return;
}

