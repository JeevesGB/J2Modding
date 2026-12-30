// FUN_0083ce9b at 0083ce9b

int FUN_0083ce9b(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d1d29;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar2 = FUN_0083e329(param_1,param_2,&param_2);
  iVar1 = param_2;
  if (iVar2 < 0) {
    ExceptionList = local_10;
    return iVar2;
  }
  if (param_2 == 0) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_0083cd78(param_2,param_3);
  FUN_008407d2(iVar1);
  ExceptionList = local_10;
  return iVar2;
}

