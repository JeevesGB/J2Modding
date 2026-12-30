// FUN_009aba3a at 009aba3a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009aba3a(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_009ab1e4();
  iVar3 = 1;
  piVar2 = &DAT_00abe8b0;
  iVar1 = 4;
  do {
    if (((iVar3 != 2) && (iVar3 != 3)) && (*piVar2 != 0)) {
      WSACleanup();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  _DAT_00abe8ac = 0;
  return;
}

