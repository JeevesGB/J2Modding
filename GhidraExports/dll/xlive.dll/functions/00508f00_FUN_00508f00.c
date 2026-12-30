// FUN_00508f00 at 00508f00

void FUN_00508f00(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_1 + 4);
  }
  iVar1 = *piVar2;
  piVar2 = (int *)piVar2[1];
  *piVar2 = iVar1;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

