// FUN_008414bf at 008414bf

int FUN_008414bf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d2069;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00862cee(0x3c);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00841045(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}

