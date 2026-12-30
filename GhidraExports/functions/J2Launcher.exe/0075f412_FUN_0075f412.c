// FUN_0075f412 at 0075f412

int FUN_0075f412(int *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1 != (int *)0x0) {
    for (; ((*param_1 != 0 || (param_1[3] != 0)) || (param_1[4] != 0)); param_1 = param_1 + 5) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

