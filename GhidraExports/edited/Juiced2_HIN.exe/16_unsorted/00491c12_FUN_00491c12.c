// FUN_00491c12 at 00491c12

void FUN_00491c12(undefined4 *param_1,undefined4 *param_2)

{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  ulonglong uVar10;
  float local_34;
  code *local_30;
  undefined4 *local_2c;
  uint local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 *local_10;
  int local_c;
  float local_8;
  
  puVar1 = param_1;
  (**(code **)(*(int *)param_1[1] + 4))();
  FUN_00401148(&local_34);
  local_8 = (float)param_1[2];
  uVar10 = FUN_006bc496();
  this = (void *)*param_1;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  param_1 = (undefined4 *)uVar10;
  do {
    iVar5 = local_c;
    iVar7 = 0;
    iVar2 = (int)param_1 * 0x70 + *(int *)((int)this + 0x140);
    local_14 = (*(float *)(iVar2 + 0x28) * ((float)local_2c - *(float *)(iVar2 + 0x18)) +
               *(float *)(iVar2 + 0x20) * (local_34 - *(float *)(iVar2 + 0x10))) /
               *(float *)(iVar2 + 0x34);
    local_c = 0;
    if (0.0 <= local_14) {
      if (1.0 < local_14) {
        iVar7 = 1;
        param_1 = (undefined4 *)FUN_00418b74(this,(int)param_1);
        goto LAB_00491ce9;
      }
    }
    else {
      if ((iVar5 != 0) && (local_10 != (undefined4 *)0x0)) {
        local_14 = 0.0;
        break;
      }
      param_1 = (undefined4 *)FUN_00418b74(this,(int)param_1);
LAB_00491ce9:
      local_c = 1;
      local_10 = (undefined4 *)iVar7;
    }
    local_1c = (float)(int)param_1;
    if ((int)param_1 < 0) {
      local_1c = local_1c + 4.2949673e+09;
    }
    iVar5 = *(int *)((int)this + 0x144);
    local_1c = local_1c + local_14;
    iVar2 = *(int *)((int)this + 0x140);
    local_24 = local_1c - local_8;
    local_18 = ABS(local_24);
    local_20 = local_24;
    uVar10 = FUN_006bc496();
    if ((uint)uVar10 <= (uint)((iVar5 - iVar2) / 0x70) >> 1) {
      if (local_20 <= 0.0) {
        uVar10 = FUN_006bc496();
        fVar3 = (float)((int)uVar10 + 1);
        local_1c = 7.00649e-45;
        if ((uint)fVar3 < 6) {
          local_1c = fVar3;
        }
        fVar3 = 0.0;
        if (local_1c != 0.0) {
          do {
            puVar4 = (undefined4 *)FUN_00418b74(this,(int)param_1);
            iVar5 = (int)puVar4 * 0x70 + *(int *)((int)this + 0x140);
            fVar9 = (*(float *)(iVar5 + 0x28) * ((float)local_2c - *(float *)(iVar5 + 0x18)) +
                    *(float *)(iVar5 + 0x20) * (local_34 - *(float *)(iVar5 + 0x10))) /
                    *(float *)(iVar5 + 0x34);
            if (1.0 <= fVar9) break;
            fVar3 = (float)((int)fVar3 + 1);
            local_c = 1;
            local_10 = (undefined4 *)0x1;
            param_1 = puVar4;
            local_14 = fVar9;
          } while ((uint)fVar3 < (uint)local_1c);
        }
      }
      else {
        uVar10 = FUN_006bc496();
        fVar3 = (float)((int)uVar10 + 1);
        local_1c = 7.00649e-45;
        if ((uint)fVar3 < 6) {
          local_1c = fVar3;
        }
        fVar3 = 0.0;
        if (local_1c != 0.0) {
          do {
            puVar4 = (undefined4 *)FUN_00418b74(this,(int)param_1);
            iVar5 = (int)puVar4 * 0x70 + *(int *)((int)this + 0x140);
            fVar9 = (*(float *)(iVar5 + 0x28) * ((float)local_2c - *(float *)(iVar5 + 0x18)) +
                    *(float *)(iVar5 + 0x20) * (local_34 - *(float *)(iVar5 + 0x10))) /
                    *(float *)(iVar5 + 0x34);
            if (fVar9 <= 0.0) break;
            fVar3 = (float)((int)fVar3 + 1);
            local_c = 1;
            local_10 = (undefined4 *)0x1;
            param_1 = puVar4;
            local_14 = fVar9;
          } while ((uint)fVar3 < (uint)local_1c);
        }
      }
    }
  } while (local_c != 0);
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  FUN_0049203e(fVar3 + local_14);
  fVar3 = (float)puVar1[2];
  if (fVar3 != local_8) {
    FUN_004913a4((void *)*puVar1,local_8,fVar3,1);
    fVar9 = fVar3;
    FUN_004913a4((void *)*puVar1,local_8,(float)puVar1[2],2);
    local_1c = 1.4013e-45;
    if (fVar9 <= fVar3) {
      local_1c = 2.8026e-45;
    }
    for (local_10 = (undefined4 *)*param_2; local_10 != (undefined4 *)param_2[1];
        local_10 = local_10 + 3) {
      local_14 = (float)puVar1[2];
      local_30 = (code *)*local_10;
      param_1 = (undefined4 *)local_10[1];
      local_28 = local_10[2];
      uVar6 = local_28 & (uint)local_1c;
      uVar8 = 0;
      local_18 = local_8;
      local_2c = param_1;
      if (uVar6 == 1) {
        if (local_14 < local_8) {
          if ((float)param_1 <= local_14) {
            iVar5 = FUN_005c1060((int *)*puVar1);
            fVar3 = (float)iVar5;
            if (iVar5 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            param_1 = (undefined4 *)(fVar3 + (float)local_2c);
          }
          local_24 = (float)FUN_005c1060((int *)*puVar1);
          fVar3 = (float)(int)local_24;
          if ((int)local_24 < 0) {
            fVar3 = fVar3 + 4.2949673e+09;
          }
          local_14 = fVar3 + local_14;
        }
        if ((local_8 < (float)param_1) && ((float)param_1 <= local_14)) {
          uVar8 = 1;
        }
      }
      if (uVar6 == 2) {
        if (local_8 < local_14) {
          if ((float)param_1 <= local_8) {
            local_24 = (float)FUN_005c1060((int *)*puVar1);
            fVar3 = (float)(int)local_24;
            if ((int)local_24 < 0) {
              fVar3 = fVar3 + 4.2949673e+09;
            }
            param_1 = (undefined4 *)(fVar3 + (float)param_1);
          }
          local_24 = (float)FUN_005c1060((int *)*puVar1);
          local_18 = (float)(int)local_24;
          if ((int)local_24 < 0) {
            local_18 = local_18 + 4.2949673e+09;
          }
          local_18 = local_18 + local_8;
        }
        if ((local_14 < (float)param_1) && ((float)param_1 <= local_18)) {
          uVar8 = uVar8 | 2;
        }
      }
      if (uVar8 != 0) {
        (*local_30)();
      }
    }
  }
  return;
}

