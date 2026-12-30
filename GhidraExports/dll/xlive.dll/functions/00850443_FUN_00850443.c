// FUN_00850443 at 00850443

undefined4 * __fastcall FUN_00850443(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3043;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = NotificationStartMessage::vftable;
  param_1[3] = NotificationStartMessage::vftable;
  param_1[4] = NotificationStartMessage::vftable;
  local_4 = 0;
  param_1[0x27] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x28] = 0;
  FUN_00842732(param_1 + 0x29,0x20,"NotificationStartMessage.m_pBuffer");
  *(undefined1 *)(param_1 + 0x31) = 0;
  ExceptionList = local_c;
  return param_1;
}

