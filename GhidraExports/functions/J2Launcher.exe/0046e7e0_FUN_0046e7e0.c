// FUN_0046e7e0 at 0046e7e0

void __thiscall FUN_0046e7e0(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int local_8;
  
  local_8 = param_1;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_0046d9f3();
    param_3 = (int *)**(undefined4 **)(param_1 + 4);
  }
  else {
    while (param_3 != param_4) {
      FUN_0046d7d3();
      FUN_0046e4ca(&local_8,param_3);
    }
  }
  *param_2 = param_3;
  return;
}

