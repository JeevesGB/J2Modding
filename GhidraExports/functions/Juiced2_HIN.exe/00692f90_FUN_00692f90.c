// FUN_00692f90 at 00692f90

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_00692f90(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  uint local_c;
  
  if (param_1 == 0) {
    FUN_00691e00(unaff_EDI);
    return;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar1 = FUN_00571db0();
    iVar2 = FUN_0056e300(param_1 * 0x130,0x10,0,0,piVar1);
    uVar5 = (unaff_EDI[1] - *unaff_EDI) / 0x130;
    if (*unaff_EDI != 0) {
      local_c = uVar5;
      if (param_1 <= uVar5) {
        local_c = param_1;
      }
      if (local_c != 0) {
        iVar6 = 0;
        iVar3 = iVar2;
        do {
          if (iVar3 != 0) {
            FUN_0067daa0((undefined4 *)(*unaff_EDI + iVar6));
          }
          iVar6 = iVar6 + 0x130;
          iVar3 = iVar3 + 0x130;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar3 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      uVar4 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x130 + iVar3 != iVar3) {
        do {
          FUN_0067d940();
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x130));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar2;
    unaff_EDI[1] = uVar5 * 0x130 + iVar2;
    unaff_EDI[2] = param_1;
  }
  else {
    uVar5 = param_1;
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x130)) {
      do {
        FUN_0067d940();
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x130));
    }
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x130)) {
      unaff_EDI[1] = param_1 * 0x130 + *unaff_EDI;
      return;
    }
  }
  return;
}

