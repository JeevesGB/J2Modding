// FUN_00880001 at 00880001

void __thiscall FUN_00880001(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x34),param_1,param_2);
  }
  return;
}

