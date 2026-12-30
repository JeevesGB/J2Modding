// FUN_00453c7f at 00453c7f

int * FUN_00453c7f(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  if (param_2[2] != 0) {
    FUN_0056f0d0();
    param_2[2] = 0;
  }
  FUN_0056e3b0((int)param_2);
  *param_1 = iVar2;
  return param_1;
}

