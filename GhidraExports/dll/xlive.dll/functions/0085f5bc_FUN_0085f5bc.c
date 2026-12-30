// FUN_0085f5bc at 0085f5bc

undefined4 __thiscall FUN_0085f5bc(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined **local_38;
  undefined **local_34;
  int *local_30;
  undefined1 local_2c [28];
  void *pvStack_10;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d452b;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffb4;
  ExceptionList = &local_c;
  if (param_1 == -200) {
    lpCriticalSection = (LPCRITICAL_SECTION)0x0;
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0xcc);
  }
  EnterCriticalSection(lpCriticalSection);
  local_38 = (undefined **)0x1;
  local_4 = 0;
  if (*(int *)(param_1 + 0x60) == 5) {
    FUN_00845b6b();
    ExceptionList = local_c;
    return 0x8050004f;
  }
  if (param_2 == (int *)0x0) {
    FUN_00845b6b();
    ExceptionList = local_c;
    return 0x80500004;
  }
  if (0x3ff < *(uint *)(param_1 + 0x30)) {
    FUN_00845b6b();
    ExceptionList = local_c;
    return 0x8050005e;
  }
  local_34 = Ref<class_Overlapped,class_Overlapped>::vftable;
  local_30 = param_3;
  local_2c[0] = 0;
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)(local_2c,uVar1);
  }
  local_4._0_1_ = 1;
  FUN_0085e8b7(&local_34);
  local_4 = (uint)local_4._1_3_ << 8;
  local_34 = Ref<class_Overlapped,class_Overlapped>::vftable;
  if (local_30 != (int *)0x0) {
    (**(code **)(*local_30 + 4))(local_2c);
  }
  local_34 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
  local_30 = param_2;
  local_2c[0] = 0;
  (**(code **)*param_2)(local_2c);
  puStack_8._0_1_ = 2;
  FUN_0085e862(&local_38);
  puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
  local_38 = Ref<class_TransactionLogEntry,class_TransactionLogEntry>::vftable;
  if (local_34 != (undefined **)0x0) {
    (**(code **)(*local_34 + 4))(&local_30);
  }
  *(undefined1 *)(param_1 + 0xc0) = 1;
  FUN_0085efab();
  FUN_00845b6b();
  ExceptionList = pvStack_10;
  return 0;
}

