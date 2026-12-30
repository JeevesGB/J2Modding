// FUN_0094aa02 at 0094aa02

undefined4 __thiscall FUN_0094aa02(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    if (iVar1 == 0) {
      uVar3 = 1;
LAB_0094aa2b:
      iVar1 = FUN_00936e58(*param_1,uVar3 << 2);
      if (iVar1 != 0) {
        param_1[2] = uVar3;
        *param_1 = iVar1;
        goto LAB_0094aa45;
      }
    }
    else {
      uVar3 = iVar1 * 2;
      if ((0 < (int)uVar3) && (uVar3 < 0x1fffffff)) goto LAB_0094aa2b;
    }
    uVar2 = 0;
  }
  else {
LAB_0094aa45:
    FUN_0095eaa5(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

