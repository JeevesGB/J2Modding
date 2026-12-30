// FUN_0053e8fd at 0053e8fd

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_0053e8fd(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 local_1408 [5120];
  void *local_8;
  
  local_8 = (void *)0x53e90a;
  if (param_1 != 0) {
    uVar1 = FUN_00489380(local_1408,s_70015C307F3558381F40B871FC40AE57_00c66540,param_2,param_1,
                         param_3);
    FUN_004e1a89(uVar1);
    if (local_8 != (void *)0x0) {
      _free(local_8);
    }
  }
  return;
}

