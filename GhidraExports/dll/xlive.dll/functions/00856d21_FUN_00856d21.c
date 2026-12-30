// FUN_00856d21 at 00856d21

undefined4 * __fastcall FUN_00856d21(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d3043;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = FeedSetContextMessage::vftable;
  param_1[3] = FeedSetContextMessage::vftable;
  param_1[4] = FeedSetContextMessage::vftable;
  param_1[0x26] = FeedSetContextMessage::vftable;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  ExceptionList = local_c;
  return param_1;
}

