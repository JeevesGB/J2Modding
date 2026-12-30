// FUN_008619b3 at 008619b3

undefined4 * __fastcall FUN_008619b3(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d470a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = TickerClient::vftable;
  param_1[1] = Ref<class_NotificationStartMessage,class_ITask>::vftable;
  param_1[2] = 0;
  FUN_00842732(param_1 + 3,0x20,"TickerClient::m_pTask");
  param_1[0xb] = 0;
  param_1[0xd] = Ref<class_IDateTimeFormatter,class_IDateTimeFormatter>::vftable;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  ExceptionList = local_c;
  return param_1;
}

