// FUN_009a1945 at 009a1945

void FUN_009a1945(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 local_50 [72];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009a3fa6();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  (**(code **)(*(int *)*param_3 + 4))();
  FUN_009a3fb2();
  FUN_009a16e5();
  FUN_009a4609(param_1,param_2,local_50);
  FUN_009a463a(local_50,param_3,param_3);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  (**(code **)(*(int *)*param_3 + 8))();
  FUN_0045228a();
  return;
}

