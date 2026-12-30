// FUN_004d95ea at 004d95ea

void __thiscall FUN_004d95ea(int param_1,int param_2)

{
  uint uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  *(int *)(param_1 + 0x70) = param_2;
  if ((param_2 == 1) && (uVar1 = 0, *(int *)(param_1 + 8) != -1)) {
    do {
      FUN_004da920();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(int *)(param_1 + 8) + 1U);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  return;
}

