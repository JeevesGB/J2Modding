// FUN_0059d180 at 0059d180

int FUN_0059d180(int param_1)

{
  int *piVar1;
  int *in_EAX;
  int *piVar2;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = piVar1 + -2;
    if (piVar2 == (int *)0x0) goto LAB_0059d1da;
    InterlockedExchangeAdd((LONG *)(*(int *)(*piVar1 + 4) + 0xc + (int)piVar2),0x4000);
  }
  if ((piVar2 != (int *)0x0) &&
     ((*(uint *)(*(int *)(piVar2[2] + 4) + 0xc + (int)piVar2) & 0x40000000) != 0)) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_0059d1da:
  *(int **)(param_1 + 4) = piVar2;
  return param_1;
}

