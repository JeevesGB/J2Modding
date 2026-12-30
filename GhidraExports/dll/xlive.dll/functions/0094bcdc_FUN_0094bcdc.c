// FUN_0094bcdc at 0094bcdc

undefined4 __thiscall FUN_0094bcdc(int *param_1,int param_2,void *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  param_1[2] = 1;
  param_1[4] = 1;
  uVar1 = param_4 * 2 + 2 + param_1[7] * 2;
  if ((uint)param_1[6] < uVar1) {
    uVar3 = param_1[6] * 2;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    iVar2 = FUN_00936e58(*param_1,uVar3);
    if (iVar2 == 0) {
      return 0x8007000e;
    }
    *param_1 = iVar2;
    param_1[6] = uVar3;
  }
  memmove((void *)(*param_1 + (param_2 + param_4) * 2),(void *)(*param_1 + param_2 * 2),
          (param_1[7] - param_2) * 2);
  memcpy((void *)(*param_1 + param_2 * 2),param_3,param_4 * 2);
  param_1[7] = param_1[7] + param_4;
  *(undefined2 *)(*param_1 + param_1[7] * 2) = 0;
  return 0;
}

