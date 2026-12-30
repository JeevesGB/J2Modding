// FUN_0096ceef at 0096ceef

int FUN_0096ceef(int param_1,byte param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  
  if ((param_2 & 1) == 0) {
    if ((param_2 & 2) == 0) {
      if ((param_2 & 4) == 0) {
        return -0x7ff8ffa9;
      }
      if (((int)param_3 < 1) && (1 - *(int *)(param_1 + 0xc) <= (int)param_3)) {
        iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                          (*(int **)(param_1 + 4),1,
                           *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) + -1 + param_3);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + -1 + param_3;
        goto LAB_0096cfad;
      }
    }
    else {
      uVar1 = *(int *)(param_1 + 0x14) + param_3;
      if ((-1 < (int)uVar1) && (uVar1 < *(uint *)(param_1 + 0xc))) {
        iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                          (*(int **)(param_1 + 4),1,
                           *(int *)(param_1 + 8) + *(int *)(param_1 + 0x14) + param_3);
        if (iVar2 < 0) {
          return iVar2;
        }
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + param_3;
LAB_0096cfad:
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14);
        return 0;
      }
    }
  }
  else if ((-1 < (int)param_3) && (param_3 < *(uint *)(param_1 + 0xc))) {
    iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x1c))
                      (*(int **)(param_1 + 4),1,*(int *)(param_1 + 8) + param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    *(uint *)(param_1 + 0x14) = param_3;
    goto LAB_0096cfad;
  }
  return -0x7fcfffe3;
}

