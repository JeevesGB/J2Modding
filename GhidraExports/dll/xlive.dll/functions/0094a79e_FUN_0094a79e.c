// FUN_0094a79e at 0094a79e

undefined4 __thiscall FUN_0094a79e(int *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_2 < 0) || (iVar2 = param_1[2], iVar2 <= param_2)) {
    uVar3 = 0;
  }
  else {
    if (param_2 != iVar2 + -1) {
      pvVar1 = (void *)(*param_1 + param_2 * 4);
      memmove(pvVar1,(void *)((int)pvVar1 + 4),(iVar2 - param_2) * 4 - 4);
      pvVar1 = (void *)(param_1[1] + param_2 * 4);
      memmove(pvVar1,(void *)((int)pvVar1 + 4),(param_1[2] - param_2) * 4 - 4);
    }
    iVar2 = FUN_00936e58(*param_1,param_1[2] * 4 + -4);
    if ((iVar2 != 0) || (param_1[2] == 1)) {
      *param_1 = iVar2;
    }
    iVar2 = FUN_00936e58(param_1[1],param_1[2] * 4 + -4);
    if ((iVar2 != 0) || (param_1[2] == 1)) {
      param_1[1] = iVar2;
    }
    param_1[2] = param_1[2] + -1;
    param_1[3] = param_1[2];
    uVar3 = 1;
  }
  return uVar3;
}

