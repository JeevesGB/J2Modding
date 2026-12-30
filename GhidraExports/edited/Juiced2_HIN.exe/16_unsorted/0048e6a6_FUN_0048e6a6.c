// FUN_0048e6a6 at 0048e6a6

void FUN_0048e6a6(float *param_1,float *param_2)

{
  int *piVar1;
  float *pfVar2;
  int extraout_ECX;
  uint uVar3;
  int *unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  
  (**(code **)(*unaff_EDI + 0x14))();
  piVar1 = FUN_00414bc8(extraout_ECX);
  FUN_00418e02(*piVar1,&local_24);
  FUN_00418d12(*piVar1);
  local_14 = local_24;
  local_10 = 0.0;
  local_c = local_1c;
  FUN_00418660();
  local_24 = local_c - local_10 * 0.0;
  local_1c = local_10 * 0.0 - local_14;
  local_20 = local_14 * 0.0 - local_c * 0.0;
  FUN_00418660();
  local_4c = local_14;
  local_3c = local_10;
  local_54 = local_24;
  local_2c = local_c;
  local_44 = local_20;
  local_48 = local_64;
  local_34 = local_1c;
  local_38 = local_60;
  local_50 = 0.0;
  local_40 = 1.0;
  local_30 = 0.0;
  local_28 = local_5c;
  local_6c = 0x3f800000;
  local_80 = 0x3f800000;
  local_94 = 0x3f800000;
  local_74 = 0;
  local_84 = 0;
  local_70 = 0;
  local_90 = 0;
  local_7c = 0;
  local_8c = 0;
  local_68 = 0;
  local_78 = 0;
  local_88 = 0;
  (**(code **)(*unaff_EDI + 0x10))(&local_94);
  pfVar2 = (float *)FUN_0040d296(&local_54);
  FUN_0040d4db(&local_94,pfVar2);
  (**(code **)(*unaff_EDI + 0xc))(&local_b4,&local_a4);
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  param_1[2] = 3.4028235e+38;
  *param_2 = -3.4028235e+38;
  param_2[1] = -3.4028235e+38;
  param_2[2] = -3.4028235e+38;
  uVar3 = 0;
  do {
    fVar7 = local_b4;
    if ((uVar3 & 1) != 0) {
      fVar7 = local_a4;
    }
    fVar6 = local_b0;
    if ((uVar3 & 2) != 0) {
      fVar6 = local_a0;
    }
    fVar4 = local_ac;
    if ((uVar3 & 4) != 0) {
      fVar4 = local_9c;
    }
    fVar8 = local_48 + fVar7 * local_54 + local_50 * fVar6 + local_4c * fVar4;
    fVar5 = local_44 * fVar7 + local_38 + local_40 * fVar6 + local_3c * fVar4;
    fVar7 = local_34 * fVar7 + local_28 + local_30 * fVar6 + local_2c * fVar4;
    if (fVar8 < *param_1) {
      *param_1 = fVar8;
    }
    if (fVar5 < param_1[1]) {
      param_1[1] = fVar5;
    }
    if (fVar7 < param_1[2]) {
      param_1[2] = fVar7;
    }
    if (*param_2 <= fVar8 && fVar8 != *param_2) {
      *param_2 = fVar8;
    }
    if (param_2[1] <= fVar5 && fVar5 != param_2[1]) {
      param_2[1] = fVar5;
    }
    if (param_2[2] <= fVar7 && fVar7 != param_2[2]) {
      param_2[2] = fVar7;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 8);
  return;
}

