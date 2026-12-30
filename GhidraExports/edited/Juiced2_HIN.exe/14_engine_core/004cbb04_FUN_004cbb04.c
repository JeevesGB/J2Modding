// FUN_004cbb04 at 004cbb04

void FUN_004cbb04(uint param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  void *this;
  int iVar6;
  
  uVar5 = param_1;
  if (param_1 == 0) {
    FUN_004cb200();
  }
  else if (DAT_007a9310 < param_1) {
    pvVar1 = (void *)FUN_00401086(param_1 * 0x14);
    uVar2 = ((int)DAT_007a930c - (int)DAT_007a9308) / 0x14;
    if (DAT_007a9308 != (void *)0x0) {
      uVar3 = uVar2;
      if (param_1 <= uVar2) {
        uVar3 = param_1;
      }
      pvVar4 = DAT_007a9308;
      if (uVar3 != 0) {
        iVar6 = 0;
        this = pvVar1;
        param_1 = uVar3;
        do {
          if (this != (void *)0x0) {
            FUN_0042a38b(this,(undefined4 *)((int)pvVar4 + iVar6));
            *(undefined4 *)((int)this + 0x10) = ((undefined4 *)((int)pvVar4 + iVar6))[4];
            pvVar4 = DAT_007a9308;
          }
          iVar6 = iVar6 + 0x14;
          this = (void *)((int)this + 0x14);
          param_1 = param_1 - 1;
        } while (param_1 != 0);
      }
      param_1 = 0;
      if (((int)DAT_007a930c - (int)pvVar4) / 0x14 != 0) {
        iVar6 = 0;
        do {
          if (*(int *)(iVar6 + (int)pvVar4) != 0) {
            FUN_0056e3b0(*(int *)(iVar6 + (int)pvVar4));
            pvVar4 = DAT_007a9308;
          }
          param_1 = param_1 + 1;
          iVar6 = iVar6 + 0x14;
        } while (param_1 < (uint)(((int)DAT_007a930c - (int)pvVar4) / 0x14));
      }
      FUN_0056e3b0((int)pvVar4);
    }
    DAT_007a930c = (void *)(uVar2 * 0x14 + (int)pvVar1);
    DAT_007a9310 = uVar5;
    DAT_007a9308 = pvVar1;
  }
  else {
    pvVar1 = DAT_007a9308;
    if (param_1 < (uint)(((int)DAT_007a930c - (int)DAT_007a9308) / 0x14)) {
      iVar6 = param_1 * 0x14;
      do {
        if (*(int *)(iVar6 + (int)pvVar1) != 0) {
          FUN_0056e3b0(*(int *)(iVar6 + (int)pvVar1));
          pvVar1 = DAT_007a9308;
        }
        uVar5 = uVar5 + 1;
        iVar6 = iVar6 + 0x14;
      } while (uVar5 < (uint)(((int)DAT_007a930c - (int)pvVar1) / 0x14));
    }
    if (param_1 < (uint)(((int)DAT_007a930c - (int)pvVar1) / 0x14)) {
      DAT_007a930c = (void *)(param_1 * 0x14 + (int)pvVar1);
    }
  }
  return;
}

