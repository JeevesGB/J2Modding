// FUN_00589420 at 00589420

int FUN_00589420(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int extraout_ECX;
  int iVar6;
  int *unaff_ESI;
  uint local_8;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    unaff_ESI[1] = *unaff_ESI;
    return *unaff_ESI;
  }
  if ((uint)unaff_ESI[2] < param_1) {
    piVar3 = FUN_00571db0();
    iVar4 = FUN_0056e300(param_1 * 0x1e8,0x10,0,0,piVar3);
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    uVar1 = iVar5 / 0x1e8;
    if (*unaff_ESI != 0) {
      local_8 = uVar1;
      if (param_1 <= uVar1) {
        local_8 = param_1;
      }
      if (local_8 != 0) {
        param_1 = 0;
        iVar6 = iVar4;
        do {
          if (iVar6 != 0) {
            FUN_00587890(iVar5,(undefined8 *)(*unaff_ESI + param_1));
            iVar5 = extraout_ECX;
          }
          param_1 = param_1 + 0x1e8;
          iVar6 = iVar6 + 0x1e8;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar4;
    unaff_ESI[1] = uVar1 * 0x1e8 + iVar4;
    unaff_ESI[2] = uVar2;
  }
  else {
    iVar5 = unaff_ESI[1] - *unaff_ESI;
    iVar4 = iVar5 * 0x4325c53f;
    if (param_1 < (uint)(iVar5 / 0x1e8)) {
      unaff_ESI[1] = param_1 * 0x1e8 + *unaff_ESI;
      return iVar4;
    }
  }
  return iVar4;
}

