// FUN_004cb200 at 004cb200

void FUN_004cb200(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (DAT_007a930c - DAT_007a9308) / 0x14;
  iVar2 = DAT_007a9308;
  if (iVar1 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + iVar2) != 0) {
        FUN_0056e3b0(*(int *)(iVar3 + iVar2));
        iVar2 = DAT_007a9308;
      }
      iVar3 = iVar3 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  DAT_007a930c = iVar2;
  return;
}

