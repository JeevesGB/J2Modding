// FUN_0075f433 at 0075f433

int FUN_0075f433(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 == (int *)0x0) {
    return iVar1;
  }
  for (; *param_1 != 0; param_1 = param_1 + 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

