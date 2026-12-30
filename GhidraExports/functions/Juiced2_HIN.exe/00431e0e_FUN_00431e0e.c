// FUN_00431e0e at 00431e0e

void FUN_00431e0e(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_ESI;
  uint local_8;
  
  uVar3 = param_1;
  if (param_1 == 0) {
    FUN_00431c22();
  }
  else if ((uint)unaff_ESI[2] < param_1) {
    iVar4 = FUN_00401086(param_1 * 0x2c);
    uVar5 = (unaff_ESI[1] - *unaff_ESI) / 0x2c;
    if (*unaff_ESI != 0) {
      iVar1 = iVar4;
      uVar2 = uVar5;
      if (param_1 <= uVar5) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar1 != 0) {
          FUN_00431cfc();
        }
        iVar1 = iVar1 + 0x2c;
      }
      local_8 = 0;
      if ((unaff_ESI[1] - *unaff_ESI) / 0x2c != 0) {
        param_1 = 0;
        do {
          iVar1 = *unaff_ESI;
          FUN_0042a200((int *)(iVar1 + param_1 + 8));
          FUN_0042a1e1(iVar1 + param_1);
          local_8 = local_8 + 1;
          param_1 = param_1 + 0x2c;
        } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c));
      }
      FUN_0056e3b0(*unaff_ESI);
    }
    *unaff_ESI = iVar4;
    unaff_ESI[1] = uVar5 * 0x2c + iVar4;
    unaff_ESI[2] = uVar3;
  }
  else {
    local_8 = param_1;
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c)) {
      iVar4 = param_1 * 0x2c;
      do {
        iVar1 = *unaff_ESI;
        FUN_0042a200((int *)(iVar1 + iVar4 + 8));
        FUN_0042a1e1(iVar1 + iVar4);
        local_8 = local_8 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (local_8 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c));
    }
    if (param_1 < (uint)((unaff_ESI[1] - *unaff_ESI) / 0x2c)) {
      unaff_ESI[1] = param_1 * 0x2c + *unaff_ESI;
    }
  }
  return;
}

