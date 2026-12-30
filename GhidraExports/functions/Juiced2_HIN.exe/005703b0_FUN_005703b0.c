// FUN_005703b0 at 005703b0

void __fastcall FUN_005703b0(short *param_1)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 0;
  if (param_1 != (short *)0x0) {
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      iVar4 = iVar4 + 1;
      sVar1 = *psVar2;
    }
  }
  iVar4 = iVar4 + -1;
  if (0 < iVar4) {
    do {
      sVar1 = param_1[iVar3];
      param_1[iVar3] = param_1[iVar4];
      param_1[iVar4] = sVar1;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar3 < iVar4);
  }
  return;
}

