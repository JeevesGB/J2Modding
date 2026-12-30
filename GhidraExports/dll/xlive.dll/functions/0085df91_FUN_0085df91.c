// FUN_0085df91 at 0085df91

void __fastcall FUN_0085df91(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d444b;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TransactionLog::vftable;
  param_1[6] = TransactionLog::vftable;
  local_4 = 4;
  param_1[0x32] = CriticalSection::vftable;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x33));
  FUN_0084156d(uVar1);
  local_4._0_1_ = 3;
  FUN_0084156d();
  local_4._0_1_ = 2;
  param_1[0x19] = Ref<class_Buffer,class_Buffer>::vftable;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))(param_1 + 0x1b);
  }
  local_4._0_1_ = 1;
  param_1[0xd] = Ref<class_IDataFile,class_IDataFile>::vftable;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))(param_1 + 0xf);
  }
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0084156d();
  local_4 = 0xffffffff;
  FUN_0085d3df();
  ExceptionList = local_c;
  return;
}

