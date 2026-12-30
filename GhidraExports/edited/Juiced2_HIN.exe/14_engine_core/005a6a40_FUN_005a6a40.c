// FUN_005a6a40 at 005a6a40

/* WARNING: Variable defined which should be unmapped: param_1 */

int FUN_005a6a40(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *unaff_EDI;
  bool bVar6;
  bool bVar7;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  if (param_1 == 0) {
    iVar1 = FUN_005a6fa0(unaff_EDI);
    return iVar1;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar2 = FUN_00571db0();
    local_8 = FUN_0056e300(param_1 * 0x3c,0x10,0,0,piVar2);
    local_4 = (unaff_EDI[1] - *unaff_EDI) / 0x3c;
    if (*unaff_EDI != 0) {
      iVar1 = local_8;
      uVar5 = local_4;
      if (param_1 <= local_4) {
        uVar5 = param_1;
      }
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        if (iVar1 != 0) {
          FUN_005a68d0();
        }
        iVar1 = iVar1 + 0x3c;
      }
      iVar1 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      local_c = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x3c + iVar1 != iVar1) {
        local_14 = 0;
        do {
          iVar1 = *(int *)(local_14 + 0x2c + *unaff_EDI);
          if (iVar1 != 0) {
            bVar6 = DAT_007a0b9c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_007abfa0);
            }
            if (iVar1 != 0) {
              bVar7 = DAT_007a0b9c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_007abfa0);
              }
              puVar3 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar3,(int *)&local_10,iVar1);
              if (bVar7) {
                LeaveCriticalSection(DAT_007abfa0);
              }
              (**(code **)(*local_10 + 0x30))(iVar1);
              local_10 = (int *)0x0;
              FUN_00574ba0();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_007abfa0);
            }
          }
          local_14 = local_14 + 0x3c;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x3c));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    iVar1 = local_8 + local_4 * 0x3c;
    *unaff_EDI = local_8;
    unaff_EDI[2] = param_1;
    unaff_EDI[1] = iVar1;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x3c)) {
      iVar1 = param_1 * 0x3c;
      uVar5 = param_1;
      do {
        iVar4 = *(int *)(iVar1 + 0x2c + *unaff_EDI);
        if (iVar4 != 0) {
          FUN_0056e3b0(iVar4);
        }
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 0x3c;
      } while (uVar5 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x3c));
    }
    iVar4 = unaff_EDI[1] - *unaff_EDI;
    iVar1 = iVar4 * -0x77777777;
    if (param_1 < (uint)(iVar4 / 0x3c)) {
      iVar1 = *unaff_EDI + param_1 * 0x3c;
      unaff_EDI[1] = iVar1;
      return iVar1;
    }
  }
  return iVar1;
}

