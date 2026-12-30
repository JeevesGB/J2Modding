// FUN_0040eb1a at 0040eb1a

void FUN_0040eb1a(undefined4 *param_1)

{
  int *local_14 [2];
  int *local_c;
  
  local_c = param_1 + 0x48;
  if (DAT_007a4724 == *local_c) {
    local_14[0] = (int *)0x0;
    FUN_004314b3((int *)local_14);
    FUN_0040c332((int *)local_14);
  }
  local_14[0] = (int *)0x0;
  FUN_0040ec9c((int)param_1);
  FUN_0040c332((int *)local_14);
  FUN_00418300();
  (**(code **)(*(int *)*param_1 + 4))(local_14);
  FUN_0042a282((int)local_14);
  (**(code **)(*(int *)*param_1 + 4))(param_1 + 0x52);
  FUN_0044acb6();
  FUN_0040c332((int *)&stack0xffffffe4);
  FUN_004181f5();
  FUN_0042a282((int)&stack0xffffffe4);
  FUN_004181f5();
  FUN_0042a282((int)&stack0xffffffe4);
  FUN_004181f5();
  FUN_0042a282((int)&stack0xffffffe4);
  FUN_004181f5();
  FUN_0042a282((int)&stack0xffffffe4);
  FUN_004181f5();
  FUN_0042a282((int)&stack0xffffffe4);
  FUN_00499328();
  FUN_0042a282((int)(param_1 + 0xcb));
  FUN_0042a282((int)(param_1 + 0xc4));
  FUN_00499328();
  FUN_0042a282((int)(param_1 + 0x6f));
  FUN_0042a282((int)(param_1 + 0x68));
  FUN_0042a282((int)(param_1 + 0x52));
  FUN_0040c332(param_1 + 0x49);
  FUN_0040c332(local_14[0]);
  return;
}

