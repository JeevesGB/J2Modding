// FUN_0084bb21 at 0084bb21

undefined4 * __fastcall FUN_0084bb21(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2ba9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0084b79b(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = TransactedWebMessage::vftable;
  param_1[3] = TransactedWebMessage::vftable;
  param_1[4] = TransactedWebMessage::vftable;
  local_4 = 0;
  param_1[0x60] = CriticalSection::vftable;
  param_1[0x67] = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(param_1 + 0x61),200);
  local_4 = CONCAT31(local_4._1_3_,1);
  param_1[0x70] = Ref<class_TransactedServiceMgr,class_TransactedServiceMgr>::vftable;
  param_1[0x71] = 0;
  FUN_00842732(param_1 + 0x72,0x20,"TransactedWebMessage::m_pQueue");
  ExceptionList = local_c;
  return param_1;
}

