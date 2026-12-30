// FUN_004f77a8 at 004f77a8

int FUN_004f77a8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  piVar2 = (int *)(DAT_007992b4 + 0x20);
  iVar3 = 8;
  do {
    if (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
    }
    piVar2 = piVar2 + 9;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar1;
}

