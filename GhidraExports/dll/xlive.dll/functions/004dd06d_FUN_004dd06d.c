// FUN_004dd06d at 004dd06d

void __fastcall FUN_004dd06d(int param_1)

{
  if (*(int *)(param_1 + 0x28) != 0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x10));
  }
  FUN_004dcf8e();
  FUN_009966c9();
  return;
}

