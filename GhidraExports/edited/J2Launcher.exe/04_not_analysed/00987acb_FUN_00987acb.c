// FUN_00987acb at 00987acb

int __fastcall FUN_00987acb(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x104;
}

