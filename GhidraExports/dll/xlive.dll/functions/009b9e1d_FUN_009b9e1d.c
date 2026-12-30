// FUN_009b9e1d at 009b9e1d

void __thiscall FUN_009b9e1d(int param_1,undefined4 *param_2)

{
  int *piVar1;
  
  *(byte *)(param_2 + 1) = *(char *)(param_2 + 1) + 1U & 0x7f;
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    *(undefined4 **)(param_1 + 8) = param_2;
  }
  else {
    *piVar1 = (int)param_2 - (int)piVar1 >> 3;
  }
  *(undefined4 **)(param_1 + 0xc) = param_2;
  *param_2 = 0;
  return;
}

