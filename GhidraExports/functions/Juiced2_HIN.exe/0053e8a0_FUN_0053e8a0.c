// FUN_0053e8a0 at 0053e8a0

/* WARNING: Variable defined which should be unmapped: param_1 */

uint FUN_0053e8a0(uint param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_EDI;
  bool bVar6;
  bool bVar7;
  int local_14;
  int *local_10;
  uint local_c;
  int local_8;
  uint local_4;
  
  if (param_1 == 0) {
    uVar2 = FUN_0053eb10(unaff_EDI);
    return uVar2;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar3 = FUN_00571db0();
    local_8 = FUN_0056e300(param_1 * 0x30,0x10,0,0,piVar3);
    local_4 = (unaff_EDI[1] - *unaff_EDI) / 0x30;
    if (*unaff_EDI != 0) {
      iVar5 = local_8;
      uVar2 = local_4;
      if (param_1 <= local_4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar5 != 0) {
          FUN_0053e7e0();
        }
        iVar5 = iVar5 + 0x30;
      }
      iVar5 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      local_c = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x30 + iVar5 != iVar5) {
        local_14 = 0;
        do {
          iVar5 = *(int *)(local_14 + 0x20 + *unaff_EDI);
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
              puVar4 = FUN_0057c460();
              FUN_00571cb0((void *)*puVar4,(int *)&local_10,iVar5);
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
          local_14 = local_14 + 0x30;
          local_c = local_c + 1;
        } while (local_c < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x30));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = local_8;
    unaff_EDI[2] = param_1;
    unaff_EDI[1] = local_4 * 0x30 + local_8;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x30)) {
      iVar5 = param_1 * 0x30;
      uVar2 = param_1;
      do {
        iVar1 = *(int *)(iVar5 + 0x20 + *unaff_EDI);
        if (iVar1 != 0) {
          FUN_0056e3b0(iVar1);
        }
        uVar2 = uVar2 + 1;
        iVar5 = iVar5 + 0x30;
      } while (uVar2 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x30));
    }
    iVar5 = unaff_EDI[1] - *unaff_EDI;
    local_4 = iVar5 * 0x2aaaaaab;
    if (param_1 < (uint)(iVar5 / 0x30)) {
      unaff_EDI[1] = param_1 * 0x30 + *unaff_EDI;
      return local_4;
    }
  }
  return local_4;
}

