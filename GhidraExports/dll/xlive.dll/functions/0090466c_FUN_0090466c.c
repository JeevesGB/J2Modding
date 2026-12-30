// FUN_0090466c at 0090466c

int FUN_0090466c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xd4) + *(int *)(param_1 + 0xd0);
  if ((*(byte *)(param_1 + 0xa0) < 4) ||
     (*(int *)(param_1 + 0xc4) == iVar1 || *(int *)(param_1 + 0xc4) - iVar1 < 0)) {
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  return iVar1;
}

