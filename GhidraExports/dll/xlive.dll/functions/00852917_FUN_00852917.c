// FUN_00852917 at 00852917

int FUN_00852917(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d330d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00862cee(0x3c);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_0085243f(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}

