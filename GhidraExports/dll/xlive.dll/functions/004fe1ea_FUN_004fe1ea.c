// FUN_004fe1ea at 004fe1ea

void __thiscall FUN_004fe1ea(int *param_1,int *param_2)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  iVar1 = *param_1;
  *param_2 = iVar1;
  param_2[1] = (int)param_1;
  *(int **)(iVar1 + 4) = param_2;
  *param_1 = (int)param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return;
}

