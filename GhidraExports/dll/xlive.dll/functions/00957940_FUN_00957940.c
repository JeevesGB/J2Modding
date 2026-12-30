// FUN_00957940 at 00957940

int __fastcall FUN_00957940(int param_1)

{
  if (*(int *)(param_1 + 0x5c) == 0) {
    return 0;
  }
  return *(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x8c) * 2;
}

