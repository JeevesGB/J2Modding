// FUN_0049aa6a at 0049aa6a

void __fastcall FUN_0049aa6a(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_ECX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piStack_34;
  int *local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  int *local_14;
  int local_10;
  undefined4 local_c;
  
  if (((*(int **)(param_1 + 0x20))[5] == 0) || ((*(byte *)(param_1 + 4) & 2) == 0)) {
    iVar5 = 0;
  }
  else {
    iVar5 = 1;
  }
  local_c = *(undefined4 *)(param_1 + 0x14);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf9;
  local_30 = (int *)0x0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar2 = **(int **)(param_1 + 0x20);
  puVar3 = *(undefined4 **)(iVar2 + 0x310);
  puVar4 = (undefined4 *)*puVar3;
  local_28 = 3.4028235e+38;
  local_20 = *(float *)(iVar2 + 0x270) * 0.5;
  local_10 = iVar5;
  for (; puVar4 != puVar3; puVar4 = (undefined4 *)*puVar4) {
    local_14 = (int *)puVar4[2];
    if ((local_14[10] != 0) && (local_24 = (float)local_14[9], local_24 < local_28)) {
      local_18 = ((float)local_14[2] + (float)local_14[4]) - *(float *)(iVar2 + 0x2b8);
      fVar7 = ((float)local_14[3] + (float)local_14[4]) - *(float *)(iVar2 + 0x2b8);
      local_1c = fVar7;
      FUN_0048b49e(iVar5);
      fVar9 = local_24;
      fVar8 = local_24;
      FUN_00490eb9();
      fVar9 = fVar7 * fVar9 * 100.0;
      iVar5 = extraout_ECX;
      if ((-0.0 - local_20 <= fVar9 + local_1c) && (fVar9 + local_18 <= local_20)) {
        local_30 = local_14;
        local_28 = fVar8;
      }
    }
  }
  fVar8 = (*(float *)(iVar2 + 0x2c0) - 13.41) * 0.074571215;
  fVar9 = 0.0;
  if ((0.0 <= fVar8) && (fVar9 = fVar8, 1.0 < fVar8)) {
    fVar9 = 1.0;
  }
  if (((local_30 != (int *)0x0) && (local_28 < fVar9 * 1.3 + 0.5)) &&
     (pfVar1 = (float *)(*(int *)(param_1 + 0x20) + 0x28), *pfVar1 <= 0.35 && *pfVar1 != 0.35)) {
    fVar6 = (float10)(**(code **)(*local_30 + 0x1c))(&local_24);
    local_18 = (float)fVar6;
    if (local_28 < -2.235) {
      fVar9 = *(float *)(*(int *)(*(int *)(iVar2 + 0x14) + 0x1a8) + 0xe88);
      if (4.47 < fVar9) {
        fVar6 = (float10)(**(code **)(*piStack_34 + 0x34))();
        local_24 = (float)((fVar6 * (float10)0.01) / (float10)fVar9);
        if (0.0 <= local_24) {
          fVar8 = local_24;
          if (5.0 < local_24) {
            fVar8 = 5.0;
          }
        }
        else {
          fVar8 = 0.0;
        }
        fVar7 = local_18 - fVar8;
        if (local_18 - fVar8 <= DAT_0078b774) {
          fVar7 = DAT_0078b774;
        }
        local_18 = local_28 / fVar7 + fVar9;
        if (local_14 == (int *)0x0) {
          FUN_00488dfe();
        }
        else {
          FUN_00488e96(local_10);
        }
        *(float *)(param_1 + 0x14) = fVar7;
        *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
      }
      fVar6 = (float10)(**(code **)(*piStack_34 + 0x20))();
      iVar5 = *(int *)(param_1 + 0x20);
      if ((*(int *)(iVar5 + 0x48) == 0) || ((float)fVar6 < *(float *)(iVar5 + 0x4c))) {
        *(float *)(iVar5 + 0x4c) = (float)fVar6;
        *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x48) = 1;
      }
    }
  }
  return;
}

