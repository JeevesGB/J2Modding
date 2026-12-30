// FUN_008f3860 at 008f3860

int FUN_008f3860(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  while (iVar2 = FUN_008f1d72(iVar2), iVar2 != 0) {
    if (*(int *)(iVar2 + 8) == param_1) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

