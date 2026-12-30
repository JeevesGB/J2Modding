// FUN_009977ea at 009977ea

int __thiscall FUN_009977ea(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = ((*(int *)(param_1 + 4) - param_2) + -1) * 10 + *(int *)(param_1 + 8);
  }
  return iVar1;
}

