// FUN_00967757 at 00967757

undefined4 __thiscall FUN_00967757(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    uVar2 = 0;
  }
  else {
    FUN_00937479(0);
    if (param_2 != param_1[2] + -1) {
      pvVar3 = (void *)(*param_1 + param_2 * 0xc);
      memmove(pvVar3,(void *)((int)pvVar3 + 0xc),(param_1[2] - param_2) * 0xc - 0xc);
      pvVar3 = (void *)(param_1[1] + param_2 * 4);
      memmove(pvVar3,(void *)((int)pvVar3 + 4),(param_1[2] - param_2) * 4 - 4);
    }
    iVar1 = FUN_00936e58(*param_1,(param_1[2] + -1) * 0xc);
    if ((iVar1 != 0) || (param_1[2] == 1)) {
      *param_1 = iVar1;
    }
    iVar1 = FUN_00936e58(param_1[1],param_1[2] * 4 + -4);
    if ((iVar1 != 0) || (param_1[2] == 1)) {
      param_1[1] = iVar1;
    }
    param_1[2] = param_1[2] + -1;
    param_1[3] = param_1[2];
    uVar2 = 1;
  }
  return uVar2;
}

