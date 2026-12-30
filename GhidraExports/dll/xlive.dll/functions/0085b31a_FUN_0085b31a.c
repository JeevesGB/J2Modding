// FUN_0085b31a at 0085b31a

undefined4 FUN_0085b31a(int *param_1)

{
  undefined **local_34;
  int *local_30;
  undefined1 local_2c [32];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d41d5;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_34 = Ref<class_IProtocolFrame,class_ITask>::vftable;
  local_30 = param_1;
  local_2c[0] = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)(local_2c,DAT_00a647e0 ^ (uint)&stack0xffffffc8);
  }
  local_4 = 0;
  FUN_0085b270(&local_34);
  local_4 = 0xffffffff;
  local_34 = Ref<class_IProtocolFrame,class_ITask>::vftable;
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))(local_2c);
  }
  ExceptionList = local_c;
  return 0;
}

