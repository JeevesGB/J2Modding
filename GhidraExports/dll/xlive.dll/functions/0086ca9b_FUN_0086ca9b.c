// FUN_0086ca9b at 0086ca9b

void __fastcall FUN_0086ca9b(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0086c99c(0,0,0);
    FUN_005431b5(*(undefined4 *)(param_1 + 8));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  return;
}

