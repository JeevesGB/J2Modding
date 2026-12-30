// FUN_009b7143 at 009b7143

undefined4 __thiscall FUN_009b7143(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  param_1[6] = param_2;
  if (param_3 < 6) {
    return 0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar3 = param_2 + 6;
  if ((*(byte *)(param_2 + 2) & 4) == 0) {
LAB_009b7191:
    if ((*(byte *)(param_1[6] + 2) & 8) != 0) {
      iVar1 = FUN_009b9165(iVar3,param_3 + param_2,param_1 + 4);
      if (iVar1 == 0) goto LAB_009b71ab;
      param_1[1] = iVar3;
      iVar3 = iVar3 + param_1[4];
    }
    iVar1 = (param_2 - iVar3) + param_3;
    param_1[3] = iVar1;
    if (iVar1 != 0) {
      param_1[2] = iVar3;
    }
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_009b9165(iVar3,param_3 + param_2,param_1 + 5);
    if (iVar1 != 0) {
      *param_1 = iVar3;
      iVar3 = iVar3 + param_1[5];
      goto LAB_009b7191;
    }
LAB_009b71ab:
    uVar2 = 0;
  }
  return uVar2;
}

