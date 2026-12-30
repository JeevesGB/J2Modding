// FUN_008f142c at 008f142c

undefined4 FUN_008f142c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    iVar1 = *param_1;
    if (iVar1 != 0) {
      piVar2 = (int *)param_1[1];
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      *param_1 = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  }
  return 1;
}

