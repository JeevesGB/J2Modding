// FUN_008501f6 at 008501f6

void __thiscall FUN_008501f6(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0xc))(param_2);
  iVar1 = FUN_00848bf0(param_1 + -1,param_1 + 1,1,0);
  if (-1 < iVar1) {
    (**(code **)(*(int *)(param_1[3] + 4) + 0x10))(param_2);
  }
  return;
}

