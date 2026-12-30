// FUN_00898b2a at 00898b2a

void __thiscall FUN_00898b2a(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2[1] == 3) {
    (**(code **)(*param_1 + 0x10))(*param_2,param_2 + 5,param_2 + 4);
    *param_3 = 1;
  }
  else {
    *param_3 = 0;
  }
  return;
}

