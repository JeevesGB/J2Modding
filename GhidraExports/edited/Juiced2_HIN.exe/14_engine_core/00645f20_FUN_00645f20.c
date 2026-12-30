// FUN_00645f20 at 00645f20

/* WARNING: Variable defined which should be unmapped: param_1 */

uint FUN_00645f20(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int *unaff_EDI;
  bool bVar8;
  bool bVar9;
  int local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  uint local_4;
  
  if (param_1 == 0) {
    uVar3 = FUN_006458d0(unaff_EDI);
    return uVar3;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar4 = FUN_00571db0();
    local_10 = FUN_0056e300(param_1 * 0xb0,0x10,0,0,piVar4);
    iVar6 = unaff_EDI[1] - *unaff_EDI;
    uVar3 = iVar6 * 0x2e8ba2e9;
    uVar7 = iVar6 / 0xb0;
    if (*unaff_EDI != 0) {
      iVar6 = local_10;
      uVar3 = param_1;
      local_c = uVar7;
      if (uVar7 < param_1) {
        uVar3 = uVar7;
      }
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        if (iVar6 != 0) {
          FUN_00644840();
        }
        iVar6 = iVar6 + 0xb0;
      }
      iVar6 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      local_14 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0xb0 + iVar6 != iVar6) {
        local_20 = 0;
        do {
          iVar6 = *unaff_EDI;
          iVar1 = *(int *)(iVar6 + local_20 + 0x9c);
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
          iVar6 = *(int *)(iVar6 + local_20 + 0x8c);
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
          local_20 = local_20 + 0xb0;
          local_14 = local_14 + 1;
          uVar7 = local_c;
        } while (local_14 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0xb0));
      }
      uVar3 = FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = local_10;
    unaff_EDI[1] = uVar7 * 0xb0 + local_10;
    unaff_EDI[2] = param_1;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0xb0)) {
      iVar6 = param_1 * 0xb0;
      uVar3 = param_1;
      do {
        iVar1 = *unaff_EDI;
        iVar2 = *(int *)(iVar1 + 0x9c + iVar6);
        if (iVar2 != 0) {
          FUN_0056e3b0(iVar2);
        }
        iVar1 = *(int *)(iVar1 + iVar6 + 0x8c);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar3 = uVar3 + 1;
        iVar6 = iVar6 + 0xb0;
      } while (uVar3 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0xb0));
    }
    uVar3 = param_1;
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0xb0)) {
      uVar3 = param_1 * 0xb0 + *unaff_EDI;
      unaff_EDI[1] = uVar3;
      return uVar3;
    }
  }
  return uVar3;
}

