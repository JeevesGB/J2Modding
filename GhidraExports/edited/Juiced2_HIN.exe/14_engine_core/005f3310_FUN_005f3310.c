// FUN_005f3310 at 005f3310

int FUN_005f3310(int param_1)

{
  int *piVar1;
  int *in_EAX;
  int *piVar2;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = piVar1 + -0x39;
    if (piVar2 == (int *)0x0) goto LAB_005f337c;
    InterlockedExchangeAdd((LONG *)(*(int *)(*piVar1 + 4) + 0xe8 + (int)piVar2),0x4000);
  }
  if ((piVar2 != (int *)0x0) &&
     ((*(uint *)(*(int *)(piVar2[0x39] + 4) + 0xe8 + (int)piVar2) & 0x40000000) != 0)) {
    FUN_0056f130();
    *(undefined4 *)(param_1 + 4) = 0;
    return param_1;
  }
LAB_005f337c:
  *(int **)(param_1 + 4) = piVar2;
  return param_1;
}

