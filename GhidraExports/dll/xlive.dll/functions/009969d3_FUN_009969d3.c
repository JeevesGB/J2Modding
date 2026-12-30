// FUN_009969d3 at 009969d3

int __thiscall FUN_009969d3(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = ((*(int *)(param_1 + 4) - param_2) + -1) * 0x10 + *(int *)(param_1 + 8);
  }
  return iVar1;
}

