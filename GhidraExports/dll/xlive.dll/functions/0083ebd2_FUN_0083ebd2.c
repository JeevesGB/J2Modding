// FUN_0083ebd2 at 0083ebd2

undefined4 * __fastcall FUN_0083ebd2(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3043;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  local_4 = 0;
  *param_1 = KeepAliveMessage::vftable;
  param_1[3] = KeepAliveMessage::vftable;
  param_1[4] = KeepAliveMessage::vftable;
  param_1[0x26] = KeepAliveMessage::vftable;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 0x27) = 1;
  param_1[0x28] = 0;
  FUN_00844cc6(&DAT_004365b0);
  ExceptionList = local_c;
  return param_1;
}

