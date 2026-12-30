// FUN_00902d20 at 00902d20

void __thiscall FUN_00902d20(int *param_1,int param_2)

{
  (**(code **)(*param_1 + 0x2c))(param_2);
  if ((param_2 != 0) && ((param_1[1] & 0x40000U) != 0)) {
    FUN_008fd883();
    FUN_00902c15();
  }
  return;
}

