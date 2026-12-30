// FUN_009b3398 at 009b3398

void __thiscall FUN_009b3398(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x2e8);
  piVar2 = (int *)(param_1 + 0x2e4);
  if ((piVar1 != piVar2) && (piVar1 != (int *)0x0)) {
    while (0x7fffffff < (uint)(*(int *)(param_2 + 0x3c) - piVar1[0xb])) {
      piVar1 = (int *)piVar1[1];
      if ((piVar1 == piVar2) || (piVar1 == (int *)0x0)) goto LAB_009b33d4;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(param_2 + 0x10);
      *piVar2 = *piVar1;
      *(int **)(param_2 + 0x14) = piVar1;
      *(int **)(*piVar1 + 4) = piVar2;
      *piVar1 = (int)piVar2;
      return;
    }
  }
LAB_009b33d4:
  piVar1 = (int *)(param_2 + 0x10);
  *piVar1 = *piVar2;
  *(int **)(param_2 + 0x14) = piVar2;
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar2 = (int)piVar1;
  return;
}

