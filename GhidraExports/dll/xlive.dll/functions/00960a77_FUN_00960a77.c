// FUN_00960a77 at 00960a77

undefined4 __thiscall FUN_00960a77(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_3 == -1) {
    param_3 = param_1[1];
  }
  uVar2 = param_1[1] + param_4;
  if ((((param_3 < 0) || (param_1[1] < param_3)) || (param_4 < 0)) ||
     (((int)uVar2 < 0 || (0x1ffffffe < uVar2)))) {
    return 0;
  }
  if (param_1[2] < (int)uVar2) {
    if ((int)(uVar2 * 2) < 1) {
      return 0;
    }
    if (0x1ffffffe < uVar2 * 2) {
      return 0;
    }
    iVar1 = FUN_00936e58(*param_1,uVar2 * 8);
    if (iVar1 == 0) {
      return 0;
    }
    param_1[2] = uVar2 * 2;
    *param_1 = iVar1;
  }
  param_1[1] = uVar2;
  iVar1 = param_4 + param_3;
  memmove((void *)(*param_1 + iVar1 * 4),(void *)(*param_1 + param_3 * 4),
          ((uVar2 - param_3) - param_4) * 4);
  for (; param_3 < iVar1; param_3 = param_3 + 1) {
    FUN_0095eaa5(param_3,param_2);
  }
  return 1;
}

