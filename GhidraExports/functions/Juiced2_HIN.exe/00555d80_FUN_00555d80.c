// FUN_00555d80 at 00555d80

void FUN_00555d80(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int extraout_ECX;
  int unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_20 [2];
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar1 = *(int *)(unaff_EDI + 0x3c);
  local_10 = 0.0;
  local_8 = 0.0;
  if ((*(byte *)(unaff_EDI + 0x154) & 0x80) != 0) {
    fVar7 = *(float *)(iVar1 + 0xe4);
    fVar8 = *(float *)(unaff_EDI + 0xc0);
    fVar9 = *(float *)(iVar1 + 0xd8);
    fVar6 = *(float *)(iVar1 + 0xd0) * fVar7;
    fVar4 = (fVar8 + fVar6) * fVar9 * fVar7;
    local_20[0] = fVar7;
    local_18 = fVar9;
    local_10 = fVar4;
    FUN_00548dc0(unaff_EDI);
    fVar5 = *(float *)(iVar1 + 0xdc);
    local_8 = (fVar4 + fVar8 + fVar6) * fVar7 * fVar9;
    fVar7 = *(float *)(iVar1 + 0xe8);
    fVar8 = *(float *)(unaff_EDI + 0xc4);
    fVar4 = *(float *)(iVar1 + 0xd4) * fVar7;
    local_c = (fVar8 + fVar4) * fVar5 * fVar7;
    fVar9 = fVar7;
    FUN_00542ae0(extraout_ECX);
    local_18 = local_20[0] * local_18;
    local_4 = (fVar9 + fVar8 + fVar4) * fVar7 * fVar5;
    if (0.0 <= local_10) {
      fVar8 = local_10;
      if (local_18 - 1.0 < local_10) {
        fVar8 = local_18 - 1.0;
      }
    }
    else {
      fVar8 = 0.0;
    }
    if (1.0 <= local_8) {
      fVar9 = local_8;
      if (local_18 < local_8) {
        fVar9 = local_18;
      }
    }
    else {
      fVar9 = 1.0;
    }
    fVar7 = fVar7 * fVar5;
    if (0.0 <= local_c) {
      fVar5 = local_c;
      if (fVar7 - 1.0 < local_c) {
        fVar5 = fVar7 - 1.0;
      }
    }
    else {
      fVar5 = 0.0;
    }
    if (1.0 <= local_4) {
      if (fVar7 < local_4) {
        local_4 = fVar7;
      }
    }
    else {
      local_4 = 1.0;
    }
    iVar2 = *param_1;
    local_18 = 0.0;
    FUN_00606940(&local_18,local_20,iVar2);
    local_10 = fVar8 + local_18;
    local_c = local_14 + fVar5;
    local_8 = fVar9 + local_18;
    local_4 = local_14 + local_4;
    FUN_00605d00(&local_10,iVar2);
  }
  if (((*(uint *)(unaff_EDI + 0x154) & 0x100) != 0) ||
     (((char)*(uint *)(unaff_EDI + 0x154) < '\0' && (*(int *)(unaff_EDI + 0x204) == 1)))) {
    fVar7 = *(float *)(iVar1 + 0xdc);
    fVar9 = (*(float *)(iVar1 + 0xd0) + *(float *)(iVar1 + 0xd8)) * *(float *)(iVar1 + 0xe4);
    fVar8 = (*(float *)(iVar1 + 0xd4) * *(float *)(iVar1 + 0xe8) + *(float *)(unaff_EDI + 0xc4)) *
            *(float *)(iVar1 + 0xe8) * fVar7;
    if (*(uint *)(unaff_EDI + 0xe0) < DAT_007698c0) {
      if (*(uint *)(unaff_EDI + 0xe4) < DAT_007698c0) {
        uVar3 = (uint)(*(uint *)(unaff_EDI + 0xe0) < *(uint *)(unaff_EDI + 0xe4));
      }
      else {
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 1;
    }
    fVar4 = *(float *)(iVar1 + 0xd8) * *(float *)(iVar1 + 0xe4);
    fVar6 = fVar4 - 1.0;
    fVar5 = (*(float *)(iVar1 + 0xe8) * *(float *)(iVar1 + 0xd4) +
             *(float *)(unaff_EDI + 0xd8 + uVar3 * 4) + *(float *)(unaff_EDI + 0xc4)) *
            *(float *)(iVar1 + 0xe8) * fVar7;
    if (0.0 <= fVar6) {
      fVar6 = 0.0;
    }
    if (1.0 <= fVar9) {
      if (fVar4 < fVar9) {
        fVar9 = fVar4;
      }
    }
    else {
      fVar9 = 1.0;
    }
    fVar7 = *(float *)(iVar1 + 0xe8) * fVar7;
    if (0.0 <= fVar8) {
      if (fVar7 - 1.0 < fVar8) {
        fVar8 = fVar7 - 1.0;
      }
    }
    else {
      fVar8 = 0.0;
    }
    if (1.0 <= fVar5) {
      if (fVar7 < fVar5) {
        fVar5 = fVar7;
      }
    }
    else {
      fVar5 = 1.0;
    }
    iVar1 = *param_1;
    local_18 = 0.0;
    FUN_00606940(&local_18,local_20,iVar1);
    local_10 = fVar6 + local_18;
    local_c = local_14 + fVar8;
    local_8 = fVar9 + local_18;
    local_4 = local_14 + fVar5;
    FUN_00605d00(&local_10,iVar1);
  }
  return;
}

