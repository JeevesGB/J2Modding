// FUN_0082f417 at 0082f417

void __thiscall FUN_0082f417(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < (uint)param_1[2]) {
    *(int *)(*param_1 + param_2 * 4) = param_3;
    if ((param_3 == 0) && (param_1[2] != 0)) {
      do {
        if (*(int *)(*param_1 + -4 + param_1[2] * 4) != 0) {
          return;
        }
        iVar1 = param_1[2] + -1;
        param_1[2] = iVar1;
      } while (iVar1 != 0);
    }
  }
  else if (param_3 != 0) {
    FUN_0082f3d3(param_2 + 1);
    for (uVar2 = param_1[2]; uVar2 < param_2; uVar2 = uVar2 + 1) {
      *(undefined4 *)(*param_1 + uVar2 * 4) = 0;
    }
    *(int *)(*param_1 + param_2 * 4) = param_3;
    param_1[2] = param_2 + 1;
  }
  return;
}

