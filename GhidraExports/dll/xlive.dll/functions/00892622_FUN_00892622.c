// FUN_00892622 at 00892622

void FUN_00892622(int param_1)

{
  if (*(int *)(param_1 + 4) == 0x7e1) {
    FUN_00898bac(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else if (*(int *)(param_1 + 4) == 0x7df) {
    FUN_00898bfb(*(undefined4 *)(param_1 + 0x10),param_1 + 8);
  }
  else {
    FUN_0087a61e(param_1);
  }
  return;
}

