// FUN_0054ca64 at 0054ca64

void __thiscall FUN_0054ca64(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  iVar1 = *param_2;
  piVar2 = (int *)param_2[1];
  *piVar2 = iVar1;
  *(int **)(iVar1 + 4) = piVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}

