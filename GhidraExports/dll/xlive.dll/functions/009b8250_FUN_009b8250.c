// FUN_009b8250 at 009b8250

void __thiscall FUN_009b8250(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)(param_2 + 4);
  if ((int *)*piVar1 != piVar1) {
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_2 + 8);
    **(int **)(param_2 + 8) = *piVar1;
    *piVar1 = (int)piVar1;
    *(int **)(param_2 + 8) = piVar1;
  }
  *piVar1 = param_1 + 0x30;
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x34);
  **(undefined4 **)(param_1 + 0x34) = piVar1;
  *(int **)(param_1 + 0x34) = piVar1;
  return;
}

