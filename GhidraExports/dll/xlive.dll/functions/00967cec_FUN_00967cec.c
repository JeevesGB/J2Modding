// FUN_00967cec at 00967cec

void FUN_00967cec(int *param_1)

{
  if (param_1 != (int *)0x0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
    (**(code **)(*param_1 + 4))(param_1);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  }
  return;
}

