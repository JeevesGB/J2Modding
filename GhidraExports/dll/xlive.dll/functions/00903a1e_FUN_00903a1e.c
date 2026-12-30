// FUN_00903a1e at 00903a1e

void __thiscall FUN_00903a1e(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x4c);
  piVar2 = (int *)(param_2 + 0x18);
  *piVar2 = param_1 + 0x48;
  *(int **)(param_2 + 0x1c) = piVar1;
  *piVar1 = (int)piVar2;
  *(int **)(param_1 + 0x4c) = piVar2;
  return;
}

