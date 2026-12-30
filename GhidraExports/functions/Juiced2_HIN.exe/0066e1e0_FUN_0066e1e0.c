// FUN_0066e1e0 at 0066e1e0

void FUN_0066e1e0(byte *param_1)

{
  if ((*param_1 & 3) == 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 4));
    }
    if ((*param_1 & 4) == 0) {
      FUN_005cf2d0(param_1);
    }
  }
  else {
    FUN_0066e1e0(*(byte **)(param_1 + 4));
    FUN_0066e1e0(*(byte **)(param_1 + 8));
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0056e3b0(*(int *)(param_1 + 0x10));
    }
    if ((*param_1 & 4) == 0) {
      FUN_005cf2d0(param_1);
      return;
    }
  }
  return;
}

