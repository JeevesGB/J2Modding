// FUN_004540cf at 004540cf

void FUN_004540cf(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_EDI;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    FUN_0045372a();
  }
  else if ((uint)unaff_EDI[2] < param_1) {
    iVar4 = FUN_00401086(param_1 * 0x2c);
    uVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x2c;
    if (*unaff_EDI != 0) {
      iVar5 = iVar4;
      uVar1 = uVar3;
      if (param_1 <= uVar3) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_004539f9();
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
    *unaff_EDI = iVar4;
    unaff_EDI[1] = uVar3 * 0x2c + iVar4;
    unaff_EDI[2] = uVar2;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c)) {
      iVar4 = param_1 * 0x2c;
      do {
        if (*(int *)(*unaff_EDI + iVar4) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar4));
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 0x2c;
      } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c));
    }
    if (uVar2 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x2c)) {
      unaff_EDI[1] = uVar2 * 0x2c + *unaff_EDI;
    }
  }
  return;
}

