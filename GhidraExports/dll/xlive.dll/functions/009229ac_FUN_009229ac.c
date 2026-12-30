// FUN_009229ac at 009229ac

void __thiscall FUN_009229ac(int param_1,int *param_2,int *param_3)

{
  FUN_00922968();
  (**(code **)(*param_3 + 4))(param_3);
  *(int **)(param_1 + 0xc) = param_3;
  (**(code **)(*param_2 + 0x18))(param_2,param_3,0,param_1 + 8);
  return;
}

