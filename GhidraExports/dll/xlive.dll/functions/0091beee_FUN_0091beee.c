// FUN_0091beee at 0091beee

void FUN_0091beee(char param_1)

{
  FUN_0091b9f0();
  DAT_00ab5d50 = 0;
  if (DAT_00ab5d54 != (int *)0x0) {
    (**(code **)(*DAT_00ab5d54 + 4))(DAT_00ab5d54);
    DAT_00ab5d54 = (int *)0x0;
  }
  if (DAT_00ab5d48 != 0) {
    FUN_00936e27(DAT_00ab5d48);
    FUN_00936e40(DAT_00ab5d48);
    DAT_00ab5d48 = 0;
  }
  FUN_00919d3e();
  if (param_1 == '\0') {
    FUN_0091b2c5();
  }
  return;
}

