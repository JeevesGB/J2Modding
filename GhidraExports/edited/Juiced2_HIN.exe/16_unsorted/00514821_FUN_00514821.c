// FUN_00514821 at 00514821

void FUN_00514821(int param_1)

{
  if (param_1 == 0) {
    FUN_004457a3((void *)0x0,0xff464646);
    FUN_004457a3((void *)0x1,0xff464646);
    FUN_004457a3((void *)0x2,0xff464646);
    param_1 = 0x464646;
  }
  else {
    FUN_004457a3((void *)0x0,0xffffffff);
    FUN_004457a3((void *)0x1,0xffffffff);
    FUN_004457a3((void *)0x2,0xffffffff);
    param_1 = 0xffffff;
  }
  param_1 = CONCAT13(0xff,(undefined3)param_1);
  FUN_004457a3((void *)0x3,param_1);
  return;
}

