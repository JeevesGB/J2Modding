// FUN_00688680 at 00688680

int FUN_00688680(int param_1)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  int iVar4;
  
  iVar1 = *in_EAX;
  iVar2 = (in_EAX[1] - iVar1) / 0x3c;
  iVar4 = 0;
  if (0 < iVar2) {
    piVar3 = (int *)(iVar1 + 0x34);
    do {
      if (*piVar3 == param_1) {
        return iVar1 + iVar4 * 0x3c;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xf;
    } while (iVar4 < iVar2);
  }
  return 0;
}

