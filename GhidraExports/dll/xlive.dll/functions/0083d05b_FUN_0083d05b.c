// FUN_0083d05b at 0083d05b

int FUN_0083d05b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                undefined4 param_13)

{
  int iVar1;
  int iVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_009d1d5f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  iVar2 = FUN_0083e367(param_1,param_2,param_3,param_4,param_5,param_6,param_7,*param_8,param_8[1],
                       param_8,param_9,param_10,param_11,param_12,1,&param_12);
  iVar1 = param_12;
  if (iVar2 < 0) {
    ExceptionList = local_10;
    return iVar2;
  }
  if (param_12 == 0) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  iVar2 = FUN_0083cd78(param_12,param_13);
  FUN_008407d2(iVar1);
  ExceptionList = local_10;
  return iVar2;
}

