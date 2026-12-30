// FUN_00453cfd at 00453cfd

void FUN_00453cfd(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *unaff_EDI;
  uint local_8;
  
  if (param_1 == 0) {
    for (iVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
      FUN_0045399f();
    }
    unaff_EDI[1] = *unaff_EDI;
  }
  else if ((uint)unaff_EDI[2] < param_1) {
    iVar3 = FUN_00401086(param_1 * 0x1c);
    uVar4 = (unaff_EDI[1] - *unaff_EDI) / 0x1c;
    if (*unaff_EDI != 0) {
      iVar1 = iVar3;
      uVar2 = uVar4;
      if (param_1 <= uVar4) {
        uVar2 = param_1;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (iVar1 != 0) {
          FUN_0045397c();
        }
        iVar1 = iVar1 + 0x1c;
      }
      local_8 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x1c != 0) {
        do {
          FUN_0045399f();
          local_8 = local_8 + 1;
        } while (local_8 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar3;
    unaff_EDI[1] = uVar4 * 0x1c + iVar3;
    unaff_EDI[2] = param_1;
  }
  else {
    local_8 = param_1;
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c)) {
      do {
        FUN_0045399f();
        local_8 = local_8 + 1;
      } while (local_8 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c));
    }
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c)) {
      unaff_EDI[1] = param_1 * 0x1c + *unaff_EDI;
    }
  }
  return;
}

