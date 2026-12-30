// FUN_00499f06 at 00499f06

void FUN_00499f06(void)

{
  int *piVar1;
  int *in_EAX;
  int *piVar2;
  
  piVar2 = *(int **)*in_EAX;
  if (piVar2 != (int *)*in_EAX) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_0056e3b0((int)piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*in_EAX);
  }
  *(int *)*in_EAX = *in_EAX;
  *(int *)(*in_EAX + 4) = *in_EAX;
  return;
}

