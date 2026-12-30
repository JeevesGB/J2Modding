// FUN_00454461 at 00454461

void FUN_00454461(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_EDI;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    iVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x30;
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(*unaff_EDI + iVar5) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar5));
        }
        iVar5 = iVar5 + 0x30;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *unaff_EDI;
  }
  else {
    if (param_1 <= (uint)unaff_EDI[2]) {
      if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x30)) {
        iVar3 = param_1 * 0x30;
        do {
          if (*(int *)(*unaff_EDI + iVar3) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_EDI + iVar3));
          }
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0x30;
        } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x30));
      }
      if ((uint)((unaff_EDI[1] - *unaff_EDI) / 0x30) <= uVar2) {
        return;
      }
      unaff_EDI[1] = uVar2 * 0x30 + *unaff_EDI;
      return;
    }
    iVar3 = FUN_00401086(param_1 * 0x30);
    uVar4 = (unaff_EDI[1] - *unaff_EDI) / 0x30;
    if (*unaff_EDI != 0) {
      iVar5 = iVar3;
      uVar1 = uVar4;
      if (param_1 <= uVar4) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_004539c1();
        }
        iVar5 = iVar5 + 0x30;
      }
      param_1 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x30 != 0) {
        iVar5 = 0;
        do {
          if (*(int *)(*unaff_EDI + iVar5) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_EDI + iVar5));
          }
          param_1 = param_1 + 1;
          iVar5 = iVar5 + 0x30;
        } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x30));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar3;
    iVar3 = uVar4 * 0x30 + iVar3;
    unaff_EDI[2] = uVar2;
  }
  unaff_EDI[1] = iVar3;
  return;
}

