// FUN_008b7ded at 008b7ded

uint __fastcall FUN_008b7ded(int param_1)

{
  short *psVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar3 = FUN_009cc882();
  if ((uVar3 != 0) && (*(int *)(param_1 + 0x140) != 0)) {
    for (psVar4 = (short *)FUN_009cc76e(); *psVar4 == 0x20; psVar4 = psVar4 + 1) {
    }
    psVar1 = psVar4 + 1;
    do {
      sVar2 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar2 != 0);
    if ((int)psVar4 - (int)psVar1 >> 1 != 0) {
      uVar6 = 0x40;
      uVar5 = FUN_009cc76e(0x40);
      FUN_009cf539(*(undefined4 *)(param_1 + 0x148),uVar5,uVar6);
      for (psVar4 = (short *)FUN_009cc76e(); *psVar4 == 0x20; psVar4 = psVar4 + 1) {
      }
      psVar1 = psVar4 + 1;
      do {
        sVar2 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar2 != 0);
      uVar3 = (uint)((int)psVar4 - (int)psVar1 >> 1 != 0);
      if (uVar3 != 0) {
        uVar6 = 0x40;
        uVar5 = FUN_009cc76e(0x40);
        FUN_009cf539(*(int *)(param_1 + 0x148) + 0x80,uVar5,uVar6);
        return uVar3;
      }
    }
    uVar5 = FUN_008a362d(0xac);
    FUN_008b79e6(0x80004005,3,uVar5);
    uVar3 = 0;
  }
  return uVar3;
}

