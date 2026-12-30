// FUN_004df640 at 004df640

void __thiscall FUN_004df640(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  if (*(int *)(param_1 + 0xc) != 0) {
    param_2 = param_3;
  }
  *(undefined4 *)(param_1 + 0x24) = param_2;
  return;
}

