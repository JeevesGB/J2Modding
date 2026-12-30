// FUN_008459de at 008459de

void __fastcall FUN_008459de(undefined4 *param_1)

{
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_009d23db;
  local_c = ExceptionList;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xffffffec;
  ExceptionList = &local_c;
  *param_1 = SendContext::vftable;
  local_4 = 1;
  param_1[0x1e] = Ref<class_ISendCompletion,class_ISendCompletion>::vftable;
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))(param_1 + 0x20,uVar1);
  }
  local_4 = local_4 & 0xffffff00;
  param_1[0x11] = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))(param_1 + 0x13);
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

