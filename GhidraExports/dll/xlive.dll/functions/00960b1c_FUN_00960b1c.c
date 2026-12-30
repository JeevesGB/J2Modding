// FUN_00960b1c at 00960b1c

undefined4 __thiscall FUN_00960b1c(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    if (iVar1 == 0) {
      uVar3 = 1;
LAB_00960b45:
      iVar1 = FUN_00936e58(*param_1,uVar3 * 0xa8);
      if (iVar1 != 0) {
        param_1[2] = uVar3;
        *param_1 = iVar1;
        goto LAB_00960b62;
      }
    }
    else {
      uVar3 = iVar1 * 2;
      if ((0 < (int)uVar3) && (uVar3 < 0xc30c30)) goto LAB_00960b45;
    }
    uVar2 = 0;
  }
  else {
LAB_00960b62:
    FUN_0095eac1(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

