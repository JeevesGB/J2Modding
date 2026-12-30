// FUN_00490819 at 00490819

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00490819(undefined4 param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_18;
  float local_10;
  
  iVar3 = FUN_00418f1f();
  iVar4 = FUN_00418f1f();
  local_2c = 0.0;
  local_3c = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  local_30 = 0.0;
  fVar5 = *(float *)(iVar4 + 0x24);
  fVar7 = 0.0;
  local_18 = *(float *)(iVar4 + 0x20);
  local_10 = *(float *)(iVar4 + 0x28);
  if (iVar4 != iVar3) {
    do {
      fVar7 = *(float *)(iVar4 + 0x28);
      fVar1 = *(float *)(iVar4 + 0x20);
      fVar2 = *(float *)(iVar4 + 0x24);
      fVar5 = fVar7 * local_10 + fVar5 * fVar2 + fVar1 * local_18;
      if (-1.0 <= fVar5) {
        if (1.0 < fVar5) {
          fVar5 = 1.0;
        }
      }
      else {
        fVar5 = -1.0;
      }
      if (fVar5 < -1.0) {
        fVar5 = -1.0;
      }
      if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      dVar6 = (double)fVar5;
      FUN_006d40eb();
      if (param_3 <= local_2c) {
        if (0.0 <= local_2c) {
          fVar5 = (local_2c - param_3) / param_2;
        }
        else {
          fVar5 = local_2c / (param_2 + param_3);
        }
      }
      else {
        fVar5 = 1.0 - local_2c / param_3;
      }
      fVar5 = (1.0 - fVar5 * fVar5) * (float)dVar6;
      if (0.0 <= local_10 * fVar1 - fVar7 * local_18) {
        if (0.2 <= local_3c) {
          local_30 = fVar5 + local_30;
        }
        else {
          local_38 = fVar5 + local_38;
        }
      }
      else if (0.2 <= local_38) {
        local_34 = fVar5 + local_34;
      }
      else {
        local_3c = fVar5 + local_3c;
      }
      local_2c = DAT_00798804 + local_2c;
      iVar4 = FUN_00418f59(iVar4);
      fVar5 = fVar2;
      local_18 = fVar1;
      local_10 = fVar7;
    } while (iVar4 != iVar3);
    fVar7 = local_30;
    if (local_3c < local_38) {
      local_3c = local_38;
      if (0.1 < local_34) {
        local_3c = (local_34 + local_38) * DAT_0078f290 + local_38;
      }
      goto LAB_00490a4e;
    }
  }
  if (0.1 < fVar7) {
    local_3c = (fVar7 + local_3c) * DAT_0078f290 + local_3c;
  }
LAB_00490a4e:
  if (DAT_007d478c <= local_3c) {
    DAT_007d478c = local_3c;
  }
  return;
}

