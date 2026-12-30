// FUN_00488258 at 00488258

void __thiscall FUN_00488258(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int local_8;
  
  local_8 = param_1;
  if ((param_3 == (int *)**(int **)(param_1 + 4)) && (param_4 == *(int **)(param_1 + 4))) {
    FUN_00487cb6();
    param_3 = (int *)**(undefined4 **)(param_1 + 4);
  }
  else {
    while (param_3 != param_4) {
      FUN_00487b1d();
      FUN_00487e84(&local_8,param_3);
    }
  }
  *param_2 = param_3;
  return;
}

