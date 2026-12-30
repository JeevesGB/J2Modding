// FUN_0087e2c1 at 0087e2c1

int __fastcall FUN_0087e2c1(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 3;
}

