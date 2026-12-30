// FUN_009c7081 at 009c7081

int __thiscall FUN_009c7081(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    if (*piVar2 == param_2) break;
    piVar2 = (int *)piVar2[3];
  }
  iVar1 = piVar2[1];
  FUN_009c6eeb(piVar2);
  return iVar1;
}

