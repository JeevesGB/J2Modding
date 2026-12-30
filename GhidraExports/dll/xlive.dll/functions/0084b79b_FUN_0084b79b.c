// FUN_0084b79b at 0084b79b

undefined4 * __fastcall FUN_0084b79b(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2afa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffe4);
  *param_1 = WebGateMessage::vftable;
  param_1[3] = WebGateMessage::vftable;
  param_1[4] = WebGateMessage::vftable;
  local_4 = 0;
  param_1[0x27] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x28] = 0;
  FUN_00842732(param_1 + 0x29,0x20,"WebGateMessage.m_pRequestHeader");
  local_4._0_1_ = 1;
  param_1[0x32] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x33] = 0;
  FUN_00842732(param_1 + 0x34,0x20,"WebGateMessage.m_pOutParams");
  param_1[0x43] = 0xf;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  local_4._0_1_ = 3;
  param_1[0x4b] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x4c] = 0;
  FUN_00842732(param_1 + 0x4d,0x20,"WebGateMessage.m_pRequestBody");
  local_4 = CONCAT31(local_4._1_3_,4);
  param_1[0x55] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x56] = 0;
  FUN_00842732(param_1 + 0x57,0x20,"WebGateMessage.m_pResponseBuffer");
  ExceptionList = local_c;
  return param_1;
}

