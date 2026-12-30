// FUN_0067b780 at 0067b780

void FUN_0067b780(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
  iVar2 = 0;
  if (iVar1 < 1) {
    DAT_007a0e14 = 0;
    return;
  }
  do {
    FUN_0067de70(*(int **)(*(int *)(param_1 + 8) + iVar2 * 4),param_2,param_3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < iVar1);
  DAT_007a0e14 = 0;
  return;
}

