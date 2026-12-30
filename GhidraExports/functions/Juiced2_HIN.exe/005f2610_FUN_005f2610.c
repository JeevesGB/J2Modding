// FUN_005f2610 at 005f2610

void FUN_005f2610(void)

{
  int *piVar1;
  int iVar2;
  int *in_EAX;
  int unaff_ESI;
  int local_4;
  
  piVar1 = (int *)*in_EAX;
  if (piVar1 != *(int **)(unaff_ESI + 4)) {
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(*piVar1 + 4) + 4 + (int)piVar1));
    }
    iVar2 = *(int *)(unaff_ESI + 4);
    *(int *)(unaff_ESI + 4) = *in_EAX;
    if (iVar2 != 0) {
      FUN_0059cbb0();
    }
  }
  if (*(int *)(unaff_ESI + 4) != 0) {
    FUN_005f34c0(&local_4);
    FUN_005f2870(*(LPCRITICAL_SECTION *)(unaff_ESI + 4));
    if (local_4 != 0) {
      FUN_0056f130();
    }
  }
  return;
}

