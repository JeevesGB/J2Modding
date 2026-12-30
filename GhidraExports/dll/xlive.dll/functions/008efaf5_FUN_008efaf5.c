// FUN_008efaf5 at 008efaf5

void FUN_008efaf5(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_008f0cf8();
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  param_1[1] = (int)param_1;
  *param_1 = (int)param_1;
  FUN_008ef073(param_1);
  FUN_008caa29(param_1);
  FUN_008f0d04();
  return;
}

