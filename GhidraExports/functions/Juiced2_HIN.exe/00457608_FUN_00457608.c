// FUN_00457608 at 00457608

void FUN_00457608(uint param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *unaff_EDI;
  uint local_c;
  
  uVar2 = param_1;
  if (param_1 == 0) {
    iVar3 = unaff_EDI[1] - *unaff_EDI >> 5;
    if (iVar3 != 0) {
      iVar5 = 0;
      do {
        if (*(int *)(*unaff_EDI + iVar5) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar5));
        }
        iVar5 = iVar5 + 0x20;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    unaff_EDI[1] = *unaff_EDI;
  }
  else if ((uint)unaff_EDI[2] < param_1) {
    iVar3 = FUN_00401086(param_1 << 5);
    uVar4 = unaff_EDI[1] - *unaff_EDI >> 5;
    if (*unaff_EDI != 0) {
      iVar5 = iVar3;
      uVar1 = uVar4;
      if (param_1 <= uVar4) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar5 != 0) {
          FUN_004572d1();
        }
        iVar5 = iVar5 + 0x20;
      }
      local_c = 0;
      if (unaff_EDI[1] - *unaff_EDI >> 5 != 0) {
        param_1 = 0;
        do {
          if (*(int *)(*unaff_EDI + param_1) != 0) {
            FUN_0056e3b0(*(int *)(*unaff_EDI + param_1));
          }
          local_c = local_c + 1;
          param_1 = param_1 + 0x20;
        } while (local_c < (uint)(unaff_EDI[1] - *unaff_EDI >> 5));
      }
      FUN_0056e3b0(*unaff_EDI);
    }
    *unaff_EDI = iVar3;
    unaff_EDI[1] = uVar4 * 0x20 + iVar3;
    unaff_EDI[2] = uVar2;
  }
  else {
    if (param_1 < (uint)(unaff_EDI[1] - *unaff_EDI >> 5)) {
      iVar3 = param_1 << 5;
      do {
        if (*(int *)(*unaff_EDI + iVar3) != 0) {
          FUN_0056e3b0(*(int *)(*unaff_EDI + iVar3));
        }
        param_1 = param_1 + 1;
        iVar3 = iVar3 + 0x20;
      } while (param_1 < (uint)(unaff_EDI[1] - *unaff_EDI >> 5));
    }
    if (uVar2 < (uint)(unaff_EDI[1] - *unaff_EDI >> 5)) {
      unaff_EDI[1] = uVar2 * 0x20 + *unaff_EDI;
    }
  }
  return;
}

