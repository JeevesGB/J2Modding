// FUN_004cb9a2 at 004cb9a2

void FUN_004cb9a2(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = param_1;
  if (param_1 == 0) {
    FUN_004cb177();
  }
  else if (DAT_007a9558 < param_1) {
    iVar2 = FUN_00401086(param_1 * 0x1c);
    uVar3 = (DAT_007a9554 - DAT_007a9550) / 0x1c;
    if (DAT_007a9550 != 0) {
      iVar6 = iVar2;
      uVar1 = uVar3;
      iVar4 = DAT_007a9550;
      if (param_1 <= uVar3) {
        uVar1 = param_1;
      }
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        if (iVar6 != 0) {
          FUN_004cabc1();
          iVar4 = DAT_007a9550;
        }
        iVar6 = iVar6 + 0x1c;
      }
      param_1 = 0;
      if ((DAT_007a9554 - iVar4) / 0x1c != 0) {
        iVar6 = 0;
        do {
          if (*(int *)(iVar6 + iVar4) != 0) {
            FUN_0056e3b0(*(int *)(iVar6 + iVar4));
            iVar4 = DAT_007a9550;
          }
          param_1 = param_1 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (param_1 < (uint)((DAT_007a9554 - iVar4) / 0x1c));
      }
      FUN_0056e3b0(iVar4);
    }
    DAT_007a9554 = uVar3 * 0x1c + iVar2;
    DAT_007a9558 = uVar5;
    DAT_007a9550 = iVar2;
  }
  else {
    iVar2 = DAT_007a9550;
    if (param_1 < (uint)((DAT_007a9554 - DAT_007a9550) / 0x1c)) {
      iVar6 = param_1 * 0x1c;
      do {
        if (*(int *)(iVar6 + iVar2) != 0) {
          FUN_0056e3b0(*(int *)(iVar6 + iVar2));
          iVar2 = DAT_007a9550;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x1c;
      } while (uVar5 < (uint)((DAT_007a9554 - iVar2) / 0x1c));
    }
    if (param_1 < (uint)((DAT_007a9554 - iVar2) / 0x1c)) {
      DAT_007a9554 = param_1 * 0x1c + iVar2;
    }
  }
  return;
}

