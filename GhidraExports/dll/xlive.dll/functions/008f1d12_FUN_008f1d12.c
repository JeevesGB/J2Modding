// FUN_008f1d12 at 008f1d12

bool __fastcall FUN_008f1d12(int param_1)

{
  if ((*(uint *)(param_1 + 0x28) & 0x800) == 0) {
    return *(int **)(param_1 + 0x38) == (int *)(param_1 + 0x38);
  }
  return *(int *)(param_1 + 0x40) == 0;
}

