// FUN_00508f55 at 00508f55

void __thiscall FUN_00508f55(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  if (param_2 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(param_2 + 4);
  }
  iVar1 = *param_1;
  *piVar2 = iVar1;
  piVar2[1] = (int)param_1;
  *(int **)(iVar1 + 4) = piVar2;
  *param_1 = (int)piVar2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 2));
  return;
}

