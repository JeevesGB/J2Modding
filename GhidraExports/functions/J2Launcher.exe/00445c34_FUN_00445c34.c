// FUN_00445c34 at 00445c34

void __thiscall FUN_00445c34(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int local_8;
  
  local_8 = param_1;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_004454ea();
    param_3 = (int *)**(undefined4 **)(param_1 + 4);
  }
  else {
    while (param_3 != param_4) {
      FUN_00445146();
      FUN_00445906(&local_8,param_3);
    }
  }
  *param_2 = param_3;
  return;
}

