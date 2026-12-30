// FUN_00850744 at 00850744

void FUN_00850744(int param_1)

{
  int iVar1;
  int iVar2;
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
  iVar1 = local_34[2];
  iVar2 = *(int *)(param_1 + 4);
  local_4 = 0;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 0xc))(param_1 + 8);
  }
  if (iVar2 != 0) {
    (**(code **)(*(int *)(iVar2 + 0xc) + 4))(param_1 + 8);
  }
  local_4 = 0xffffffff;
  local_38 = Ref<class_NotificationStartMessages,class_NotificationStartMessages>::vftable;
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))(local_30);
  }
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

