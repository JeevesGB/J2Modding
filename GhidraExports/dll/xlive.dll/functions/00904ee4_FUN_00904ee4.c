// FUN_00904ee4 at 00904ee4

void __thiscall FUN_00904ee4(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)(param_2 + 0x84);
  piVar2 = *(int **)(param_2 + 0x88);
  iVar3 = *piVar1;
  *piVar2 = iVar3;
  *(int **)(iVar3 + 4) = piVar2;
  *(int **)(param_2 + 0x88) = piVar1;
  *piVar1 = (int)piVar1;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(char *)(param_1 + 0xa1) = *(char *)(param_1 + 0xa1) + -1;
  return;
}

