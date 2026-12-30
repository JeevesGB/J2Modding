// FUN_00969df6 at 00969df6

void FUN_00969df6(byte *param_1,undefined4 *param_2)

{
  if ((*param_1 & 8) == 0) {
    FUN_00969d6a(*(undefined4 *)(param_1 + 8),param_2);
  }
  else {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 8) + 4);
  }
  return;
}

