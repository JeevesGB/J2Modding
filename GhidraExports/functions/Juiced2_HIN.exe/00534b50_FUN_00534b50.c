// FUN_00534b50 at 00534b50

int FUN_00534b50(uint param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  uint uVar6;
  uint local_c;
  
  uVar5 = param_1;
  if (param_1 == 0) {
    iVar2 = FUN_00534d50();
    return iVar2;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    iVar2 = FUN_0056e300(param_1 * 0x30,0x10,0,0,piVar3);
    uVar1 = (unaff_ESI[1] - *unaff_ESI) / 0x30;
    if (*unaff_ESI != 0) {
      local_c = uVar1;
      if (param_1 <= uVar1) {
        local_c = param_1;
      }
      if (local_c != 0) {
        param_1 = 0;
        iVar4 = iVar2;
        do {
          if (iVar4 != 0) {
            FUN_00534da0((int *)(*unaff_ESI + param_1));
          }
          param_1 = param_1 + 0x30;
          iVar4 = iVar4 + 0x30;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar4 = unaff_ESI[1] - *unaff_ESI >> 0x1f;
      uVar6 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x30 + iVar4 != iVar4) {
        iVar4 = 0;
        do {
          FUN_005357f0((LPCRITICAL_SECTION)(*unaff_ESI + iVar4));
          uVar6 = uVar6 + 1;
          iVar4 = iVar4 + 0x30;
        } while (uVar6 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x30));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar2;
    unaff_ESI[1] = uVar1 * 0x30 + iVar2;
    unaff_ESI[2] = uVar5;
  }
  else {
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x30)) {
      iVar2 = param_1 * 0x30;
      do {
        FUN_005357f0((LPCRITICAL_SECTION)(*unaff_ESI + iVar2));
        uVar5 = uVar5 + 1;
        iVar2 = iVar2 + 0x30;
      } while (uVar5 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x30));
    }
    iVar4 = unaff_ESI[1] - *unaff_ESI;
    iVar2 = iVar4 * 0x2aaaaaab;
    if (param_1 < (uint)(iVar4 / 0x30)) {
      unaff_ESI[1] = param_1 * 0x30 + *unaff_ESI;
      return iVar2;
    }
  }
  return iVar2;
}

