// FUN_0053c8a0 at 0053c8a0

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_0053c8a0(uint param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *unaff_ESI;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int local_14;
  int *local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  if (param_1 == 0) {
    FUN_0053c6e0(unaff_ESI);
    return;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar2 = FUN_00571db0();
    local_4 = FUN_0056e300(param_1 << 4,0x10,0,0,piVar2);
    uVar4 = unaff_ESI[1] - *unaff_ESI >> 4;
    if (*unaff_ESI != 0) {
      local_8 = uVar4;
      iVar5 = local_4;
      uVar1 = uVar4;
      if (param_1 <= uVar4) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_0062da80();
          uVar4 = local_8;
        }
        iVar5 = iVar5 + 0x10;
      }
      local_c = 0;
      if (unaff_ESI[1] - *unaff_ESI >> 4 != 0) {
        local_14 = 0;
        do {
          iVar5 = *(int *)(*unaff_ESI + local_14);
          if (iVar5 != 0) {
            bVar6 = DAT_007a0b9c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar5 != 0) {
              bVar7 = DAT_007a0b9c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_10,iVar5);
              if (bVar7) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar5);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0x10;
          local_c = local_c + 1;
          uVar4 = local_8;
        } while (local_c < (uint)(unaff_ESI[1] - *unaff_ESI >> 4));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = local_4;
    unaff_ESI[1] = uVar4 * 0x10 + local_4;
    unaff_ESI[2] = param_1;
  }
  else {
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
      iVar5 = param_1 << 4;
      uVar4 = param_1;
      do {
        if (*(int *)(*unaff_ESI + iVar5) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_ESI + iVar5));
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0x10;
      } while (uVar4 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4));
    }
    if (param_1 < (uint)(unaff_ESI[1] - *unaff_ESI >> 4)) {
      unaff_ESI[1] = param_1 * 0x10 + *unaff_ESI;
      return;
    }
  }
  return;
}

