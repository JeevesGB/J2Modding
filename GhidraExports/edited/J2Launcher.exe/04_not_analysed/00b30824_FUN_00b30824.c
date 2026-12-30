// FUN_00b30824 at 00b30824

undefined4 * __fastcall FUN_00b30824(undefined4 *param_1)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010598;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00b31244();
  local_8 = 0;
  *param_1 = 0x10011550;
  FUN_00b30884();
  ExceptionList = local_10;
  return param_1;
}

