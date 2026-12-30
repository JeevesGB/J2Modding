// FUN_008926c5 at 008926c5

int __thiscall FUN_008926c5(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    piVar1 = *(int **)(**(int **)(param_1 + 8) + param_2 * 4);
    iVar2 = *piVar1;
    if (iVar2 == 0) {
      iVar2 = piVar1[1] + 0x28;
    }
    else {
      iVar2 = iVar2 + 0x28;
    }
  }
  return iVar2;
}

