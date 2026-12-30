// FUN_004c9e6d at 004c9e6d

void FUN_004c9e6d(void)

{
  int *piVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 local_34 [16];
  int local_24;
  int *local_20;
  int local_1c;
  uint local_14;
  int local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(DAT_007992a8 + 0x34) != 0) {
    return;
  }
  if ((DAT_007a09f8 == 0) && (bVar2 = FUN_004c6e86(), CONCAT31(extraout_var,bVar2) == 0)) {
    return;
  }
  local_8 = 3;
  piVar3 = (int *)FUN_004c9916();
  if (*piVar3 != 0) {
    local_14 = 0;
    local_8 = 7;
    if (DAT_007a9548 != 0) {
      local_c = (undefined4 *)0x0;
      local_8 = 0xf;
      if (*(int *)(DAT_007a9548 + 0x178) != 0) {
        bVar2 = false;
        goto LAB_004c9edf;
      }
    }
  }
  bVar2 = true;
LAB_004c9edf:
  if (((local_8 & 8) != 0) && (local_8 = local_8 & 0xfffffff7, local_c != (undefined4 *)0x0)) {
    FUN_0056f0d0();
  }
  if (((local_8 & 4) != 0) && (local_8 = local_8 & 0xfffffffb, local_14 != 0)) {
    FUN_0056f0d0();
  }
  if (((local_8 & 2) != 0) && (local_8 = local_8 & 0xfffffffd, local_10 != 0)) {
    FUN_0056f0d0();
    local_10 = 0;
  }
  if ((local_8 & 1) != 0) {
    local_8 = local_8 & 0xfffffffe;
  }
  if (!bVar2) {
    uVar10 = 0;
    local_c = (undefined4 *)0x0;
    if ((DAT_007a92fc - DAT_007a92f8) / 0xb8 != 0) {
      do {
        iVar4 = FUN_004c6159((undefined4 *)0xb8);
        local_8 = local_8 | 0x10;
        FUN_004c5f04();
        iVar5 = FUN_005915a0();
        if ((iVar5 == 0) || (iVar4 = FUN_004c6275(iVar4), iVar4 != 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if ((local_8 & 0x10) != 0) {
          local_8 = local_8 & 0xffffffef;
        }
        if (bVar2) {
          local_c = (undefined4 *)((int)local_c + 1);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)((DAT_007a92fc - DAT_007a92f8) / 0xb8));
    }
    if ((1 < DAT_00798cb4 + (int)local_c) && (*(int *)(DAT_007a08e8 + 0x41c) != 0xb)) {
      local_20 = (int *)0x0;
      local_24 = 0;
      local_1c = 0;
      local_c = (undefined4 *)FUN_004c6159(local_c);
      FUN_0042a6cb(&local_c);
      puVar9 = (undefined4 *)0x1;
      local_c = (undefined4 *)0x1;
      if (1 < (uint)((DAT_007a92fc - DAT_007a92f8) / 0xb8)) {
        do {
          local_10 = FUN_004c6159(puVar9);
          local_8 = local_8 | 0x20;
          FUN_004c5f04();
          iVar4 = FUN_005915a0();
          if ((iVar4 == 0) || (iVar4 = FUN_004c6275(local_10), iVar4 != 0)) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          iVar4 = local_24;
          if ((local_8 & 0x20) != 0) {
            local_8 = local_8 & 0xffffffdf;
          }
          if (!bVar2) {
            uVar10 = 0;
            local_14 = (int)local_20 - local_24 >> 2;
            if (local_14 != 0) {
LAB_004ca06b:
              puVar6 = (uint *)FUN_004c6221(*(int *)(iVar4 + uVar10 * 4));
              uVar7 = *puVar6;
              puVar6 = (uint *)FUN_004c6221(local_10);
              if (*puVar6 <= uVar7) goto code_r0x004ca081;
              if (local_20 == (int *)(iVar4 + local_1c * 4)) {
                uVar7 = ((uint)(local_1c * 3) >> 1) + 1;
                if (local_1c == 0) {
                  uVar7 = 1;
                }
                FUN_00499865(uVar7);
                iVar4 = local_24;
              }
              piVar3 = (int *)(iVar4 + ((int)(uVar10 << 2) >> 2) * 4);
              piVar8 = local_20;
              while (piVar1 = piVar8, piVar8 = piVar1 + -1, piVar3 <= piVar8) {
                if (piVar8 != (int *)0xfffffffc) {
                  *piVar1 = *piVar8;
                }
              }
              if (piVar3 != (int *)0x0) {
                *piVar3 = local_10;
              }
              local_20 = local_20 + 1;
              goto LAB_004ca099;
            }
LAB_004ca087:
            FUN_0042a6cb(&local_10);
          }
LAB_004ca099:
          puVar9 = (undefined4 *)0xb8;
          local_c = (undefined4 *)((int)local_c + 1);
        } while (local_c < (undefined4 *)((DAT_007a92fc - DAT_007a92f8) / 0xb8));
      }
      uVar10 = 0;
      local_14 = (int)local_20 - local_24 >> 2;
      if (local_14 != 0) {
        do {
          FUN_00586400(0xffff0001);
          FUN_00586430((void *)0x1000800a,DAT_00798cb4 + uVar10,(int)(DAT_00798cb4 + uVar10) >> 0x1f
                      );
          iVar4 = FUN_004c6020(*(int *)(local_24 + uVar10 * 4));
          FUN_004f1feb(iVar4 * 0x78 + 4 + DAT_007992b8);
          FUN_00586470();
          FUN_005864a0();
          FUN_005868c0();
          local_10 = *(int *)(DAT_007a9548 + 0x178);
          FUN_004c9916();
          FUN_004c5f04();
          FUN_0058ff40(local_34,local_10 + 0xe0);
          if (local_c != (undefined4 *)0x0) {
            FUN_0056f0d0();
            local_c = (undefined4 *)0x0;
          }
          FUN_004cb01e();
          FUN_004c9d22();
          uVar10 = uVar10 + 1;
        } while (uVar10 < local_14);
      }
      if (local_24 != 0) {
        FUN_0056e3b0(local_24);
      }
    }
  }
  return;
code_r0x004ca081:
  uVar10 = uVar10 + 1;
  if (local_14 <= uVar10) goto LAB_004ca087;
  goto LAB_004ca06b;
}

