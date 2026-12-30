// FUN_008d26df at 008d26df

void __fastcall FUN_008d26df(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    Ordinal_5251(*(int *)(param_1 + 0x20));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  if (*(HMODULE *)(param_1 + 0x688) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)(param_1 + 0x688));
  }
  if (*(int *)(param_1 + 0x684) != 0) {
    FUN_005430c2(*(int *)(param_1 + 0x684));
  }
  return;
}

