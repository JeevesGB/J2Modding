// FUN_0075f364 at 0075f364

undefined4 FUN_0075f364(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  if ((param_1 != 0) && (0 < param_2)) {
    do {
      iVar1 = *(int *)(param_1 + iVar4 * 4);
      iVar2 = *(int *)(iVar1 + 8);
      iVar5 = 0;
      if (0 < iVar2) {
        piVar3 = *(int **)(iVar1 + 0x10);
        do {
          if (*piVar3 == param_3) {
            if (param_4 != (int *)0x0) {
              *param_4 = iVar4;
            }
            if (param_5 != (int *)0x0) {
              *param_5 = iVar5;
            }
            return 1;
          }
          iVar5 = iVar5 + 1;
          piVar3 = piVar3 + 6;
        } while (iVar5 < iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2);
  }
  return 0;
}

