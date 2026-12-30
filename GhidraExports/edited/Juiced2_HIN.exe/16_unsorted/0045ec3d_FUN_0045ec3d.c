// FUN_0045ec3d at 0045ec3d

int __fastcall FUN_0045ec3d(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_2;
  iVar1 = 0;
  while( true ) {
    if (piVar2 == (int *)param_2[1]) {
      return -1;
    }
    if (*piVar2 == param_3) break;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

