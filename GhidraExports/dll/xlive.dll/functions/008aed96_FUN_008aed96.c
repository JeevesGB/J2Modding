// FUN_008aed96 at 008aed96

void __thiscall FUN_008aed96(int *param_1,int *param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_008b71ee(param_1[1],0,0);
  param_1[2] = (int)param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x1c))(0,1);
    (**(code **)(*param_1 + 0x24))();
  }
  return;
}

