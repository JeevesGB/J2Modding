// FUN_00412a41 at 00412a41

void FUN_00412a41(float param_1)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float in_XMM5_Da;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar5 = param_1;
  local_14 = 0.0;
  if (in_XMM5_Da != 0.0) {
    iVar3 = *(int *)(*(int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x65c) +
                    *(int *)((int)param_1 + 0x10) * 4);
    if (in_XMM5_Da <= 0.0) {
      local_1c = 0.0;
      local_18 = 0.0;
    }
    else {
      local_14 = 1.0 / in_XMM5_Da;
      local_1c = (*(float *)((int)param_1 + 0x1f0) - *(float *)((int)param_1 + 0x220)) * local_14;
      local_18 = (*(float *)((int)param_1 + 0x200) - *(float *)((int)param_1 + 0x230)) * local_14;
      local_14 = (*(float *)((int)param_1 + 0x210) - *(float *)((int)param_1 + 0x240)) * local_14;
    }
    if ((((*(int *)((int)param_1 + 0x1b8) == 2) && (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) &&
        (iVar4 = *(int *)((int)param_1 + 0x1c4), iVar4 != 0)) &&
       (*(int *)(DAT_007992a8 + 0x1c) != 1)) {
      if (*(int *)(iVar3 + 0x1bc) != 0) {
        iVar6 = *(int *)(iVar4 + 0x1a8);
        local_1c = *(float *)(iVar6 + 0xe60) * 10.0;
        local_18 = *(float *)(iVar6 + 0xe64) * 10.0;
        local_14 = *(float *)(iVar6 + 0xe68) * 10.0;
      }
      fVar9 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24);
      if (*(int *)(iVar4 + 100) == 0) {
        *(float *)((int)param_1 + 0x484) = *(float *)((int)param_1 + 0x484) - fVar9 * DAT_00773474;
      }
      else {
        *(float *)((int)param_1 + 0x484) = fVar9 * 4.0 + *(float *)((int)param_1 + 0x484);
      }
      fVar9 = *(float *)((int)param_1 + 0x484);
      fVar8 = ((float)*(int *)(iVar4 + 0x70) + 1.0) * 40.0;
      if (1.0 <= fVar9) {
        if (fVar9 <= fVar8) {
          fVar8 = fVar9;
        }
      }
      else {
        fVar8 = 1.0;
      }
      local_1c = fVar8 * local_1c;
      local_18 = local_18 * fVar8;
      local_14 = local_14 * fVar8;
      *(float *)((int)param_1 + 0x484) = fVar8;
    }
    fVar9 = *(float *)((int)param_1 + 0x1ec);
    fVar8 = *(float *)((int)param_1 + 0x1fc);
    fVar2 = *(float *)((int)param_1 + 0x20c);
    FUN_00418660();
    iVar4 = *(int *)(DAT_007a08e8 + 0x48);
    fVar9 = local_14 * fVar2 + local_18 * fVar8 + local_1c * fVar9;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x28) != 0)) {
      iVar6 = FUN_0041c36f(extraout_ECX,0);
      if (iVar6 != 0) {
        iVar6 = 0;
        if (*(int *)(iVar4 + 0x28) != 0) {
          iVar6 = FUN_0041c36f(extraout_ECX_00,0);
        }
        if (*(int *)(iVar6 + 0x34) == 2) {
          fVar9 = fVar9 * 0.1;
        }
      }
    }
    local_1c = local_1c * fVar9;
    local_18 = local_18 * fVar9;
    local_14 = local_14 * fVar9;
    if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
      local_1c = 0.0;
      local_18 = 0.0;
      local_14 = 0.0;
    }
    if (*(int *)(iVar3 + 500) == 0) {
      FUN_0040d78f();
    }
    fVar7 = FUN_0040d196(local_14 * local_14 + local_18 * local_18 + local_1c * local_1c);
    param_1 = ((float)fVar7 - DAT_0078b798) * DAT_0078a070;
    fVar9 = 0.0;
    if ((param_1 < 0.0) || (fVar9 = 1.0, 1.0 < param_1)) {
      param_1 = fVar9;
    }
    if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) || (*(int *)(DAT_007a08e8 + 0x41c) == 0xb)) {
      param_1 = param_1 * 2.0;
    }
    FUN_0040d7eb(param_1);
    if ((((float)fVar7 < DAT_0078b798) || (*(int *)(DAT_007a08e8 + 0x428) != 0)) ||
       ((*(int *)(DAT_007992a8 + 0x1c) == 1 && (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)))) {
      iVar3 = *(int *)((int)fVar5 + 0x124);
      if ((*(byte *)(iVar3 + 0x2c) & 8) != 0) {
        puVar1 = (uint *)(iVar3 + 0x2c);
        *puVar1 = *puVar1 & 0xfffffff7;
      }
    }
    else {
      iVar3 = *(int *)((int)fVar5 + 0x124);
      if ((*(byte *)(iVar3 + 0x2c) & 8) == 0) {
        puVar1 = (uint *)(iVar3 + 0x2c);
        *puVar1 = *puVar1 | 8;
      }
    }
  }
  return;
}

