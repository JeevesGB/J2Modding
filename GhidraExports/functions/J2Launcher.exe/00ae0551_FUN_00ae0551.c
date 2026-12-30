// FUN_00ae0551 at 00ae0551

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae0551(int param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  void *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10006428;
  uStack_10 = 0x100043a0;
  local_14 = ExceptionList;
  if (param_1 == 0) {
    return;
  }
  if (_DAT_1000a02c == 3) {
    ExceptionList = &local_14;
    FUN_00ae039e(9);
    local_8 = 0;
    local_20 = FUN_00ae143b(param_1);
    if (local_20 != 0) {
      FUN_00ae1466(local_20,param_1);
    }
    local_8 = 0xffffffff;
    FUN_00ae05bb();
    iVar1 = local_20;
  }
  else {
    ExceptionList = &local_14;
    if (_DAT_1000a02c != 2) goto LAB_00ae061d;
    ExceptionList = &local_14;
    FUN_00ae039e(9);
    local_8 = 1;
    local_28 = FUN_00ae1ea0(param_1,&local_2c,&local_24);
    if (local_28 != 0) {
      FUN_00ae1ef7(local_2c,local_24,local_28);
    }
    local_8 = 0xffffffff;
    FUN_00ae0613();
    iVar1 = local_28;
  }
  if (iVar1 != 0) {
    ExceptionList = local_14;
    return;
  }
LAB_00ae061d:
  (*_DAT_10006090)(_DAT_1000a028,0,param_1);
  ExceptionList = local_14;
  return;
}

