// FUN_006895e0 at 006895e0

void FUN_006895e0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int unaff_ESI;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x18));
  *(undefined4 *)(unaff_ESI + 0x1c) = 1;
  piVar2 = *(int **)(unaff_ESI + 8);
  piVar1 = *(int **)(unaff_ESI + 0xc);
  piVar3 = piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar3 = piVar2;
      if (*piVar2 == *param_1) break;
      piVar2 = piVar2 + 1;
      piVar3 = piVar1;
    } while (piVar2 != piVar1);
  }
  FUN_006938c0((int)(unaff_ESI + 8),piVar3,piVar3 + 1);
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x18));
  *(undefined4 *)(unaff_ESI + 0x1c) = 0;
  return;
}

