// FUN_004025ae at 004025ae

void FUN_004025ae(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00440430 ^ (uint)&stack0xfffffffc;
  FUN_00402cac();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  (**(code **)(*(int *)*param_3 + 4))();
  FUN_00402cb8();
  FUN_0040243e();
  thunk_FUN_00cfd620(param_1,param_2,local_50);
  thunk_FUN_00cfd950(local_50,param_3,param_3);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  (**(code **)(*(int *)*param_3 + 8))();
  FUN_00403596();
  return;
}

