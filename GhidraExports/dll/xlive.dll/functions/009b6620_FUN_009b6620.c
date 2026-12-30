// FUN_009b6620 at 009b6620

void FUN_009b6620(int param_1)

{
  int *piVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8f8);
  piVar1 = (int *)(param_1 + 0x1c);
  *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x20);
  **(int **)(param_1 + 0x20) = *piVar1;
  *piVar1 = (int)piVar1;
  *(int **)(param_1 + 0x20) = piVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00abe8f8);
  return;
}

