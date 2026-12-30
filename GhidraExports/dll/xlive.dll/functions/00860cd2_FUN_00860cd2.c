// FUN_00860cd2 at 00860cd2

undefined4 * __fastcall FUN_00860cd2(undefined4 *param_1)

{
  *param_1 = NotificationMessage::vftable;
  param_1[1] = NotificationMessage::vftable;
  param_1[3] = Ref<class_IProtocolFrame,class_ITask>::vftable;
  param_1[4] = 0;
  FUN_00842732(param_1 + 5,0x20,"NotificationMessage.m_pInner");
  param_1[0xd] = 0;
  *param_1 = RefCountedXAlloc<class_NotificationMessage>::vftable;
  param_1[1] = RefCountedXAlloc<class_NotificationMessage>::vftable;
  return param_1;
}

