// FUN_00583940 at 00583940

void FUN_00583940(int param_1,undefined4 *param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  uint uVar5;
  int unaff_EDI;
  
  psVar3 = FUN_00581cb0(unaff_EDI,*(short *)(param_1 + 0x10));
  psVar2 = *(short **)(unaff_EDI + 0x5dc);
  if ((psVar3 != psVar2) && (uVar5 = *(int *)(param_1 + 0x14) + 1, uVar5 < *(uint *)(psVar3 + 2))) {
    psVar4 = (short *)FUN_00581d40((int)param_2);
    if ((psVar4 != psVar2) && (sVar1 = *psVar4, sVar1 != -1)) {
      *(uint *)(psVar3 + 2) = uVar5;
      psVar3[1] = sVar1;
      FUN_0057ea10(*(int *)(unaff_EDI + 0xc),(int)(psVar3 + 0x1c),param_2);
    }
  }
  return;
}

