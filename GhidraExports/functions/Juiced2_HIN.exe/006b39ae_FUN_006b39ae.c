// FUN_006b39ae at 006b39ae

undefined4 __cdecl FUN_006b39ae(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (iVar1 < 2) {
    return 0;
  }
  iVar3 = 1;
  if (1 < iVar1) {
    piVar2 = (int *)param_1[3];
    do {
      piVar2 = piVar2 + 1;
      if (*piVar2 != 0xfffffff) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return 1;
}

