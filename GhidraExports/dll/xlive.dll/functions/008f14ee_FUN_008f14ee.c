// FUN_008f14ee at 008f14ee

undefined4 FUN_008f14ee(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
    if (*(int *)(param_1 + 8) != 0) {
      iVar1 = *(int *)(param_1 + 8);
      piVar2 = *(int **)(param_1 + 0xc);
      *piVar2 = iVar1;
      *(int **)(iVar1 + 4) = piVar2;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab55a8);
  }
  return 1;
}

