// FUN_0085094d at 0085094d

void FUN_0085094d(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined **local_60;
  int local_5c;
  undefined1 local_58 [32];
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d306e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_60;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff9c;
  ExceptionList = &local_c;
  local_60 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  local_5c = 0;
  local_58[0] = 0;
  local_4 = 0;
  FUN_00850744(&local_60);
  if (local_5c == param_1) {
    local_34 = (int *)FUN_008504eb(uVar2);
    local_38 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
    local_30[0] = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)*local_34)(local_30);
    }
    iVar1 = local_34[2];
    local_4._0_1_ = 1;
    local_34[2] = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc) + 4))(local_34 + 3);
    }
    local_4 = (uint)local_4._1_3_ << 8;
    local_38 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
    local_4 = 0xffffffff;
    local_60 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
    if (local_5c != 0) {
      (**(code **)(*(int *)(local_5c + 0xc) + 4))(local_58);
    }
  }
  else {
    local_4 = 0xffffffff;
    local_60 = Ref<class_NotificationStartMessage,class_ITask>::vftable;
    if (local_5c != 0) {
      (**(code **)(*(int *)(local_5c + 0xc) + 4))(local_58);
    }
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

