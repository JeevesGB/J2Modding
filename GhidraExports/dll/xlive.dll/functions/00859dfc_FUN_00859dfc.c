// FUN_00859dfc at 00859dfc

uint __thiscall FUN_00859dfc(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  *(undefined1 *)(param_1 + 1) = 0;
  uVar1 = FUN_00848bf0(param_1 + -1,param_1 + 1,1,0);
  if (-1 < (int)uVar1) {
    uVar1 = FUN_00848bf0(param_1 + -1,(int)param_1 + 5,1,0);
    if (-1 < (int)uVar1) {
      uVar1 = (**(code **)(*(int *)(param_1[3] + 4) + 0x10))(param_2);
      uVar1 = uVar1 & (-1 < (int)uVar1) - 1;
    }
  }
  return uVar1;
}

