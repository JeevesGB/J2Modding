// FUN_00850642 at 00850642

void FUN_00850642(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3013;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  ExceptionList = &local_c;
  local_34 = (int *)FUN_008504eb(DAT_00a647e0 ^ (uint)&stack0xffffffc0);
  local_38 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  piVar2 = local_34;
  local_4 = 0;
  if (local_34[2] == 0) {
    iVar1 = local_34[2];
    local_34[2] = param_1;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xc))(local_34 + 3);
    }
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc) + 4))(piVar2 + 3);
    }
    local_4 = 0xffffffff;
    local_38 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))(local_30);
    }
  }
  else {
    local_38 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
    local_4 = 0xffffffff;
    (**(code **)(*local_34 + 4))(local_30);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

