// FUN_0094ff88 at 0094ff88

undefined4 __thiscall FUN_0094ff88(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0094c879();
  }
  if ((param_2 & 2) == 0) {
    if (*(int *)(param_1 + 0xa8) == *(int *)(param_1 + 0xac)) {
      if (*(int *)(param_1 + 0x20) <= *(int *)(param_1 + 0xa4)) {
        return 0;
      }
      FUN_0094bf0f(*(int *)(param_1 + 0xa4),1);
    }
    else {
      FUN_0094be82();
    }
  }
  else {
    FUN_0094e3a2();
  }
  return 1;
}

