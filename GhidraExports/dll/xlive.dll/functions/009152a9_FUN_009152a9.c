// FUN_009152a9 at 009152a9

undefined4 __thiscall FUN_009152a9(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    if (iVar1 == 0) {
      uVar3 = 1;
LAB_009152d2:
      iVar1 = FUN_00936e58(*param_1,uVar3 * 0x18);
      if (iVar1 != 0) {
        param_1[2] = uVar3;
        *param_1 = iVar1;
        goto LAB_009152ec;
      }
    }
    else {
      uVar3 = iVar1 * 2;
      if ((0 < (int)uVar3) && (uVar3 < 0x5555555)) goto LAB_009152d2;
    }
    uVar2 = 0;
  }
  else {
LAB_009152ec:
    FUN_00912e1a(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

