// FUN_00845e83 at 00845e83

undefined4 * __fastcall FUN_00845e83(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d244f;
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
  *param_1 = SendContext::vftable;
  local_4 = 0;
  param_1[0x11] = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  param_1[0x12] = 0;
  FUN_00842732(param_1 + 0x13,0x20,"Segment.m_pOwner");
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  param_1[0x1e] = Ref<class_ISendCompletion,class_ISendCompletion>::vftable;
  param_1[0x1f] = 0;
  FUN_00842732(param_1 + 0x20,0x20,"SendContext.m_pCompletion");
  ExceptionList = local_c;
  return param_1;
}

