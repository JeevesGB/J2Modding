// FUN_008ea463 at 008ea463

undefined4 __fastcall FUN_008ea463(int *param_1)

{
  undefined4 uVar1;
  int local_8;
  
  param_1[4] = 9;
  local_8 = *(int *)(param_1[2] + 0x3c) - *(int *)(param_1[2] + 0x40);
  if (local_8 == 0) {
    FUN_00982f15(&local_8);
    if (local_8 == 0) {
      uVar1 = 0x8015000a;
    }
    else {
      uVar1 = FUN_008d7e3f();
    }
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x3c))();
  }
  return uVar1;
}

