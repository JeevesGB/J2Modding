// FUN_0094a99c at 0094a99c

undefined4 __thiscall FUN_0094a99c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[2] + 1;
  if ((0 < (int)uVar2) && (uVar2 < 0x1fffffff)) {
    if ((int)uVar2 <= param_1[3]) {
LAB_0094a9e1:
      FUN_0094a964(param_1[2],param_2,param_3);
      param_1[2] = uVar2;
      return 1;
    }
    iVar1 = FUN_00936e58(*param_1,uVar2 * 4);
    if (iVar1 != 0) {
      *param_1 = iVar1;
      iVar1 = FUN_00936e58(param_1[1],uVar2 * 4);
      if (iVar1 != 0) {
        param_1[1] = iVar1;
        param_1[3] = uVar2;
        goto LAB_0094a9e1;
      }
    }
  }
  return 0;
}

