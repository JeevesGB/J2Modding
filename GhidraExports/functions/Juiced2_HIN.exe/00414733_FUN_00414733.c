// FUN_00414733 at 00414733

void FUN_00414733(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar18;
  int *piVar19;
  int local_60 [2];
  float local_58;
  float local_54;
  undefined4 local_48;
  float local_44;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  
  iVar17 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + param_1[4] * 4);
  if (*(int *)(iVar17 + 0x53c) == 0) {
    if (param_1[0x42] != -1) {
      DAT_007a0cb4 = DAT_007a0cb4 + 1;
      *(undefined4 *)(param_1[0x42] * 0x3c + 0x6b0 + *param_1) = 0;
      FUN_00414530(0);
    }
    param_1[0x42] = -1;
  }
  else {
    if (param_1[0x42] == -1) {
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 0.0;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      uVar16 = FUN_005b4380(0,&local_20,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
      param_1[0x42] = uVar16;
      FUN_00414530(1);
    }
    iVar15 = *(int *)(DAT_007a08e8 + 0x3a4);
    fVar1 = *(float *)(iVar15 + 0x618);
    fVar2 = *(float *)(iVar17 + 0x540);
    fVar3 = *(float *)(iVar17 + 0x550);
    fVar4 = *(float *)(iVar17 + 0x554);
    fVar5 = *(float *)(iVar17 + 0x54c);
    fVar6 = (float)param_1[0x7a];
    fVar7 = (float)param_1[0x7e];
    local_c = *(float *)(iVar15 + 0x61c) * *(float *)(iVar17 + 0x544);
    local_10 = *(float *)(iVar15 + 0x620) * *(float *)(iVar17 + 0x548);
    fVar8 = (float)param_1[0x7b];
    fVar9 = (float)param_1[0x79];
    fVar10 = (float)param_1[0x7f];
    fVar11 = (float)param_1[0x7d];
    fVar12 = (float)param_1[0x83];
    fVar13 = (float)param_1[0x82];
    fVar14 = (float)param_1[0x81];
    piVar18 = param_1 + 0xd2;
    piVar19 = local_60;
    for (iVar17 = 0xc; iVar17 != 0; iVar17 = iVar17 + -1) {
      *piVar19 = *piVar18;
      piVar18 = piVar18 + 1;
      piVar19 = piVar19 + 1;
    }
    local_54 = fVar8 * fVar4 + fVar6 * fVar3 + fVar5 * fVar9 + local_54;
    local_44 = fVar10 * fVar4 + fVar7 * fVar3 + fVar11 * fVar5 + local_44;
    local_34 = fVar12 * fVar4 + fVar13 * fVar3 + fVar14 * fVar5 + local_34;
    FUN_00410e23(local_60,(int)param_1);
    local_20 = fVar1 * fVar2 * 0.003921569;
    local_1c = local_c * 0.003921569;
    local_18 = local_10 * 0.003921569;
    local_14 = 0x3f800000;
    local_30 = local_58;
    local_2c = (float)local_48;
    local_28 = (float)local_38;
    FUN_005b44d0(extraout_ECX,&local_30,*param_1 + 0x74);
    local_30 = local_54;
    local_2c = local_44;
    local_28 = local_34;
    FUN_005b4460(extraout_ECX_00,&local_30,*param_1 + 0x74);
    FUN_005b4540(extraout_ECX_01,&local_20,*param_1 + 0x74);
    FUN_005b45d0(extraout_ECX_02,*param_1 + 0x74);
  }
  return;
}

