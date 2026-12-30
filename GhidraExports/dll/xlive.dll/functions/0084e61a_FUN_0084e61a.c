// FUN_0084e61a at 0084e61a

void FUN_0084e61a(int param_1)

{
  undefined **local_38;
  int local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2dd8;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_34 = FUN_0084ddff(DAT_00a647e0 ^ (uint)&local_38);
  local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
  local_30[0] = 0;
  if (local_34 != 0) {
    (*(code *)**(undefined4 **)(local_34 + 0xc))(local_30);
  }
  local_4 = 0;
  if ((local_34 == 0) || (*(int *)(local_34 + 0x98) != param_1)) {
    local_4 = 0xffffffff;
    local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
    if (local_34 != 0) {
      (**(code **)(*(int *)(local_34 + 0xc) + 4))(local_30);
    }
  }
  else {
    (**(code **)(*DAT_00a63f48 + 100))("BroadcastUpContext",0);
    local_4 = 0xffffffff;
    local_38 = Ref<class_BroadcastUpContext,class_ITask>::vftable;
    if (local_34 != 0) {
      (**(code **)(*(int *)(local_34 + 0xc) + 4))(local_30);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

