// FUN_004024d8 at 004024d8

void FUN_004024d8(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 local_30 [40];
  uint local_8;
  
  local_8 = DAT_00440430 ^ (uint)&stack0xfffffffc;
  FUN_00402cac();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_00402cb8();
  FUN_00402412();
  thunk_FUN_00e15001(param_1,local_30);
  thunk_FUN_00cfd970(local_30,param_2,param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  FUN_00403596();
  return;
}

