// FUN_008d491d at 008d491d

void __thiscall FUN_008d491d(undefined4 *param_1,int *param_2)

{
  (**(code **)(*param_2 + 4))(0);
  if ((int *)param_1[1] == (int *)0x0) {
    *param_1 = param_2;
  }
  else {
    (**(code **)(*(int *)param_1[1] + 4))(param_2);
  }
  param_1[1] = param_2;
  return;
}

