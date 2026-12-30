// FUN_0061b990 at 0061b990

int * FUN_0061b990(int *param_1)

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
    if (piVar2 == (int *)0x0) goto LAB_0061b9e9;
    InterlockedExchangeAdd((LONG *)(*(int *)(*piVar1 + 4) + 0xc + (int)piVar2),0x4000);
  }
  if ((piVar2 != (int *)0x0) &&
     ((*(uint *)(*(int *)(piVar2[2] + 4) + 0xc + (int)piVar2) & 0x40000000) != 0)) {
    FUN_0056f130();
    *param_1 = 0;
    return param_1;
  }
LAB_0061b9e9:
  *param_1 = (int)piVar2;
  return param_1;
}

