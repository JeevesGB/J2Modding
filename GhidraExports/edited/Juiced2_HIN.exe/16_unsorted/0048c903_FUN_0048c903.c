// FUN_0048c903 at 0048c903

int FUN_0048c903(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0048c91d(param_1,0x11);
  if (piVar1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = piVar1[9];
  }
  return iVar2;
}

