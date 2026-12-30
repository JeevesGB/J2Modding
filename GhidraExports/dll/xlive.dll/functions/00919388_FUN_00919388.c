// FUN_00919388 at 00919388

int FUN_00919388(int param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 4) & 2) == 0) {
    iVar1 = FUN_00919334(param_1);
  }
  else {
    iVar1 = FUN_0091916c(param_1);
  }
  if (-1 < iVar1) {
    iVar1 = 0;
  }
  return iVar1;
}

