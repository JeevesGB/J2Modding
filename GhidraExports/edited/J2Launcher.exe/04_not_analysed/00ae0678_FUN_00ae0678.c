// FUN_00ae0678 at 00ae0678

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ae0678(uint param_1)

{
  int iVar1;
  uint uVar2;
  void *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  uStack_c = 0x10006440;
  uStack_10 = 0x100043a0;
  local_14 = ExceptionList;
  if (_DAT_1000a02c == 3) {
    ExceptionList = &local_14;
    if (param_1 <= _DAT_10009df4) {
      ExceptionList = &local_14;
      FUN_00ae039e(9);
      local_8 = 0;
      iVar1 = FUN_00ae178f(param_1);
      local_8 = 0xffffffff;
      FUN_00ae06df();
      if (iVar1 != 0) {
        ExceptionList = local_14;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_14;
    if (_DAT_1000a02c == 2) {
      if (param_1 == 0) {
        uVar2 = 0x10;
      }
      else {
        uVar2 = param_1 + 0xf & 0xfffffff0;
      }
      ExceptionList = &local_14;
      if (uVar2 <= _DAT_10009394) {
        ExceptionList = &local_14;
        FUN_00ae039e(9);
        local_8 = 1;
        iVar1 = FUN_00ae1f3c(uVar2 >> 4);
        local_8 = 0xffffffff;
        FUN_00ae073e();
        if (iVar1 != 0) {
          ExceptionList = local_14;
          return;
        }
      }
      goto LAB_00ae0757;
    }
  }
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar2 = param_1 + 0xf & 0xfffffff0;
LAB_00ae0757:
  (*_DAT_100060a4)(_DAT_1000a028,0,uVar2);
  ExceptionList = local_14;
  return;
}

