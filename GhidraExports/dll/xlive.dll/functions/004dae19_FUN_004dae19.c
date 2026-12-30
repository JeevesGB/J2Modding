// FUN_004dae19 at 004dae19

void __thiscall FUN_004dae19(int param_1,undefined4 param_2)

{
  char cVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x18) = param_2;
  cVar1 = FUN_008c921f();
  if (cVar1 != '\0') {
    FUN_004d9ab9(L"UVBase");
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x28));
  return;
}

