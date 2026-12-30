// FUN_008ec6e7 at 008ec6e7

int FUN_008ec6e7(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != 0; param_1 = *(int *)(param_1 + 8)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

