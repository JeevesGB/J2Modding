// FUN_0082f9c5 at 0082f9c5

int __thiscall FUN_0082f9c5(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 1;
  if ((param_1[1] == 0) || (iVar2 = iVar1, *(int *)(*param_1 + 8) == 0)) {
    iVar2 = 0;
  }
  if ((param_2[1] == 0) || (*(int *)(*param_2 + 8) == 0)) {
    iVar1 = 0;
  }
  if (iVar2 == iVar1) {
    iVar1 = FUN_0082f749(*param_2);
  }
  else {
    iVar1 = (uint)(iVar2 == 0) * 2 + -1;
  }
  return iVar1;
}

