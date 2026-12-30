// FUN_007625b7 at 007625b7

void __thiscall FUN_007625b7(uint *param_1,int param_2)

{
  for (; *param_1 != 0; param_1 = param_1 + 2) {
    if (param_2 != 0) {
      *param_1 = *param_1 | param_2 << 0x18;
    }
    (**(code **)(DAT_00a2f6fc + 0xc))(param_1);
  }
  return;
}

