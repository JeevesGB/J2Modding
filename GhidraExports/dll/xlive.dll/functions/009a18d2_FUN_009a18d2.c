// FUN_009a18d2 at 009a18d2

void FUN_009a18d2(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009a3fa6();
  (**(code **)(*(int *)*param_3 + 4))();
  (**(code **)(*(int *)*param_4 + 4))();
  FUN_009a3fb2();
  FUN_009a16cd();
  FUN_009a45aa(param_1,param_2,param_3,local_50);
  FUN_009a45d8(local_50,param_4,param_4);
  (**(code **)(*(int *)*param_3 + 8))();
  (**(code **)(*(int *)*param_4 + 8))();
  FUN_0045228a();
  return;
}

