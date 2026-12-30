// FUN_008c7489 at 008c7489

void __fastcall FUN_008c7489(int param_1)

{
  int *piVar1;
  int local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  piVar1 = (int *)(param_1 + 8);
  local_8 = 4;
  do {
    if (*piVar1 != 0) {
      (**(code **)(*(int *)*piVar1 + 4))();
    }
    piVar1 = piVar1 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  if (*(int *)(param_1 + 0x18) != 0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
  }
  FUN_008c71a6();
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x50));
  return;
}

