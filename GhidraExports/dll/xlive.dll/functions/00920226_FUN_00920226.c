// FUN_00920226 at 00920226

undefined4 FUN_00920226(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0x80070057;
  }
  else {
    if (DAT_00ab60c0 == param_1) {
      if (DAT_00ab60c0 != (int *)0x0) {
        (**(code **)(*DAT_00ab60c0 + 8))();
      }
      DAT_00ab60c0 = (int *)0x0;
    }
    (**(code **)(*param_1 + 8))();
    uVar1 = 0;
  }
  return uVar1;
}

