// FUN_008472d0 at 008472d0

void __fastcall FUN_008472d0(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_009d26cd;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = TSConnection::vftable;
  param_1[1] = TSConnection::vftable;
  local_4 = 8;
  FUN_008469fc(uVar1);
  local_4._0_1_ = 7;
  FUN_0085c717();
  local_4._0_1_ = 6;
  FUN_0084701d();
  local_4._0_1_ = 5;
  FUN_0084156d();
  local_4._0_1_ = 4;
  FUN_0084156d();
  local_4._0_1_ = 3;
  FUN_0084156d();
  local_4._0_1_ = 2;
  FUN_0084156d();
  local_4._0_1_ = 1;
  FUN_0084156d();
  local_4 = (uint)local_4._1_3_ << 8;
  param_1[0xe9] = Ref<class_ITransportBaseProtocol,class_ITransportBaseProtocol>::vftable;
  if ((int *)param_1[0xea] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xea] + 4))(param_1 + 0xeb);
  }
  local_4 = 0xffffffff;
  param_1[0xdf] = Ref<class_ISocketData,class_ISocketData>::vftable;
  if ((int *)param_1[0xe0] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe0] + 4))(param_1 + 0xe1);
  }
  ExceptionList = local_c;
  return;
}

