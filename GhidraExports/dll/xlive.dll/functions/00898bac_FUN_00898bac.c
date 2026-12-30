// FUN_00898bac at 00898bac

void __thiscall FUN_00898bac(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2[1] == 3) {
    (**(code **)(*param_1 + 0x14))(*param_2,param_2 + 5,param_2 + 4);
  }
  else {
    if (param_2[1] != 4) {
      *param_3 = 0;
      return;
    }
    (**(code **)(*param_1 + 0x1c))(*param_2,param_2 + 5,param_2 + 4);
  }
  *param_3 = 1;
  return;
}

