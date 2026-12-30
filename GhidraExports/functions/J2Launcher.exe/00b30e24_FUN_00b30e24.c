// FUN_00b30e24 at 00b30e24

int FUN_00b30e24(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int *local_30;
  int local_1c;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x100105b0;
  local_10 = ExceptionList;
  if (param_3 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    ExceptionList = &local_10;
    *param_3 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0x28);
    if (pvVar1 == (void *)0x0) {
      local_30 = (int *)0x0;
    }
    else {
      local_30 = (int *)FUN_00b31384(param_1);
    }
    local_8 = 0xffffffff;
    if (local_30 != (int *)0x0) {
      FUN_00b30f74(param_1);
      FUN_00b30f84();
      local_1c = FUN_00b2c114();
      if (-1 < local_1c) {
        local_1c = FUN_00b2c114();
      }
      FUN_00b30fe4();
      if (local_1c == 0) {
        local_1c = (**(code **)*local_30)(local_30,param_2,param_3);
      }
      if ((local_1c != 0) && (local_30 != (int *)0x0)) {
        (**(code **)(*local_30 + 0x20))(1);
      }
    }
  }
  ExceptionList = local_10;
  return local_1c;
}

