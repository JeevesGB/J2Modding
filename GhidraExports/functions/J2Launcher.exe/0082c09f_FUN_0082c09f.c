// FUN_0082c09f at 0082c09f

void __thiscall FUN_0082c09f(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int local_8;
  
  local_8 = param_1;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_0082a7d8();
    param_3 = (int *)**(undefined4 **)(param_1 + 4);
  }
  else {
    while (param_3 != param_4) {
      FUN_00487b1d();
      FUN_0082bcaf(&local_8,param_3);
    }
  }
  *param_2 = param_3;
  return;
}

