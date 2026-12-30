// FUN_00898b62 at 00898b62

undefined4 __thiscall FUN_00898b62(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2[1];
  uVar2 = *param_2;
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*param_1 + 0x18))(uVar2);
  }
  else if (iVar1 == 1) {
    uVar2 = (**(code **)(*param_1 + 0xc))(uVar2);
  }
  else {
    if (iVar1 != 2) {
      *param_3 = 0;
      return 0;
    }
    uVar2 = (**(code **)(*param_1 + 0x14))(uVar2);
  }
  param_2[3] = uVar2;
  *param_3 = 1;
  return 0;
}

