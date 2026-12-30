// FUN_009b3dfa at 009b3dfa

void __thiscall FUN_009b3dfa(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 0x10);
  *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 0x14);
  **(int **)(param_2 + 0x14) = *piVar1;
  *piVar1 = (int)piVar1;
  *(int **)(param_2 + 0x14) = piVar1;
  FUN_009b9e65(*(undefined4 *)(param_2 + 0x8c));
  FUN_009b897b();
  FUN_009b1596();
  *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + -1;
  return;
}

