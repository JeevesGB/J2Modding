// FUN_004db02f at 004db02f

void __fastcall FUN_004db02f(int *param_1)

{
  int iVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  iVar2 = FUN_0099667d(&stack0x00000004);
  if (iVar2 != -1) {
    iVar1 = *(int *)(param_1[1] + iVar2 * 4);
    FUN_009992a9(iVar2);
    if (iVar1 == param_1[5]) {
      param_1[5] = 0;
      if (param_1[6] != 0) {
        FUN_004d95ea(0);
      }
      if (*param_1 == 0) {
        FUN_004dae56(0);
      }
    }
    if (iVar1 == param_1[6]) {
      param_1[6] = 0;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 10));
  return;
}

