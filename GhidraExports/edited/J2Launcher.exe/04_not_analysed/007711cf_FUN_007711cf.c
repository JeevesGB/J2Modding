// FUN_007711cf at 007711cf

int FUN_007711cf(int *param_1,int param_2)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (*param_1 != 0)) &&
      (iVar1 = *(int *)(param_2 + 0x10), iVar1 != 0)) && ((*(byte *)(iVar1 + 4) & 2) != 0)) {
    return *(int *)(iVar1 + 0x14) + *param_1;
  }
  return 0;
}

