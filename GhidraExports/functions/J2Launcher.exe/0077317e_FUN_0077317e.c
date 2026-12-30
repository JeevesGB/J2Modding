// FUN_0077317e at 0077317e

uint FUN_0077317e(int *param_1,uint param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (param_2 == 0) {
    return 1;
  }
  if (param_1[1] == 0) {
    uVar3 = FUN_0076b0cc(param_1,param_2);
    if (uVar3 != 0) {
      FUN_0076b3a5(param_1,1);
    }
  }
  else {
    uVar3 = 1;
    if (param_1[3] == 0) {
      if ((param_1[1] != 1) || (puVar2 = (uint *)*param_1, param_2 <= *puVar2)) {
        iVar6 = 0;
        if (*(uint *)*param_1 < param_2) {
          iVar5 = 0;
          uVar4 = param_2;
          do {
            *(int *)(iVar5 + *param_1) = *(int *)(iVar5 + *param_1) - uVar4;
            iVar6 = iVar6 + 1;
            iVar5 = iVar6 * 4;
            param_2 = 1;
            uVar4 = uVar3;
          } while (*(int *)(iVar5 + *param_1) == 0);
        }
        piVar1 = (int *)(*param_1 + iVar6 * 4);
        *piVar1 = *piVar1 - param_2;
        if (*(int *)(*param_1 + iVar6 * 4) != 0) {
          return 1;
        }
        if (iVar6 != param_1[1] + -1) {
          return 1;
        }
        param_1[1] = param_1[1] + -1;
        return 1;
      }
      *puVar2 = param_2 - *puVar2;
    }
    else {
      param_1[3] = 0;
      uVar3 = FUN_007730e1(param_1,param_2);
    }
    param_1[3] = 1;
  }
  return uVar3;
}

