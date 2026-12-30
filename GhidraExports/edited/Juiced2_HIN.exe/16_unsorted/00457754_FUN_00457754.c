// FUN_00457754 at 00457754

void FUN_00457754(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_EDI;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    iVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x2c;
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(*unaff_EDI + iVar5) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar5));
        }
        iVar5 = iVar5 + 0x2c;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = *unaff_EDI;
  }
  else {
    if (param_1 <= (uint)unaff_EDI[2]) {
      if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c)) {
        iVar3 = param_1 * 0x2c;
        do {
          if (*(int *)(*unaff_EDI + iVar3) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_EDI + iVar3));
          }
          param_1 = param_1 + 1;
          iVar3 = iVar3 + 0x2c;
        } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c));
      }
      if ((uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c) <= uVar2) {
        return;
      }
      unaff_EDI[1] = uVar2 * 0x2c + *unaff_EDI;
      return;
    }
    iVar3 = FUN_00401086(param_1 * 0x2c);
    uVar4 = (unaff_EDI[1] - *unaff_EDI) / 0x2c;
    if (*unaff_EDI != 0) {
      iVar5 = iVar3;
      uVar1 = uVar4;
      if (param_1 <= uVar4) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_004572f1();
        }
        iVar5 = iVar5 + 0x2c;
      }
      param_1 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x2c != 0) {
        iVar5 = 0;
        do {
          if (*(int *)(*unaff_EDI + iVar5) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_EDI + iVar5));
          }
          param_1 = param_1 + 1;
          iVar5 = iVar5 + 0x2c;
        } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar3;
    iVar3 = uVar4 * 0x2c + iVar3;
    unaff_EDI[2] = uVar2;
  }
  unaff_EDI[1] = iVar3;
  return;
}

