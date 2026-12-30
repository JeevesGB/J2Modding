// FUN_004f2845 at 004f2845

undefined4 __thiscall FUN_004f2845(int *param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1[7] == 0) {
    return 0x8004bb21;
  }
  uVar2 = param_1[5];
  if (uVar2 == 0) {
    *(undefined4 *)param_1[1] = 0;
    *(uint *)*param_1 = param_2;
    *(int *)(*param_1 + 4) = param_3;
    param_1[5] = 1;
  }
  else {
    if ((uint)param_1[4] <= (uint)param_1[6]) {
      return 0x8004bb22;
    }
    iVar1 = *param_1 + uVar2 * 8;
    uVar3 = *(int *)(iVar1 + -8) + *(int *)(iVar1 + -4);
    if (param_2 < uVar3) {
      return 0x8004bb23;
    }
    if ((uVar3 < param_2) || ((param_2 & 0xfff) != 0)) {
      if ((uint)param_1[3] <= uVar2) {
        return 0x8004bb22;
      }
      *(int *)(param_1[1] + uVar2 * 4) = param_1[6];
      *(uint *)(*param_1 + param_1[5] * 8) = param_2;
      *(int *)(*param_1 + 4 + param_1[5] * 8) = param_3;
      param_1[5] = param_1[5] + 1;
    }
    else {
      *(int *)(iVar1 + -4) = *(int *)(iVar1 + -4) + param_3;
    }
  }
  *(undefined4 *)(param_1[2] + param_1[6] * 4) = param_4;
  param_1[6] = param_1[6] + 1;
  return 0;
}

