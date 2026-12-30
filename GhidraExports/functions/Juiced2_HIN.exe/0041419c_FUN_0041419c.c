// FUN_0041419c at 0041419c

void FUN_0041419c(int param_1)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_10;
  
  iVar4 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) + *(int *)(param_1 + 0x10) * 4);
  local_40 = 1.0;
  local_54 = 1.0;
  local_68 = 1.0;
  local_48 = 0.0;
  local_58 = 0.0;
  local_44 = 0.0;
  local_64 = 0.0;
  local_50 = 0.0;
  local_60 = 0.0;
  local_3c = 0;
  local_4c = 0;
  local_5c = 0;
  if (*(int *)(iVar4 + 0x328) != 0) {
    fVar6 = *(float *)(param_1 + 0x498);
    if (fVar6 == -1.0) {
      fVar7 = 3.1415927;
      fVar6 = 0.0;
      *(undefined4 *)(param_1 + 0x488) = 0x40490fdb;
    }
    else {
      fVar7 = *(float *)(param_1 + 0x48c);
      if (fVar7 <= 0.0) {
        fVar7 = -0.0 - fVar7 * *(float *)(iVar4 + 0x32c);
      }
      else {
        fVar7 = fVar7 * *(float *)(iVar4 + 0x330);
      }
      if (fVar6 <= 0.0) {
        fVar6 = -0.0 - fVar6 * *(float *)(iVar4 + 0x334);
      }
      else {
        fVar6 = fVar6 * *(float *)(iVar4 + 0x338);
      }
    }
    fVar1 = DAT_00789ac4;
    fVar7 = (fVar7 - *(float *)(param_1 + 0x488)) * *(float *)(param_1 + 0x30) * DAT_00789ac4 +
            *(float *)(param_1 + 0x488);
    *(float *)(param_1 + 0x488) = fVar7;
    *(float *)(param_1 + 0x494) =
         (fVar6 - *(float *)(param_1 + 0x494)) * *(float *)(param_1 + 0x30) * fVar1 +
         *(float *)(param_1 + 0x494);
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 1.0;
    puVar2 = (undefined4 *)FUN_0040d234(fVar7);
    local_18 = (float)*puVar2;
    local_14 = (float)puVar2[1];
    local_10 = (float)puVar2[2];
    pfVar3 = (float *)FUN_00457b3f(*(float *)(param_1 + 0x494));
    local_18 = *pfVar3;
    local_14 = pfVar3[1];
    local_10 = pfVar3[2];
    FUN_00418660();
    local_28 = local_10 - local_14 * 0.0;
    local_20 = local_14 * 0.0 - local_18;
    local_24 = local_18 * 0.0 - local_10 * 0.0;
    FUN_00418660();
    local_38 = local_20 * local_14 - local_24 * local_10;
    local_34 = local_10 * local_28 - local_20 * local_18;
    local_30 = local_24 * local_18 - local_14 * local_28;
    FUN_00418660();
    local_68 = local_28;
    local_58 = local_24;
    local_48 = local_20;
    local_64 = local_38;
    local_54 = local_34;
    local_44 = local_30;
    local_60 = local_18;
    local_50 = local_14;
    local_40 = local_10;
    local_5c = 0;
    local_4c = 0;
    local_3c = 0;
    pfVar3 = (float *)FUN_0040d4db(&local_68,(float *)(param_1 + 0x1e4));
    pfVar5 = (float *)(param_1 + 0x1e4);
    for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar5 = pfVar5 + 1;
    }
  }
  return;
}

