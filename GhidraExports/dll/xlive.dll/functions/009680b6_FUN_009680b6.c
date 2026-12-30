// FUN_009680b6 at 009680b6

void FUN_009680b6(void)

{
  int *piVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  iVar2 = 0;
  if (0 < *(int *)(DAT_00ab8230 + 8)) {
    do {
      piVar1 = *(int **)(*(int *)(DAT_00ab8230 + 4) + iVar2 * 4);
      (**(code **)(*piVar1 + 4))(piVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(DAT_00ab8230 + 8));
  }
  FUN_00968062();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab8214);
  return;
}

