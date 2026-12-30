// FUN_009b3403 at 009b3403

void __thiscall FUN_009b3403(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x308);
  piVar2 = (int *)(param_1 + 0x304);
  if ((piVar1 != piVar2) && (piVar1 != (int *)0x0)) {
    while (0x7fff < (ushort)(*(short *)(param_2 + 0x138) - (short)piVar1[0x4c])) {
      piVar1 = (int *)piVar1[1];
      if ((piVar1 == piVar2) || (piVar1 == (int *)0x0)) goto LAB_009b3449;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(param_2 + 8);
      *piVar2 = *piVar1;
      *(int **)(param_2 + 0xc) = piVar1;
      *(int **)(*piVar1 + 4) = piVar2;
      *piVar1 = (int)piVar2;
      return;
    }
  }
LAB_009b3449:
  piVar1 = (int *)(param_2 + 8);
  *piVar1 = *piVar2;
  *(int **)(param_2 + 0xc) = piVar2;
  *(int **)(*piVar2 + 4) = piVar1;
  *piVar2 = (int)piVar1;
  return;
}

