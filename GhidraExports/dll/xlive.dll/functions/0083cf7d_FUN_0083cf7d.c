// FUN_0083cf7d at 0083cf7d

int FUN_0083cf7d(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d1d44;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar2 = FUN_0083e505(param_1,&param_1);
  iVar1 = param_1;
  if (iVar2 < 0) {
    ExceptionList = local_10;
    return iVar2;
  }
  if (param_1 == 0) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_0083cd78(param_1,param_2);
  FUN_008407d2(iVar1);
  ExceptionList = local_10;
  return iVar2;
}

