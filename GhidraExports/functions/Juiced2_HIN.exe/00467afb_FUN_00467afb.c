// FUN_00467afb at 00467afb

int FUN_00467afb(void)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  
  piVar2 = *(int **)(in_EAX + 8);
  while( true ) {
    if (piVar2 == *(int **)(in_EAX + 0xc)) {
      return 0;
    }
    iVar1 = *(int *)(*piVar2 + 0x274);
    if ((iVar1 != 0) && (*(int *)(*(int *)(iVar1 + 0x10) + 4) == 1)) break;
    piVar2 = piVar2 + 1;
  }
  return *piVar2;
}

