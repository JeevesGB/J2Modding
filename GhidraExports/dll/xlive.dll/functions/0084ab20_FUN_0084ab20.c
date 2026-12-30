// FUN_0084ab20 at 0084ab20

undefined4 * __fastcall FUN_0084ab20(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d29af;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0085d45d(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = MessageWriteContext::vftable;
  local_4 = 0;
  param_1[8] = 0;
  param_1[7] = Ref<class_TransactedWebMessage,class_ITask>::vftable;
  FUN_00842732(param_1 + 9,0x20,"MessageWriteContext::m_pTransactedWebMessage");
  ExceptionList = local_c;
  return param_1;
}

