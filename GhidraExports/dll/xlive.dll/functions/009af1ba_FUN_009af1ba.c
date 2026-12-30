// FUN_009af1ba at 009af1ba

void __thiscall FUN_009af1ba(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*param_1 + 4);
  if (param_2 == -1) {
    param_2 = FUN_009aef5c();
  }
  iVar2 = *(int *)(*(int *)(iVar2 + 4) + param_2 * 4);
  piVar1 = param_1 + 1;
  *piVar1 = iVar2 + 8;
  param_1[2] = *(int *)(iVar2 + 0xc);
  **(int **)(iVar2 + 0xc) = (int)piVar1;
  *(int **)(iVar2 + 0xc) = piVar1;
  return;
}

