// FUN_00950e69 at 00950e69

undefined4 __thiscall FUN_00950e69(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    if (iVar1 == 0) {
      uVar3 = 1;
LAB_00950e92:
      iVar1 = FUN_00936e58(*param_1,uVar3 << 4);
      if (iVar1 != 0) {
        param_1[2] = uVar3;
        *param_1 = iVar1;
        goto LAB_00950eac;
      }
    }
    else {
      uVar3 = iVar1 * 2;
      if ((0 < (int)uVar3) && (uVar3 < 0x7ffffff)) goto LAB_00950e92;
    }
    uVar2 = 0;
  }
  else {
LAB_00950eac:
    FUN_0094f17e(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

