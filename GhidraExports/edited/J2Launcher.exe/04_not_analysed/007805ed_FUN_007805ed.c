// FUN_007805ed at 007805ed

void FUN_007805ed(int param_1,undefined4 param_2)

{
  if (DAT_00a2fd60 == 0) {
    DAT_00a2fd60 = FUN_00783a65();
  }
  (**(code **)(DAT_00a2fd60 + 8))(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}

