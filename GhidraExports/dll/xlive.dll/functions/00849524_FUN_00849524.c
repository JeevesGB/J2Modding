// FUN_00849524 at 00849524

undefined4 * __fastcall FUN_00849524(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d28b7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00848d06(DAT_00a647e0 ^ (uint)&stack0xffffffe8);
  *param_1 = TopologyMessage::vftable;
  param_1[3] = TopologyMessage::vftable;
  param_1[4] = TopologyMessage::vftable;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  local_4 = 0;
  param_1[0x2c] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x2d] = 0;
  FUN_00842732(param_1 + 0x2e,0x20,"TopologyMessage.m_pBuffer");
  param_1[0x36] = 0;
  ExceptionList = local_c;
  return param_1;
}

