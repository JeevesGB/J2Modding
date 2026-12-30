// FUN_00845c13 at 00845c13

undefined4 * __fastcall FUN_00845c13(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d23fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = IoContext::vftable;
  param_1[6] = Ref<class_TSConnection,class_IByteSource>::vftable;
  param_1[7] = 0;
  FUN_00842732(param_1 + 8,0x20,"IoContext.m_pConnection");
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = ReceiveContext::vftable;
  local_4 = 0;
  param_1[0x11] = Ref<class_Buffer,class_Buffer>::vftable;
  param_1[0x12] = 0;
  FUN_00842732(param_1 + 0x13,0x20,"ReceiveContext.m_pBuffer");
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  ExceptionList = local_c;
  return param_1;
}

