// FUN_00557b47 at 00557b47

bool __fastcall FUN_00557b47(int param_1)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    return *(int *)(*(int *)(param_1 + 0x48) + 0x38) == 0;
  }
  return true;
}

