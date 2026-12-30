// FUN_00693560 at 00693560

/* WARNING: Variable defined which should be unmapped: param_1 */

void FUN_00693560(uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *unaff_EDI;
  uint local_c;
  
  if (param_1 == 0) {
    FUN_00694830(unaff_EDI);
    return;
  }
  if ((uint)unaff_EDI[2] < param_1) {
    piVar1 = FUN_00571db0();
    puVar2 = (undefined4 *)FUN_0056e300(param_1 * 0x98,0x10,0,0,piVar1);
    uVar5 = (unaff_EDI[1] - *unaff_EDI) / 0x98;
    if (*unaff_EDI != 0) {
      local_c = uVar5;
      if (param_1 <= uVar5) {
        local_c = param_1;
      }
      if (local_c != 0) {
        iVar6 = 0;
        puVar3 = puVar2;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            FUN_00692b10(puVar3,(undefined4 *)(*unaff_EDI + iVar6));
          }
          iVar6 = iVar6 + 0x98;
          puVar3 = puVar3 + 0x26;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      iVar6 = unaff_EDI[1] - *unaff_EDI >> 0x1f;
      uVar4 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x98 + iVar6 != iVar6) {
        do {
          FUN_006809c0();
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x98));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = (int)puVar2;
    unaff_EDI[1] = (int)(puVar2 + uVar5 * 0x26);
    unaff_EDI[2] = param_1;
  }
  else {
    uVar5 = param_1;
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x98)) {
      do {
        FUN_006809c0();
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x98));
    }
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x98)) {
      unaff_EDI[1] = param_1 * 0x98 + *unaff_EDI;
      return;
    }
  }
  return;
}

