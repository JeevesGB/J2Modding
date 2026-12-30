// FUN_0055d9dd at 0055d9dd

void __thiscall FUN_0055d9dd(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0055d88f(param_1);
  if (*(int *)(param_2 + 0x238) != 0) {
    iVar1 = *(int *)(param_2 + 0x238);
    piVar2 = *(int **)(param_2 + 0x23c);
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
  }
  (**(code **)(*param_1 + 0x2c))();
  return;
}

