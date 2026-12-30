// FUN_00624940 at 00624940

void FUN_00624940(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  
  if (DAT_007a0bec == 0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x84));
  }
  iVar2 = 0;
  if (0 < (int)(*(int *)(unaff_ESI + 0x68) - *(int *)(unaff_ESI + 100) & 0xfffffffcU)) {
    piVar1 = *(int **)(unaff_ESI + 100);
    piVar3 = piVar1;
    do {
      if (*piVar3 == param_1) {
        FUN_005cea60(piVar1 + iVar2 + 1,piVar1 + iVar2);
                    /* WARNING: Could not recover jumptable at 0x006249bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x84));
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)(unaff_ESI + 0x68) - (int)piVar1 >> 2);
  }
  if (DAT_007a0bec == 0) {
                    /* WARNING: Could not recover jumptable at 0x006249a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x84));
    return;
  }
  return;
}

