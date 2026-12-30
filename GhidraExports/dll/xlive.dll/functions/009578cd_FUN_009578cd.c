// FUN_009578cd at 009578cd

undefined4 __fastcall FUN_009578cd(int param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  psVar2 = *(short **)(param_1 + 0x5c);
  if (psVar2 != (short *)0x0) {
    psVar4 = psVar2;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar3 = *(int *)(param_1 + 0x8c);
    uVar5 = (int)psVar4 - (int)(psVar2 + 1) >> 1;
    if (*(int *)(param_1 + 0x68) == 0) {
      iVar7 = 0;
      for (uVar8 = *(uint *)(param_1 + 0x74); uVar8 < uVar5; uVar8 = uVar8 + 1) {
        psVar2[iVar3 + iVar7] = *(short *)(*(int *)(param_1 + 0x5c) + uVar8 * 2);
        iVar7 = iVar7 + 1;
      }
      psVar2[iVar3 + iVar7] = 0;
    }
    else {
      iVar7 = 0;
      if (*(uint *)(param_1 + 0x74) < uVar5) {
        iVar6 = uVar5 - *(uint *)(param_1 + 0x74);
        do {
          psVar2[iVar3 + iVar7] = **(short **)(param_1 + 0x68);
          iVar7 = iVar7 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      psVar2[iVar3 + iVar7] = 0;
    }
  }
  return 0;
}

