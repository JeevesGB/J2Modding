// FUN_0085252d at 0085252d

undefined4 * __fastcall FUN_0085252d(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3117;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffe8);
  *param_1 = BroadcastDownMessage::vftable;
  param_1[3] = BroadcastDownMessage::vftable;
  param_1[4] = BroadcastDownMessage::vftable;
  param_1[0x26] = BroadcastDownMessage::vftable;
  param_1[0x2e] = 0;
  local_4 = 0;
  param_1[0x2f] = Ref<class_IByteReceiver,class_IByteReceiver>::vftable;
  param_1[0x30] = 0;
  FUN_00842732(param_1 + 0x31,0x20,"BroadcastDownMessage.m_pReceiver");
  local_4 = CONCAT31(local_4._1_3_,1);
  param_1[0x39] = Ref<class_CallbackReceiver,class_IByteReceiver>::vftable;
  param_1[0x3a] = 0;
  FUN_00842732(param_1 + 0x3b,0x20,"BroadcastDownMessage.m_pCallbackReceiver");
  ExceptionList = local_c;
  return param_1;
}

