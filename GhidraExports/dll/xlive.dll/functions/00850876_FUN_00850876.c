// FUN_00850876 at 00850876

undefined4 * __fastcall FUN_00850876(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d3043;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00844ed1(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  *param_1 = NotificationReceive::vftable;
  param_1[3] = NotificationReceive::vftable;
  param_1[4] = NotificationReceive::vftable;
  *(undefined1 *)(param_1 + 0x27) = 0;
  local_4 = 0;
  param_1[0x26] = 0;
  param_1[1] = param_1 + 0x27;
  param_1[2] = 3;
  FUN_00844cc6(&DAT_004365b0);
  ExceptionList = local_c;
  return param_1;
}

