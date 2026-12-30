// FUN_00969f35 at 00969f35

void FUN_00969f35(ushort *param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if ((uVar1 & 4) != 0) {
    if ((uVar1 & 0x10) == 0) {
      FUN_0096e1c2(*(undefined4 *)(param_1 + 4),FUN_00969f35);
      return;
    }
    piVar2 = *(int **)(param_1 + 4);
    iVar3 = 0;
    if (*piVar2 < 1) {
      return;
    }
    do {
      FUN_00969f35((int)piVar2 + piVar2[1] * iVar3 + 8);
      piVar2 = *(int **)(param_1 + 4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *piVar2);
    return;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      if ((uVar1 & 8) == 0) {
        return;
      }
      if (*(int *)(param_1 + 4) == 0) {
        return;
      }
      FUN_00969ec7(1);
      return;
    }
    if ((uVar1 & 0x10) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 6) + 0x28);
      *piVar2 = *piVar2 + -1;
      if (*piVar2 != 0) {
        return;
      }
      FUN_00968e4a(1);
      return;
    }
  }
  FUN_00936e40(*(undefined4 *)(param_1 + 4));
  return;
}

