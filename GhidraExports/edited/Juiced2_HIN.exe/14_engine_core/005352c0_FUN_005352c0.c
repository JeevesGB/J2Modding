// FUN_005352c0 at 005352c0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_005352c0(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int extraout_ECX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  bool bVar7;
  bool bVar8;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  if (param_1 == 0) {
    FUN_005351b0(unaff_EDI);
    return;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar1 = FUN_00571db0();
    local_8 = FUN_0056e300(param_1 * 0x48,0x10,0,0,piVar1);
    iVar3 = unaff_EDI[1] - *unaff_EDI;
    local_4 = iVar3 / 0x48;
    if (*unaff_EDI != 0) {
      uVar5 = local_4;
      if (param_1 <= local_4) {
        uVar5 = param_1;
      }
      if (uVar5 != 0) {
        iVar4 = 0;
        iVar6 = local_8;
        do {
          if (iVar6 != 0) {
            FUN_00535520(iVar3,(int *)(*unaff_EDI + iVar4));
            iVar3 = extraout_ECX;
          }
          iVar4 = iVar4 + 0x48;
          iVar6 = iVar6 + 0x48;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      iVar3 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      local_c = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x48 + iVar3 != iVar3) {
        local_14 = 0;
        do {
          iVar3 = *(int *)(*unaff_EDI + local_14);
          if (iVar3 != 0) {
            bVar7 = DAT_007a0b9c != 0;
            if (bVar7) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar3 != 0) {
              bVar8 = DAT_007a0b9c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar2 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar2,(int *)&local_10,iVar3);
              if (bVar8) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar3);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar7) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0x48;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x48));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = local_8;
    unaff_EDI[1] = local_8 + local_4 * 0x48;
    unaff_EDI[2] = param_1;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x48)) {
      iVar3 = param_1 * 0x48;
      uVar5 = param_1;
      do {
        if (*(int *)(*unaff_EDI + iVar3) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar3));
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 0x48;
      } while (uVar5 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x48));
    }
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x48)) {
      unaff_EDI[1] = *unaff_EDI + param_1 * 0x48;
      return;
    }
  }
  return;
}

