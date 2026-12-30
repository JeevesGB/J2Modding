// FUN_008aedd0 at 008aedd0

void __thiscall FUN_008aedd0(int *param_1,int param_2)

{
  if (*(int *)(param_2 + 4) == 0x13) {
    (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else if (*(int *)(param_2 + 4) == 0x7df) {
    (**(code **)(*param_1 + 0x30))(*(undefined4 *)(param_2 + 0x10),param_2 + 8);
  }
  else {
    FUN_008af6bd(param_2);
  }
  return;
}

