// FUN_0091e20b at 0091e20b

undefined4 __fastcall FUN_0091e20b(int param_1)

{
  if (*(int *)(param_1 + 0x9c) != 1) {
    return 0x8000ffff;
  }
  *(int *)(param_1 + 0x9c) = 0;
  if (*(int *)(param_1 + 0xa0) == 0) {
    FUN_0091b239();
  }
  *(int *)(param_1 + 0xa0) = 0;
  return 0;
}

