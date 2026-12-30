// FUN_00987b0f at 00987b0f

int __fastcall FUN_00987b0f(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return 0;
  }
  return (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) / 0x104;
}

