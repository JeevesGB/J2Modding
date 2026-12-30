// FUN_00848d06 at 00848d06

undefined4 * __fastcall FUN_00848d06(undefined4 *param_1)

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
  *param_1 = TopologyBaseMessage::vftable;
  param_1[3] = TopologyBaseMessage::vftable;
  param_1[4] = TopologyBaseMessage::vftable;
  *(undefined1 *)(param_1 + 0x26) = 3;
  FUN_00844f8c();
  ExceptionList = local_c;
  return param_1;
}

