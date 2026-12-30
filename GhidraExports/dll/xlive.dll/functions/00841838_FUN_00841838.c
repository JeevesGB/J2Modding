// FUN_00841838 at 00841838

void FUN_00841838(void)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d20ce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_4 = 0;
  FUN_0084156d(DAT_00a647e0 ^ (uint)&stack0xffffffec);
  local_4 = 0xffffffff;
  FUN_0085a65c();
  ExceptionList = local_c;
  return;
}

