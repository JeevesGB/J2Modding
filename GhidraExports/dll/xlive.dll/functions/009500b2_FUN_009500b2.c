// FUN_009500b2 at 009500b2

void FUN_009500b2(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_0094fcbd(*puVar2,0);
  psVar3 = (short *)puVar2[1];
  if (psVar3 == (short *)0x0) {
    iVar5 = 0;
  }
  else {
    psVar4 = psVar3;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    iVar5 = (int)psVar4 - (int)(psVar3 + 1) >> 1;
  }
  FUN_0094dedc(psVar3,iVar5);
  return;
}

