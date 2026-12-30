// FUN_008fec98 at 008fec98

undefined4 FUN_008fec98(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_2 + 0x38);
  if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
     (piVar1 = (int *)piVar1[1], piVar1 != (int *)0x0)) {
    if (*piVar1 != 0) {
      *piVar1 = *piVar1 + (int)piVar1;
    }
    if (piVar1[3] != 0) {
      piVar2 = (int *)(piVar1[3] + *(int *)(*(int *)(param_2 + 0x38) + 4));
      piVar1[3] = (int)piVar2;
      iVar5 = 0;
      if (*piVar2 != 0) {
        iVar3 = 0;
        do {
          *(int *)(iVar3 + piVar1[3]) =
               *(int *)(iVar3 + piVar1[3]) + *(int *)(*(int *)(param_2 + 0x38) + 4);
          iVar5 = iVar5 + 1;
          iVar3 = iVar5 * 4;
        } while (*(int *)(iVar3 + piVar1[3]) != 0);
      }
    }
    if (piVar1[1] != 0) {
      piVar2 = (int *)(piVar1[1] + *(int *)(*(int *)(param_2 + 0x38) + 4));
      piVar1[1] = (int)piVar2;
      iVar5 = 0;
      if (*piVar2 != 0) {
        iVar3 = 0;
        do {
          *(int *)(iVar3 + piVar1[1]) =
               *(int *)(iVar3 + piVar1[1]) + *(int *)(*(int *)(param_2 + 0x38) + 4);
          iVar5 = iVar5 + 1;
          iVar3 = iVar5 * 4;
        } while (*(int *)(iVar3 + piVar1[1]) != 0);
      }
    }
    if (*(short *)((int)piVar1 + 10) == 4) {
      iVar5 = 0;
      param_2 = 0;
      if (*(int *)piVar1[3] != 0) {
        iVar3 = 0;
        puVar4 = (undefined4 *)(param_1 + 0x20);
        do {
          *puVar4 = **(undefined4 **)(iVar3 + piVar1[3]);
          iVar5 = iVar5 + 1;
          puVar4 = puVar4 + 1;
          if (iVar5 == 8) break;
          param_2 = param_2 + 1;
          iVar3 = param_2 * 4;
        } while (*(int *)(iVar3 + piVar1[3]) != 0);
      }
      *(int *)(param_1 + 0x1c) = iVar5;
      return 0;
    }
  }
  return 0x2af9;
}

