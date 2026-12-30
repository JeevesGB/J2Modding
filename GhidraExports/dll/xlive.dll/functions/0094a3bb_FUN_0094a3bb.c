// FUN_0094a3bb at 0094a3bb

void FUN_0094a3bb(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_00ab7bb4;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x14);
    FUN_00936e40(iVar2);
    iVar2 = iVar1;
  }
  DAT_00ab7bb4 = 0;
  return;
}

