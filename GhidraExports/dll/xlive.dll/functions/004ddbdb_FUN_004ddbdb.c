// FUN_004ddbdb at 004ddbdb

void __fastcall FUN_004ddbdb(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  }
  FUN_004ddac2();
  FUN_009966c9();
  return;
}

