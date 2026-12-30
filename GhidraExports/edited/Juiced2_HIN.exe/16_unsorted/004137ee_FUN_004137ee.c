// FUN_004137ee at 004137ee

void FUN_004137ee(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_9c;
  undefined4 local_98;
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
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float *local_3c;
  float local_38 [13];
  
  iVar4 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  local_38[10] = 1.0;
  local_38[5] = 1.0;
  local_38[0] = 1.0;
  local_38[8] = 0.0;
  local_38[4] = 0.0;
  local_38[9] = 0.0;
  local_38[1] = 0.0;
  local_38[6] = 0.0;
  local_38[2] = 0.0;
  local_38[0xb] = 0.0;
  local_38[7] = 0.0;
  local_38[3] = 0.0;
  if (*(int *)(iVar4 + 0x45c) != 0) {
    fVar1 = *(float *)(iVar4 + 0x460);
    FUN_0040fc5d(local_38,(int *)(param_1 + 0x1b8));
    iVar2 = *(int *)(param_1 + 0x1c4);
    fVar6 = *(float *)(iVar4 + 0x1c) * 100.0;
    fVar7 = *(float *)(iVar4 + 0x20) * 100.0;
    fVar8 = *(float *)(iVar4 + 0x18) * 100.0;
    local_3c = (float *)(param_1 + 0x1e4);
    local_38[3] = fVar7 * local_38[2] + fVar6 * local_38[1] + fVar8 * local_38[0] + local_38[3];
    local_38[7] = fVar7 * local_38[6] + fVar6 * local_38[5] + local_38[4] * fVar8 + local_38[7];
    local_38[0xb] = fVar6 * local_38[9] + fVar7 * local_38[10] + local_38[8] * fVar8 + local_38[0xb]
    ;
    pfVar5 = local_38;
    pfVar3 = local_3c;
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar3 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar3 = pfVar3 + 1;
    }
    if (iVar2 != 0) {
      iVar4 = *(int *)(iVar2 + 0x1a8);
      fVar6 = *(float *)(iVar4 + 0xe94);
      fVar7 = *(float *)(iVar4 + 0xe98);
      *(float *)(param_1 + 0x4a4) =
           (*(float *)(iVar4 + 0xe90) - *(float *)(param_1 + 0x4a4)) * fVar1 +
           *(float *)(param_1 + 0x4a4);
      *(float *)(param_1 + 0x4a8) =
           *(float *)(param_1 + 0x4a8) + (fVar6 - *(float *)(param_1 + 0x4a8)) * fVar1;
      *(float *)(param_1 + 0x4ac) =
           *(float *)(param_1 + 0x4ac) + (fVar7 - *(float *)(param_1 + 0x4ac)) * fVar1;
      local_38[8] = 0.0;
      local_38[4] = 0.0;
      local_38[9] = 0.0;
      local_38[1] = 0.0;
      local_38[6] = 0.0;
      local_38[2] = 0.0;
      local_38[0xb] = 0.0;
      local_38[7] = 0.0;
      local_38[3] = 0.0;
      local_4c = 0;
      local_5c = 0;
      local_48 = 0;
      local_68 = 0;
      local_54 = 0;
      local_64 = 0;
      local_40 = 0;
      local_50 = 0;
      local_60 = 0;
      local_7c = 0;
      local_8c = 0;
      local_78 = 0;
      local_98 = 0;
      local_84 = 0;
      local_94 = 0;
      local_70 = 0;
      local_80 = 0;
      local_90 = 0;
      local_38[10] = 1.0;
      local_38[5] = 1.0;
      local_38[0] = 1.0;
      local_44 = 0x3f800000;
      local_58 = 0x3f800000;
      local_6c = 0x3f800000;
      local_74 = 0x3f800000;
      local_88 = 0x3f800000;
      local_9c = 0x3f800000;
      FUN_0040d3ff(*(float *)(param_1 + 0x4a8) * *(float *)(param_1 + 0x30));
      FUN_0040d38e(*(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x4a4) + 0.08);
      FUN_0040d46e(*(float *)(param_1 + 0x4ac) * *(float *)(param_1 + 0x30));
      pfVar5 = local_3c;
      pfVar3 = (float *)FUN_0040d4db(local_38,local_3c);
      pfVar3 = (float *)FUN_0040d4db(&local_6c,pfVar3);
      pfVar3 = (float *)FUN_0040d4db(&local_9c,pfVar3);
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        *pfVar5 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        pfVar5 = pfVar5 + 1;
      }
    }
  }
  return;
}

