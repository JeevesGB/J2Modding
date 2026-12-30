// FUN_008916fe at 008916fe

void FUN_008916fe(int param_1)

{
  if (*(int *)(param_1 + 4) == 0x7e1) {
    FUN_00898b2a(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0x7df) {
    FUN_00898b62(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

