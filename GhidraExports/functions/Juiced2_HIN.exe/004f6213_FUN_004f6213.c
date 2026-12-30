// FUN_004f6213 at 004f6213

int FUN_004f6213(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_007992a4 + 4);
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = (int *)(DAT_007992a4 + 0x14);
    do {
      if (*piVar2 == 0) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 0x20;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

