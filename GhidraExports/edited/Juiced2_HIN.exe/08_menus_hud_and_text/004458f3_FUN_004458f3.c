// FUN_004458f3 at 004458f3

int * FUN_004458f3(int *param_1,undefined4 param_2)

{
  param_1[1] = (int)&DAT_0071df38;
  param_1[0x55] = (int)jet::public_interface::IInterface::vftable;
  param_1[0x56] = 0x4001;
  FUN_00579c10();
  *param_1 = (int)uiMenuItem::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = uiMenuItem::vftable;
  *(int *)(*(int *)(param_1[1] + 4) + (int)param_1) = *(int *)(param_1[1] + 4) + -0x150;
  FUN_004457e1((int)(param_1 + 4));
  FUN_0044ac53();
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  (**(code **)(*param_1 + 4))(param_2);
  return param_1;
}

