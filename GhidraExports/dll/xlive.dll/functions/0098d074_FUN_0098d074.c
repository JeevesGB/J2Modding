// FUN_0098d074 at 0098d074

void __thiscall FUN_0098d074(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x94));
  if (param_2[0x17] == param_1) {
    iVar1 = *param_2;
    piVar2 = (int *)param_2[1];
    *piVar2 = iVar1;
    *(int **)(iVar1 + 4) = piVar2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x94));
  return;
}

