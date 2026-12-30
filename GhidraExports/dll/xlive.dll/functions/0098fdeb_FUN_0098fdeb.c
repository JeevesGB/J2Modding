// FUN_0098fdeb at 0098fdeb

void __thiscall FUN_0098fdeb(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  puVar1 = *(undefined4 **)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = (int)puVar1;
  *puVar1 = param_2;
  *(int **)(param_1 + 4) = param_2;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  return;
}

