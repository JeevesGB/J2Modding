// FUN_0044f6e1 at 0044f6e1

undefined4 FUN_0044f6e1(void)

{
  int *piVar1;
  int *piVar2;
  int in_EAX;
  int *piVar3;
  int local_4;
  
  piVar1 = *(int **)(in_EAX + 4);
  piVar3 = (int *)*piVar1;
  while (piVar3 != piVar1) {
    piVar2 = (int *)*piVar3;
    FUN_00453c7f(&local_4,piVar3);
    piVar3 = piVar2;
  }
  return 1;
}

