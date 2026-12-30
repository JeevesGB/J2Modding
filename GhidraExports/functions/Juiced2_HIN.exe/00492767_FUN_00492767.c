// FUN_00492767 at 00492767

/* WARNING: Removing unreachable block (ram,0x004929f9) */
/* WARNING: Removing unreachable block (ram,0x00492a09) */
/* WARNING: Removing unreachable block (ram,0x00492a15) */
/* WARNING: Removing unreachable block (ram,0x00492a18) */
/* WARNING: Removing unreachable block (ram,0x00492a1e) */
/* WARNING: Removing unreachable block (ram,0x00492a2b) */
/* WARNING: Removing unreachable block (ram,0x00492a3c) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00492767(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  short *psVar11;
  undefined4 extraout_ECX;
  int iVar12;
  int iStack_80;
  undefined4 *puStack_78;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 *local_58;
  int iStack_54;
  int *piStack_50;
  undefined4 *puStack_4c;
  undefined4 uStack_48;
  char local_44 [16];
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&uStack_64;
  param_1[1] = 0x4001;
  *param_1 = CAiTrackFile::vftable;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  local_58 = param_2;
  (**(code **)(*(int *)*param_2 + 0x14))();
  FUN_00499a37(puStack_4c);
  puVar14 = (undefined4 *)0x0;
  if (puStack_4c != (undefined4 *)0x0) {
    do {
      (**(code **)(*(int *)*puStack_60 + 0x14))();
      iVar10 = param_1[8];
      if (param_1[7] == iVar10 * 0x10 + param_1[6]) {
        pvVar6 = (void *)(((uint)(iVar10 * 3) >> 1) + 1);
        if (iVar10 == 0) {
          pvVar6 = (void *)0x1;
        }
        FUN_00499a37(pvVar6);
      }
      puVar2 = (uint *)param_1[7];
      param_1[7] = puVar2 + 4;
      if (puVar2 != (uint *)0x0) {
        *puVar2 = uStack_34;
        puVar2[1] = uStack_30;
        puVar2[2] = uStack_2c;
        puVar2[3] = uStack_28;
      }
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    } while (puVar14 < puStack_4c);
  }
  (**(code **)(*(int *)*puStack_60 + 0x14))();
  FUN_004998ec((uint)local_58);
  puVar13 = (undefined4 *)0x0;
  if (local_58 != (undefined4 *)0x0) {
    do {
      piVar7 = FUN_00571db0();
      puVar8 = (undefined4 *)FUN_0056e300(0x34,0x10,0,0,piVar7);
      if (puVar8 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)0x0;
      }
      else {
        puVar8[1] = 0x4001;
        *puVar8 = CAiTrackFile::CTrackRoute::vftable;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[7] = 0;
        puVar8[6] = 0;
        puVar8[8] = 0;
        puVar8[10] = 0;
        puVar8[0xb] = 0;
      }
      if (puVar8 != (undefined4 *)0x0) {
        if ((puVar8[1] & 0x40000000) != 0) {
          FUN_0056f0d0();
          puVar8 = (undefined4 *)0x0;
        }
        if (puVar8 != (undefined4 *)0x0) {
          LOCK();
          puVar8[1] = puVar8[1] | 0x8000000;
          UNLOCK();
        }
      }
      FUN_00492d4a((int)puVar8,puVar14);
      iVar10 = param_1[4];
      if (param_1[3] == param_1[2] + iVar10 * 4) {
        uVar9 = ((uint)(iVar10 * 3) >> 1) + 1;
        if (iVar10 == 0) {
          uVar9 = 1;
        }
        FUN_004998ec(uVar9);
      }
      puVar3 = (undefined4 *)param_1[3];
      param_1[3] = puVar3 + 1;
      if (puVar3 == (undefined4 *)0x0) {
LAB_00492954:
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0056f0d0();
        }
      }
      else {
        *puVar3 = puVar8;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0056f0c0();
          goto LAB_00492954;
        }
      }
      puVar13 = (undefined4 *)((int)puVar13 + 1);
    } while (puVar13 < local_58);
  }
  (**(code **)(*(int *)*puVar14 + 0x14))();
  puStack_78 = (undefined4 *)0x0;
  if (puStack_4c != (undefined4 *)0x0) {
    do {
      (**(code **)(*(int *)*puVar14 + 0x14))(local_44);
      FUN_005c5f40(extraout_ECX,local_44,(int)&local_58);
      if (iStack_54 != 0) {
        FUN_004802e3(&stack0xffffff94);
        FUN_0044acb6();
        FUN_00499328();
      }
      FUN_004320d2();
      FUN_0042a282((int)&local_58);
      FUN_00499328();
      puStack_78 = (undefined4 *)((int)puStack_78 + 1);
      puVar14 = puVar13;
    } while (puStack_78 < puStack_4c);
  }
  param_1[0xe] = 0;
  (**(code **)(*(int *)*puVar14 + 0x14))(&uStack_48);
  param_1[0xe] = piStack_50;
  puStack_4c = (undefined4 *)0x0;
  uStack_48 = 0;
  iVar10 = (**(code **)(*(int *)*puVar14 + 0x14))(&stack0xffffff90,4);
  if (iVar10 == 4) {
    FUN_0049902b();
    puVar14 = (undefined4 *)0x0;
    iVar10 = iStack_54;
    if (puStack_78 != (undefined4 *)0x0) {
      do {
        (**(code **)(*piStack_50 + 0x14))(iVar10,4);
        puVar14 = (undefined4 *)((int)puVar14 + 1);
        iVar10 = iVar10 + 4;
      } while (puVar14 < puStack_78);
    }
  }
  if (*(int *)(DAT_007992a8 + 0x1c) == 1) {
    FUN_00493647((int)param_1);
  }
  param_1[0x1c] = 0x3dcccccd;
  param_1[0x1d] = 0x3f800000;
  piVar7 = (int *)FUN_00404687(param_1,0);
  if (*piVar7 != 0) {
    iVar10 = 0;
    if (0 < (int)(param_1[3] - param_1[2] & 0xfffffffc)) {
      do {
        iVar4 = *(int *)(param_1[2] + iVar10 * 4);
        if (iVar4 != 0) {
          FUN_0056f0c0();
        }
        iVar5 = *(int *)(iVar4 + 8);
        if (iVar5 != 0) {
          FUN_0056f0c0();
          iVar12 = 0;
          if (0 < (*(int *)(iVar5 + 0x144) - *(int *)(iVar5 + 0x140)) / 0x70) {
            iStack_80 = 0;
            do {
              iVar15 = 6;
              psVar11 = (short *)(*(int *)(*(int *)(iVar4 + 8) + 0x140) + iStack_80 + 0x58);
              do {
                sVar1 = *psVar11;
                if (0.0 < (float)(int)sVar1) {
                  *psVar11 = psVar11[6];
                  psVar11[6] = sVar1;
                }
                psVar11 = psVar11 + 1;
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
              iVar12 = iVar12 + 1;
              iStack_80 = iStack_80 + 0x70;
            } while (iVar12 < (*(int *)(iVar5 + 0x144) - *(int *)(iVar5 + 0x140)) / 0x70);
          }
        }
        FUN_00499328();
        FUN_0056f0d0();
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(param_1[3] - param_1[2]) >> 2);
    }
    FUN_00493087();
    FUN_004930e2((int)param_1);
    FUN_00493318((int)param_1);
    iVar10 = param_1[0x1a];
    uStack_64 = 0;
    puStack_60 = (undefined4 *)0x3;
    if (param_1[0x19] == iVar10 * 0xc + param_1[0x18]) {
      uVar9 = ((uint)(iVar10 * 3) >> 1) + 1;
      if (iVar10 == 0) {
        uVar9 = 1;
      }
      FUN_0042b0f0(param_1 + 0x18,uVar9);
    }
    puVar14 = (undefined4 *)param_1[0x19];
    param_1[0x19] = puVar14 + 3;
    if (puVar14 != (undefined4 *)0x0) {
      *puVar14 = &LAB_0048bcbe;
      puVar14[1] = uStack_64;
      puVar14[2] = puStack_60;
    }
  }
  if (iStack_54 != 0) {
    FUN_0056e3b0(iStack_54);
  }
  __security_check_cookie(uStack_34 ^ (uint)&stack0xffffff74);
  return;
}

