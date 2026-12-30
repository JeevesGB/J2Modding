// FUN_004316fd at 004316fd

void __fastcall FUN_004316fd(int param_1)

{
  float *pfVar1;
  int iVar2;
  int extraout_ECX;
  float *pfVar3;
  float fVar4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_78 [4];
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38 [5];
  float local_24;
  float local_1c;
  float local_14;
  float local_c;
  
  if (DAT_007a4724 != 0) {
    pfVar1 = (float *)FUN_0042b75e();
    pfVar3 = local_78;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    pfVar1 = (float *)FUN_0042b75e();
    pfVar3 = local_38;
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar3 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar3 = pfVar3 + 1;
    }
    FUN_00418660();
    local_88 = local_78[0];
    local_84 = local_68;
    local_80 = local_58;
    local_98 = local_78[1];
    local_94 = local_64;
    local_90 = local_54;
    local_a8 = local_78[2];
    local_a4 = local_60;
    local_a0 = local_50;
    FUN_00418660();
    FUN_00418660();
    FUN_00418660();
    fVar4 = local_88 * local_38[1] + local_80 * local_14 + local_84 * local_24;
    local_88 = local_88 - fVar4 * local_38[1] * 2.0;
    local_84 = local_84 - local_24 * fVar4 * 2.0;
    local_80 = local_80 - local_14 * fVar4 * 2.0;
    fVar4 = local_98 * local_38[1] + local_90 * local_14 + local_94 * local_24;
    local_98 = local_98 - fVar4 * local_38[1] * 2.0;
    local_90 = local_90 - local_14 * fVar4 * 2.0;
    local_94 = local_94 - local_24 * fVar4 * 2.0;
    fVar4 = local_a8 * local_38[1] + local_a0 * local_14 + local_a4 * local_24;
    local_48 = local_a8 - fVar4 * local_38[1] * 2.0;
    local_44 = local_a4 - local_24 * fVar4 * 2.0;
    local_40 = local_a0 - local_14 * fVar4 * 2.0;
    local_a8 = local_78[3] - local_38[3];
    local_a4 = local_5c - local_1c;
    local_a0 = local_4c - local_c;
    FUN_0040d1d7(&local_ac);
    fVar4 = local_a8 * local_38[1] + local_a0 * local_14 + local_a4 * local_24;
    local_78[3] = (local_a8 - fVar4 * local_38[1] * 2.0) * local_ac + local_38[3];
    local_5c = (local_a4 - local_24 * fVar4 * 2.0) * local_ac + local_1c;
    local_4c = (local_a0 - local_14 * fVar4 * 2.0) * local_ac + local_c;
    local_78[0] = local_88;
    local_68 = local_84;
    local_58 = local_80;
    local_78[1] = -0.0 - local_98;
    local_54 = -0.0 - local_90;
    local_64 = -0.0 - local_94;
    local_78[2] = local_48;
    local_60 = local_44;
    local_50 = local_40;
    FUN_005b6be0((undefined8 *)local_78);
    iVar2 = FUN_005b0820(DAT_007a4724);
    if (iVar2 == 1) {
      FUN_005b0730(extraout_ECX);
    }
    else {
      if (iVar2 != 2) {
        return;
      }
      FUN_005b0780(extraout_ECX);
    }
    FUN_005b05e0(*(int *)(param_1 + 8));
  }
  return;
}

