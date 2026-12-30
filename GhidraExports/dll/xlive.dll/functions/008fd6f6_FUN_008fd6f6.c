// FUN_008fd6f6 at 008fd6f6

void __thiscall FUN_008fd6f6(int *param_1,int param_2)

{
  if (param_1[1] == 0) {
    *param_1 = param_2;
  }
  else {
    *(int *)(param_1[1] + 0xc) = param_2;
  }
  param_1[1] = param_2;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return;
}

