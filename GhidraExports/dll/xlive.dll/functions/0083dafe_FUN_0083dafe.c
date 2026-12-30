// FUN_0083dafe at 0083dafe

exception * __thiscall FUN_0083dafe(exception *param_1,undefined4 param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d1e45;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(param_1);
  *(undefined ***)param_1 = std::logic_error::vftable;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  local_4 = 0;
  param_1[0x10] = (exception)0x0;
  FUN_0083d5c9(param_2,0,0xffffffff);
  ExceptionList = local_c;
  return param_1;
}

