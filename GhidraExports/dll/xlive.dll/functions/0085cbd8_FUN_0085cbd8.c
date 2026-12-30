// FUN_0085cbd8 at 0085cbd8

undefined4 * __fastcall FUN_0085cbd8(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d42f5;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0084bb21(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = ReconciliationMessage::vftable;
  param_1[3] = ReconciliationMessage::vftable;
  param_1[4] = ReconciliationMessage::vftable;
  local_4 = 0;
  param_1[0x7d] = 0;
  param_1[0x7c] = Ref<class_Buffer,class_Buffer>::vftable;
  FUN_00842732(param_1 + 0x7e,0x20,"ReconciliationMessage.m_pOriginalRequestBody");
  ExceptionList = local_c;
  return param_1;
}

