// FUN_004db0ef at 004db0ef

void __fastcall FUN_004db0ef(int *param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  iVar1 = FUN_0099667d(&stack0x00000004);
  if (iVar1 == -1) {
    FUN_004dd192(&stack0x00000004);
  }
  if (*param_1 != 0) {
    FUN_004d8cf6(1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  return;
}

