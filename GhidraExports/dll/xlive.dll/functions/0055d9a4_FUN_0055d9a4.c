// FUN_0055d9a4 at 0055d9a4

undefined4 __thiscall FUN_0055d9a4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0055d88f(param_1);
  piVar3 = (int *)(param_2 + 0x238);
  piVar1 = param_1 + 7;
  iVar2 = *piVar1;
  *(int **)(param_2 + 0x23c) = piVar1;
  *piVar3 = iVar2;
  *(int **)(iVar2 + 4) = piVar3;
  *piVar1 = (int)piVar3;
  (**(code **)(*param_1 + 0x2c))();
  return 1;
}

