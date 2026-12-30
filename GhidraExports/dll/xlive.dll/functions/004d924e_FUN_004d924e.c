// FUN_004d924e at 004d924e

int FUN_004d924e(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  iVar3 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x38) + 0x18);
    do {
      if (((piVar1[-2] != 0) && (*piVar1 != 0)) && (piVar1[6] != 0)) {
        local_8 = local_8 + iVar3;
      }
      iVar3 = iVar3 * 2;
      piVar1 = piVar1 + 0x5a;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x3c));
  return local_8;
}

