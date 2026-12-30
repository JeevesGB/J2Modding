// FUN_0085b51d at 0085b51d

undefined4 __thiscall FUN_0085b51d(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined **local_34;
  int local_30;
  undefined1 local_2c [32];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d4232;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffc4;
  ExceptionList = &local_c;
  if (param_2 == 0) {
    param_2 = 0;
  }
  else {
    param_2 = param_2 + -0xc;
  }
  FUN_0084a596(param_1);
  local_34 = Ref<class_TransactedWebMessage,class_ITask>::vftable;
  local_2c[0] = 0;
  local_30 = param_2;
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(param_2 + 0xc))(local_2c,uVar1);
  }
  local_4 = 0;
  FUN_0085b2c5(&local_34);
  local_4 = 0xffffffff;
  local_34 = Ref<class_TransactedWebMessage,class_ITask>::vftable;
  if (local_30 != 0) {
    (**(code **)(*(int *)(local_30 + 0xc) + 4))(local_2c);
  }
  ExceptionList = local_c;
  return 0;
}

