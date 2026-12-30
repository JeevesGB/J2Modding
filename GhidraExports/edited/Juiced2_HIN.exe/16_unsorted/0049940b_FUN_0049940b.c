// FUN_0049940b at 0049940b

void FUN_0049940b(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_EDI;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    iVar3 = (unaff_EDI[1] - *unaff_EDI) / 0x1c;
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        (**(code **)(*(int *)(iVar5 + *unaff_EDI) + 4))(0);
        iVar5 = iVar5 + 0x1c;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    unaff_EDI[1] = *unaff_EDI;
  }
  else if ((uint)unaff_EDI[2] < param_1) {
    iVar3 = FUN_00401086(param_1 * 0x1c);
    uVar4 = (unaff_EDI[1] - *unaff_EDI) / 0x1c;
    if (*unaff_EDI != 0) {
      iVar5 = iVar3;
      uVar1 = uVar4;
      if (param_1 <= uVar4) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_00499685();
        }
        iVar5 = iVar5 + 0x1c;
      }
      param_1 = 0;
      if ((unaff_EDI[1] - *unaff_EDI) / 0x1c != 0) {
        iVar5 = 0;
        do {
          (**(code **)(*(int *)(iVar5 + *unaff_EDI) + 4))(0);
          param_1 = param_1 + 1;
          iVar5 = iVar5 + 0x1c;
        } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar3;
    unaff_EDI[1] = uVar4 * 0x1c + iVar3;
    unaff_EDI[2] = uVar2;
  }
  else {
    if (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c)) {
      iVar3 = param_1 * 0x1c;
      do {
        (**(code **)(*(int *)(iVar3 + *unaff_EDI) + 4))(0);
        param_1 = param_1 + 1;
        iVar3 = iVar3 + 0x1c;
      } while (param_1 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c));
    }
    if (uVar2 < (uint)((unaff_EDI[1] - *unaff_EDI) / 0x1c)) {
      unaff_EDI[1] = uVar2 * 0x1c + *unaff_EDI;
    }
  }
  return;
}

