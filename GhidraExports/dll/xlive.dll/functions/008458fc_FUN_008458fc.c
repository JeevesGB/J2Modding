// FUN_008458fc at 008458fc

void __fastcall FUN_008458fc(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d23ad;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = ReceiveContext::vftable;
  local_4 = 0;
  param_1[0x11] = Ref<class_Buffer,class_Buffer>::vftable;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))(param_1 + 0x13,uVar1);
  }
  *param_1 = IoContext::vftable;
  local_4 = 0xffffffff;
  param_1[6] = Ref<class_TSConnection,class_IByteSource>::vftable;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))(param_1 + 8);
  }
  ExceptionList = local_c;
  return;
}

