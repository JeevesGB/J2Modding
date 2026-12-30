// FUN_0083d268 at 0083d268

int FUN_0083d268(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d1d95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar2 = FUN_0083e497(param_1,param_2,param_3,param_4,param_5,param_6,&param_6);
  iVar1 = param_6;
  if (iVar2 < 0) {
    ExceptionList = local_10;
    return iVar2;
  }
  if (param_6 == 0) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_0083cd78(param_6,param_7);
  FUN_008407d2(iVar1);
  ExceptionList = local_10;
  return iVar2;
}

