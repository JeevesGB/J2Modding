// FUN_0085bbcd at 0085bbcd

int FUN_0085bbcd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_009d428e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00862cee(0x138);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_0085bb57(param_1,param_2,param_3,param_4,param_5);
  }
  ExceptionList = local_10;
  return iVar1;
}

