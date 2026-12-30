// FUN_00466e62 at 00466e62

int FUN_00466e62(int param_1)

{
  int in_EAX;
  int *piVar1;
  
  piVar1 = *(int **)(in_EAX + 8);
  while( true ) {
    if (piVar1 == *(int **)(in_EAX + 0xc)) {
      return 0;
    }
    if (*(int *)(*piVar1 + 0x2a8) == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}

