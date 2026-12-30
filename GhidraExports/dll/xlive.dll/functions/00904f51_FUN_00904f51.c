// FUN_00904f51 at 00904f51

void __thiscall FUN_00904f51(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_3 == (int *)0x0) {
    param_3 = (int *)(param_1 + 0x38);
    iVar1 = *param_3;
    *param_2 = iVar1;
    param_2[1] = (int)param_3;
  }
  else {
    *param_2 = *param_3;
    param_2[1] = (int)param_3;
    iVar1 = *param_3;
  }
  *(int **)(iVar1 + 4) = param_2;
  *param_3 = (int)param_2;
  return;
}

