// FUN_00896e6c at 00896e6c

int __thiscall FUN_00896e6c(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(**(int **)(param_1 + 8) + param_2 * 4) + 8) + 0x17e;
  }
  return iVar1;
}

