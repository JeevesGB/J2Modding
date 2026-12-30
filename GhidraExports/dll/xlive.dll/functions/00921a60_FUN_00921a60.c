// FUN_00921a60 at 00921a60

int FUN_00921a60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_1) {
    do {
      iVar1 = FUN_0055efc2();
      iVar2 = iVar2 + iVar1 + *(int *)(param_2 + iVar3 * 8);
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_1);
  }
  return iVar2;
}

