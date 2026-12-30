// FUN_0094bbdf at 0094bbdf

undefined4 __thiscall FUN_0094bbdf(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (param_1[4] == 0) {
    *param_2 = param_1[3];
    uVar1 = 0;
  }
  else {
    *param_2 = 0;
    FUN_00936e40(param_1[3]);
    param_1[3] = 0;
    iVar2 = FUN_00936e15(param_1[7] * 2 + 2);
    param_1[3] = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0x8007000e;
    }
    else {
      iVar2 = 0;
      if (0 < param_1[7]) {
        do {
          if (*(short *)(*param_1 + iVar2 * 2) == 10) {
            uVar3 = 10;
          }
          else {
            uVar3 = (undefined2)param_1[5];
          }
          *(undefined2 *)(param_1[3] + iVar2 * 2) = uVar3;
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_1[7]);
      }
      *(undefined2 *)(param_1[3] + param_1[7] * 2) = 0;
      *param_2 = param_1[3];
      param_1[4] = 0;
      uVar1 = 0;
    }
  }
  return uVar1;
}

