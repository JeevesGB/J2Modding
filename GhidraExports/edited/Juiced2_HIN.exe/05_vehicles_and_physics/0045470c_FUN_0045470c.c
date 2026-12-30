// FUN_0045470c at 0045470c

void FUN_0045470c(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_EDI;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    FUN_004538da();
  }
  else if ((uint)unaff_EDI[2] < param_1) {
    iVar4 = FUN_00401086(param_1 * 0x24);
    uVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x24;
    if (*unaff_EDI != 0) {
      iVar5 = iVar4;
      uVar1 = uVar3;
      if (param_1 <= uVar3) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_00453b41();
        }
        iVar5 = iVar5 + 0x24;
      }
      param_1 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x24 != 0) {
        iVar5 = 0;
        do {
          if (*(int *)(*unaff_EDI + iVar5) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_EDI + iVar5));
          }
          param_1 = param_1 + 1;
          iVar5 = iVar5 + 0x24;
        } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x24));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar4;
    unaff_EDI[1] = uVar3 * 0x24 + iVar4;
    unaff_EDI[2] = uVar2;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x24)) {
      iVar4 = param_1 * 0x24;
      do {
        if (*(int *)(*unaff_EDI + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar4));
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 0x24;
      } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x24));
    }
    if (uVar2 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x24)) {
      unaff_EDI[1] = uVar2 * 0x24 + *unaff_EDI;
    }
  }
  return;
}

