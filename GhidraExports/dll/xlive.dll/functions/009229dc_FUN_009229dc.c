// FUN_009229dc at 009229dc

void __thiscall FUN_009229dc(int param_1,int *param_2,int *param_3,int *param_4)

{
  FUN_00922968();
  (**(code **)(*param_3 + 4))(param_3);
  *(int **)(param_1 + 0xc) = param_3;
  (**(code **)(*param_4 + 4))(param_4);
  *(int **)(param_1 + 0x10) = param_4;
  (**(code **)(*param_2 + 0x18))(param_2,param_3,0,param_1 + 8);
  return;
}

