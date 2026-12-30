// FUN_004cb177 at 004cb177

void FUN_004cb177(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (DAT_007a9554 - DAT_007a9550) / 0x1c;
  iVar2 = DAT_007a9550;
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + iVar2) != 0) {
        FUN_0056e3b0(*(int *)(iVar3 + iVar2));
        iVar2 = DAT_007a9550;
      }
      iVar3 = iVar3 + 0x1c;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  DAT_007a9554 = iVar2;
  return;
}

