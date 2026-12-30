// FUN_0096f6a2 at 0096f6a2

int FUN_0096f6a2(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*param_1 == param_2) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 5;
  } while (iVar1 < 0x24);
  return -1;
}

