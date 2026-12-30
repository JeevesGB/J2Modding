// FUN_008efb44 at 008efb44

void FUN_008efb44(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  while (piVar3 = (int *)*param_1, piVar3 != param_1) {
    piVar1 = (int *)piVar3[1];
    iVar2 = *piVar3;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    piVar3[1] = (int)piVar3;
    *piVar3 = (int)piVar3;
    FUN_008ef073(piVar3);
    FUN_008caa29(piVar3);
  }
  return;
}

