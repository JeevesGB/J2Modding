// FUN_005f3ee0 at 005f3ee0

int * FUN_005f3ee0(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar3 = param_2;
  bVar2 = true;
  piVar5 = DAT_007af928;
  if ((int *)DAT_007af928[1] != (int *)0x0) {
    piVar4 = (int *)DAT_007af928[1];
    do {
      piVar5 = piVar4;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar4 = (int *)piVar5[2];
      }
      else {
        piVar4 = (int *)piVar5[3];
      }
    } while (piVar4 != (int *)0x0);
  }
  param_2 = piVar5;
  if (bVar2) {
    if (piVar5 == (int *)DAT_007af928[2]) {
      piVar3 = FUN_005f3f90(&param_2,(int)piVar5);
      iVar1 = *piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      *param_1 = iVar1;
      return param_1;
    }
    FUN_0060c7d0();
  }
  if (param_2[4] < *piVar3) {
    piVar3 = FUN_005f3f90(&param_2,0);
    iVar1 = *piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    *param_1 = iVar1;
    return param_1;
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = (int)param_2;
  return param_1;
}

