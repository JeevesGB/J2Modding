// FUN_00b88308 at 00b88308

void __fastcall FUN_00b88308(undefined4 *param_1)

{
  void *local_10;
  undefined4 uStack_c;
  uint local_8;
  
  uStack_c = 0x100105f3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_1 = 0x10011550;
  local_8 = 1;
  param_1[1] = 0xc0000001;
  FUN_00b876d8();
  local_8 = local_8 & 0xffffff00;
  FUN_00b87c68();
  local_8 = 0xffffffff;
  FUN_00b87ae8();
  ExceptionList = local_10;
  return;
}

