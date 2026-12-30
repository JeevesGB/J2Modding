// FUN_00552c0e at 00552c0e

int * FUN_00552c0e(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(&DAT_00a71070)[param_1];
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0)) {
    iVar1 = FUN_00552b69();
    if (iVar1 != 0) {
      piVar2 = (int *)0x0;
    }
  }
  return piVar2;
}

