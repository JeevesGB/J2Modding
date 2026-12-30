// FUN_0083dc2e at 0083dc2e

exception * __thiscall FUN_0083dc2e(exception *param_1,exception *param_2)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d1e68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  std::exception::exception(param_1,param_2);
  *(undefined ***)param_1 = std::logic_error::vftable;
  *(undefined4 *)(param_1 + 0x24) = 0xf;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_4 = 0;
  param_1[0x10] = (exception)0x0;
  FUN_0083d5c9(param_2 + 0xc,0,0xffffffff);
  ExceptionList = local_c;
  return param_1;
}

