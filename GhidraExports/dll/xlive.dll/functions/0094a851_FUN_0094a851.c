// FUN_0094a851 at 0094a851

void FUN_0094a851(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63d0);
  iVar3 = 0;
  if (0 < DAT_00ab7bcc) {
    do {
      iVar1 = *(int *)(DAT_00ab7bc8 + iVar3 * 4);
      piVar2 = *(int **)(DAT_00ab7bc4 + iVar3 * 4);
      (**(code **)(*piVar2 + 8))(piVar2);
      InterlockedDecrement((LONG *)(iVar1 + 8));
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_00ab7bcc);
  }
  FUN_0094a76f();
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63d0);
  return;
}

