// FUN_0085a2b0 at 0085a2b0

undefined4 * __fastcall FUN_0085a2b0(undefined4 *param_1)

{
  *param_1 = CustomMessage::vftable;
  param_1[1] = CustomMessage::vftable;
  param_1[3] = Ref<class_IProtocolFrame,class_ITask>::vftable;
  param_1[4] = 0;
  FUN_00842732(param_1 + 5,0x20,"CustomMessage.m_pInner");
  param_1[0xd] = 0;
  *param_1 = RefCountedXAlloc<class_CustomMessage>::vftable;
  param_1[1] = RefCountedXAlloc<class_CustomMessage>::vftable;
  return param_1;
}

