// FUN_00588390 at 00588390

/* WARNING: Variable defined which should be unmapped: param_1 */

uint FUN_00588390(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *unaff_ESI;
  bool bVar8;
  bool bVar9;
  uint local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_4;
  
  if (param_1 == 0) {
    uVar3 = FUN_00586b20(unaff_ESI);
    return uVar3;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar4 = FUN_00571db0();
    local_10 = (undefined4 *)FUN_0056e300(param_1 * 0x1a0,0x10,0,0,piVar4);
    iVar6 = unaff_ESI[1] - *unaff_ESI;
    uVar3 = iVar6 * 0x4ec4ec4f;
    uVar7 = iVar6 / 0x1a0;
    if (*unaff_ESI != 0) {
      local_20 = param_1;
      if (uVar7 < param_1) {
        local_20 = uVar7;
      }
      local_c = uVar7;
      if (local_20 != 0) {
        iVar6 = 0;
        puVar5 = local_10;
        do {
          if (puVar5 != (undefined4 *)0x0) {
            FUN_00587560(puVar5,(undefined4 *)(*unaff_ESI + iVar6));
          }
          iVar6 = iVar6 + 0x1a0;
          puVar5 = puVar5 + 0x68;
          local_20 = local_20 - 1;
        } while (local_20 != 0);
      }
      iVar6 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      local_14 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x1a0 + iVar6 != iVar6) {
        local_20 = 0;
        do {
          iVar6 = *unaff_ESI;
          iVar1 = *(int *)(iVar6 + local_20 + 0x88);
          if (iVar1 != 0) {
            bVar8 = DAT_007a0b9c != 0;
            if (bVar8) {
              EnterCriticalSection(DAT_007abfa0);
            }
            local_4 = (uint)bVar8;
            if (iVar1 != 0) {
              bVar8 = DAT_007a0b9c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar5 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar5,(int *)&local_1c,iVar1);
              if (bVar8) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_1c + 0x30))(iVar1);
              local_1c = (int *)0x0;
              FUN_00574ba0();
            }
            if (local_4 != 0) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          iVar6 = *(int *)(iVar6 + local_20 + 0x78);
          if (iVar6 != 0) {
            bVar8 = DAT_007a0b9c != 0;
            if (bVar8) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar6 != 0) {
              bVar9 = DAT_007a0b9c != 0;
              if (bVar9) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar5 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar5,(int *)&local_18,iVar6);
              if (bVar9) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_18 + 0x30))(iVar6);
              local_18 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar8) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_20 = local_20 + 0x1a0;
          local_14 = local_14 + 1;
          uVar7 = local_c;
        } while (local_14 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x1a0));
      }
      uVar3 = FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = (int)local_10;
    unaff_ESI[1] = (int)(local_10 + uVar7 * 0x68);
    unaff_ESI[2] = param_1;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x1a0)) {
      iVar6 = param_1 * 0x1a0;
      uVar3 = param_1;
      do {
        iVar1 = *unaff_ESI;
        iVar2 = *(int *)(iVar1 + 0x88 + iVar6);
        if (iVar2 != 0) {
          FUN_0056e3b0(iVar2);
        }
        iVar1 = *(int *)(iVar1 + iVar6 + 0x78);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 0x1a0;
      } while (uVar3 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x1a0));
    }
    uVar3 = param_1;
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x1a0)) {
      uVar3 = param_1 * 0x1a0 + *unaff_ESI;
      unaff_ESI[1] = uVar3;
      return uVar3;
    }
  }
  return uVar3;
}

