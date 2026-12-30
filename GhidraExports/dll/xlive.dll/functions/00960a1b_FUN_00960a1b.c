// FUN_00960a1b at 00960a1b

undefined4 __thiscall FUN_00960a1b(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = param_1[2];
  if (param_1[1] == iVar1) {
    if (iVar1 == 0) {
      uVar3 = 1;
LAB_00960a44:
      iVar1 = FUN_00936e58(*param_1,uVar3 * 0x1c);
      if (iVar1 != 0) {
        param_1[2] = uVar3;
        *param_1 = iVar1;
        goto LAB_00960a5e;
      }
    }
    else {
      uVar3 = iVar1 * 2;
      if ((0 < (int)uVar3) && (uVar3 < 0x4924924)) goto LAB_00960a44;
    }
    uVar2 = 0;
  }
  else {
LAB_00960a5e:
    FUN_0095ea86(param_1[1],param_2);
    param_1[1] = param_1[1] + 1;
    uVar2 = 1;
  }
  return uVar2;
}

