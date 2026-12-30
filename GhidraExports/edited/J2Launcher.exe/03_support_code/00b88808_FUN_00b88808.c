// FUN_00b88808 at 00b88808

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

allocator<char> * __thiscall FUN_00b88808(allocator<char> *param_1,void *param_2)

{
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x1001060b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::allocator<char>::allocator<char>(param_1);
  FUN_00b88538();
  *(undefined4 *)param_1 = 0x10011664;
  CBlobProperty::CBlobProperty((CBlobProperty *)(param_1 + 8),param_2);
  local_8 = 0;
  (**(code **)(*_DAT_10014814 + 4))();
  ExceptionList = local_10;
  return param_1;
}

