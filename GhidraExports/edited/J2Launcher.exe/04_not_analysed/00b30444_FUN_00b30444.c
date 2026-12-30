// FUN_00b30444 at 00b30444

int FUN_00b30444(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  void *pvVar1;
  int *local_38;
  int local_1c;
  void *local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  
  uStack_c = 0x1001053b;
  local_10 = ExceptionList;
  if (param_3 == (undefined4 *)0x0) {
    local_1c = -0x7fffbffd;
  }
  else {
    ExceptionList = &local_10;
    *param_3 = 0;
    local_1c = -0x7ff8fff2;
    local_8 = 0;
    pvVar1 = operator_new(0x3c);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pvVar1 == (void *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = (int *)FUN_00b30824(param_1);
    }
    local_8 = 0xffffffff;
    if (local_38 != (int *)0x0) {
      FUN_00b305b4(param_1);
      FUN_00b305a4();
      local_1c = FUN_00b2c114();
      if (-1 < local_1c) {
        local_1c = FUN_00b2c114();
      }
      FUN_00b305a4();
      if (local_1c == 0) {
        local_1c = (**(code **)*local_38)(local_38,param_2,param_3);
      }
      if ((local_1c != 0) && (local_38 != (int *)0x0)) {
        (**(code **)(*local_38 + 0x14))(1);
      }
    }
  }
  ExceptionList = local_10;
  return local_1c;
}

