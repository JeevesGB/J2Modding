// FUN_0095fd5a at 0095fd5a

void __thiscall FUN_0095fd5a(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_34;
  float local_30;
  undefined4 uStack_2c;
  float local_28;
  float local_24;
  uint local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  local_20 = (uint)(*(int *)(param_1 + 0xa4) == 0);
  if (((param_2 != 0) && (iVar4 = *(int *)(param_1 + 0xf0), -1 < iVar4)) &&
     (iVar4 < *(int *)(param_1 + 0xec))) {
    *(int *)(param_1 + 0xec) = iVar4;
  }
  iVar4 = FUN_0095f6be(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0));
  if (iVar4 < 0) {
    return;
  }
  FUN_00957350(&local_18,&local_1c);
  if (local_20 == 0) {
    local_10 = (local_18 - *(float *)(param_1 + 0x94)) - *(float *)(param_1 + 0x8c);
  }
  else {
    local_10 = (local_1c - *(float *)(param_1 + 0x98)) - *(float *)(param_1 + 0x90);
  }
  local_18 = *(float *)(param_1 + 0xec);
  local_8 = 0.0;
  local_1c = 0.0;
  local_c = 0;
  if ((int)local_18 < *(int *)(param_1 + 0xf4)) {
    piVar1 = (int *)(param_1 + 0xc0);
    do {
      uVar3 = local_20;
      iVar4 = (((*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 0xec)) + (int)local_18) %
              *(int *)(param_1 + 0xc4)) * 0x14;
      local_28 = *(float *)(iVar4 + 4 + *piVar1);
      local_24 = *(float *)(iVar4 + 8 + *piVar1);
      local_14 = local_28;
      if (local_20 != 0) {
        local_14 = local_24;
      }
      fVar2 = local_14 + local_8;
      if (fVar2 <= local_10) {
        if (local_c == *(int *)(param_1 + 0xb0)) {
          if ((local_1c != 0.0) || (param_2 == 0)) break;
          if (local_20 == 0) {
            fVar2 = *(float *)((*(int *)(param_1 + 0xcc) % *(int *)(param_1 + 0xc4)) * 0x14 + 4 +
                              *piVar1);
          }
          else {
            fVar2 = *(float *)((*(int *)(param_1 + 0xcc) % *(int *)(param_1 + 0xc4)) * 0x14 + 8 +
                              *piVar1);
          }
          local_8 = local_8 - fVar2;
          if (0 < local_c) {
            if (local_20 == 0) {
              fVar2 = *(float *)(param_1 + 0x58);
            }
            else {
              fVar2 = *(float *)(param_1 + 0x54);
            }
            local_8 = local_8 - fVar2;
            if (local_8 < 0.0) {
              local_8 = 0.0;
            }
          }
          local_c = local_c + -1;
          *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
          FUN_00959c05();
        }
      }
      else {
        if ((local_1c != 0.0) || (param_2 == 0)) break;
        if (local_14 <= local_10) {
          while (local_10 < fVar2) {
            iVar4 = (*(int *)(param_1 + 0xcc) % *(int *)(param_1 + 0xc4)) * 0x14;
            if (uVar3 == 0) {
              fVar2 = *(float *)(iVar4 + 4 + *piVar1);
            }
            else {
              fVar2 = *(float *)(iVar4 + 8 + *piVar1);
            }
            local_8 = local_8 - fVar2;
            if (0 < local_c) {
              if (uVar3 == 0) {
                fVar2 = *(float *)(param_1 + 0x58);
              }
              else {
                fVar2 = *(float *)(param_1 + 0x54);
              }
              local_8 = local_8 - fVar2;
              if (local_8 < 0.0) {
                local_8 = 0.0;
              }
            }
            local_c = local_c + -1;
            *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + 1;
            FUN_00959c05();
            fVar2 = local_14 + local_8;
          }
        }
        else {
          local_8 = 0.0;
          *(float *)(param_1 + 0xec) = local_18;
          local_c = 0;
        }
      }
      local_c = local_c + 1;
      if (uVar3 == 0) {
        fVar2 = *(float *)(param_1 + 0x58) + local_28;
      }
      else {
        fVar2 = *(float *)(param_1 + 0x54) + local_24;
      }
      local_8 = fVar2 + local_8;
      if (((*(int *)(param_1 + 200) == 0) ||
          (*(int *)((*(int *)(param_1 + 0xcc) % *(int *)(param_1 + 0xc4)) * 0x14 + *piVar1) !=
           *(int *)(param_1 + 0xec))) &&
         (iVar4 = FUN_0095f6be(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0)),
         iVar4 < 0)) {
        return;
      }
      if (local_18 == *(float *)(param_1 + 0xf0)) {
        local_1c = 1.4013e-45;
      }
      local_18 = (float)((int)local_18 + 1);
    } while ((int)local_18 < *(int *)(param_1 + 0xf4));
    if (local_c != 0) goto LAB_0096002f;
  }
  if (0 < *(int *)(param_1 + 0xf4)) {
    local_c = 1;
  }
LAB_0096002f:
  local_34 = *(float *)(param_1 + 0x94);
  local_30 = *(float *)(param_1 + 0x98);
  uStack_2c = *(undefined4 *)(param_1 + 0x9c);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xb0)) {
    do {
      if (iVar4 < local_c) {
        FUN_00938f19(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar4 * 4),&local_34);
        iVar5 = ((*(int *)(param_1 + 0xcc) + iVar4) % *(int *)(param_1 + 0xc4)) * 0x14;
        if (local_20 == 0) {
          local_34 = *(float *)(*(int *)(param_1 + 0xc0) + 4 + iVar5) + *(float *)(param_1 + 0x58) +
                     local_34;
        }
        else {
          local_30 = *(float *)(iVar5 + 8 + *(int *)(param_1 + 0xc0)) + *(float *)(param_1 + 0x54) +
                     local_30;
        }
        FUN_00938eb1(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar4 * 4),
                     *(undefined4 *)
                      (*(int *)(param_1 + 0xc0) + 4 +
                      ((*(int *)(param_1 + 0xcc) + iVar4) % *(int *)(param_1 + 0xc4)) * 0x14),
                     *(undefined4 *)
                      (((*(int *)(param_1 + 0xcc) + iVar4) % *(int *)(param_1 + 0xc4)) * 0x14 + 8 +
                      *(int *)(param_1 + 0xc0)));
        uVar7 = 1;
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar4 * 4);
      }
      else {
        uVar7 = 0;
        uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar4 * 4);
      }
      FUN_00942c3e(uVar6,uVar7);
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xb0));
  }
  iVar4 = *(int *)(param_1 + 0xf0);
  iVar5 = *(int *)(param_1 + 0xec);
  if ((iVar4 < iVar5) || (local_c + iVar5 <= iVar4)) {
    *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0xe0) = iVar4 - iVar5;
  }
  return;
}

