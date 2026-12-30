// FUN_00852492 at 00852492

undefined4 * __fastcall FUN_00852492(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2864;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00848d06(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = TopologyLocateItemMessage::vftable;
  param_1[3] = TopologyLocateItemMessage::vftable;
  param_1[4] = TopologyLocateItemMessage::vftable;
  local_4 = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = Ref<class_IProtocolFrame,class_ITask>::vftable;
  FUN_00842732(param_1 + 0x31,0x20,"TopologyLocateItemMessage.m_pNextFrame");
  ExceptionList = local_c;
  return param_1;
}

