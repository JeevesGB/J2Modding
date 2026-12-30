// FUN_00b877c8 at 00b877c8

void __thiscall FUN_00b877c8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10010583;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = FUN_00b88cf8(4,*param_1 + param_2 * 4);
  local_8 = 0;
  if (iVar1 != 0) {
    FUN_00b88498(param_3);
  }
  local_8 = 0xffffffff;
  iVar1 = FUN_00b88cf8(4,param_1[1] + param_2 * 4);
  local_8 = 1;
  if (iVar1 != 0) {
    FUN_00b88498(param_4);
  }
  ExceptionList = local_10;
  return;
}

