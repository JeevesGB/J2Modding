// FUN_009498a9 at 009498a9

undefined4 FUN_009498a9(int param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b78);
  iVar1 = 0;
  if (0 < DAT_00ab7b94) {
    do {
      if (*(int *)(DAT_00ab7b90 + iVar1 * 4) == param_1) {
        FUN_009c3857(iVar1);
        if (iVar1 <= DAT_00a6b0b0) {
          DAT_00a6b0b0 = DAT_00a6b0b0 + -1;
        }
        break;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00ab7b94);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab7b78);
  return 0;
}

