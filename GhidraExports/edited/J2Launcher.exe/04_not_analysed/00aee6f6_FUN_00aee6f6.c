// FUN_00aee6f6 at 00aee6f6

int __fastcall FUN_00aee6f6(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 10;
}

