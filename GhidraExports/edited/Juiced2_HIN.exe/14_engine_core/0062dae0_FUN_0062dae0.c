// FUN_0062dae0 at 0062dae0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_0062dae0(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *unaff_EDI;
  bool bVar7;
  int local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_4;
  
  if (param_1 == 0) {
    FUN_0062d620(unaff_EDI);
    return;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar2 = FUN_00571db0();
    local_c = FUN_0056e300(param_1 * 0x44,0x10,0,0,piVar2);
    local_10 = (unaff_EDI[1] - *unaff_EDI) / 0x44;
    if (*unaff_EDI != 0) {
      uVar6 = local_10;
      if (param_1 <= local_10) {
        uVar6 = param_1;
      }
      if (uVar6 != 0) {
        iVar5 = 0;
        iVar4 = local_c;
        do {
          if (iVar4 != 0) {
            FUN_0062d740((undefined4 *)(*unaff_EDI + iVar5));
          }
          iVar5 = iVar5 + 0x44;
          iVar4 = iVar4 + 0x44;
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      iVar4 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      local_14 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x44 + iVar4 != iVar4) {
        local_1c = 0;
        do {
          iVar4 = *unaff_EDI;
          iVar5 = *(int *)(iVar4 + local_1c + 0x20);
          if (iVar5 != 0) {
            bVar7 = DAT_007a0b9c != 0;
            if (bVar7) {
              EnterCriticalSection(DAT_007abfa0);
            }
            local_4 = (uint)bVar7;
            if (iVar5 != 0) {
              bVar7 = DAT_007a0b9c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_18,iVar5);
              if (bVar7) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_18 + 0x30))(iVar5);
              local_18 = (int *)0x0;
              FUN_00574ba0();
            }
            if (local_4 != 0) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          FUN_0062d4c0((int *)(iVar4 + local_1c + 0xc));
          local_1c = local_1c + 0x44;
          local_14 = local_14 + 1;
        } while (local_14 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x44));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = local_c;
    unaff_EDI[2] = param_1;
    unaff_EDI[1] = local_c + local_10 * 0x44;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x44)) {
      iVar4 = param_1 * 0x44;
      uVar6 = param_1;
      do {
        iVar5 = *unaff_EDI;
        iVar1 = *(int *)(iVar5 + 0x20 + iVar4);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        FUN_0062d4c0((int *)(iVar5 + iVar4 + 0xc));
        uVar6 = uVar6 + 1;
        iVar4 = iVar4 + 0x44;
      } while (uVar6 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x44));
    }
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x44)) {
      unaff_EDI[1] = *unaff_EDI + param_1 * 0x44;
      return;
    }
  }
  return;
}

