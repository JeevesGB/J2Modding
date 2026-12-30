// FUN_008f1ad0 at 008f1ad0

int FUN_008f1ad0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    iVar1 = iVar1 + *param_1;
    param_1 = param_1 + 2;
  }
  return iVar1;
}

