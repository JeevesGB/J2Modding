// FUN_00402816 at 00402816

char FUN_00402816(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  
  FUN_00402cac();
  (**(code **)(*(int *)*param_1 + 4))();
  (**(code **)(*(int *)*param_2 + 4))();
  FUN_00402cb8();
  cVar1 = thunk_FUN_00cfda20(param_1,param_2);
  (**(code **)(*(int *)*param_1 + 8))();
  (**(code **)(*(int *)*param_2 + 8))();
  return '\x01' - (cVar1 != '\0');
}

