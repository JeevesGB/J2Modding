// FUN_00848d74 at 00848d74

undefined4 * __fastcall FUN_00848d74(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2864;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00848d06(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  local_4 = 0;
  param_1[0x2a] = 0;
  *param_1 = TopologyReceive::vftable;
  param_1[3] = TopologyReceive::vftable;
  param_1[4] = TopologyReceive::vftable;
  param_1[1] = (int)param_1 + 0x99;
  param_1[2] = 1;
  FUN_00844cc6(&DAT_004365b0);
  ExceptionList = local_c;
  return param_1;
}

