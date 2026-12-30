// FUN_004e9c7c at 004e9c7c

int FUN_004e9c7c(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (DAT_007aa334 == 0) {
    iVar3 = 0;
    piVar2 = &DAT_007aa090;
    do {
      if (piVar2[-1] != -1) {
        iVar1 = iVar1 + *piVar2;
        if ((param_1 != -1) && (iVar3 == param_1)) {
          iVar1 = iVar1 - *piVar2;
        }
      }
      piVar2 = piVar2 + 4;
      iVar3 = iVar3 + 1;
    } while ((int)piVar2 < 0x7aa280);
  }
  else {
    iVar3 = *(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x3c);
    if (iVar3 != 0) {
      FUN_0056f0c0();
    }
    iVar1 = FUN_0046160e(iVar3);
    if (iVar3 != 0) {
      FUN_0056f0d0();
    }
  }
  return iVar1;
}

