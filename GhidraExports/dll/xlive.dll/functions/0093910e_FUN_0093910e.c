// FUN_0093910e at 0093910e

undefined4 FUN_0093910e(undefined4 param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2;
  iVar2 = FUN_0093eb98(param_1);
  piVar1 = param_3;
  param_2 = 0;
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  while( true ) {
    iVar3 = FUN_00938ce7(iVar4,&param_2);
    if (iVar3 < 0) {
      return 0;
    }
    if (iVar2 == param_2) break;
    iVar4 = param_2;
    if (param_2 == 0) {
      return 0;
    }
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar4;
  }
  return 1;
}

