// FUN_00857bf9 at 00857bf9

int __fastcall FUN_00857bf9(int param_1)

{
  char cVar1;
  int iVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  DWORD DVar3;
  
  if (*(int *)(param_1 + 0x314) == 2) {
    return -0x7fafffb0;
  }
  if (*(char *)(param_1 + 0x22c) == '\0') {
    cVar1 = FUN_00851f37();
    if (cVar1 != '\0') {
      iVar2 = FUN_00855a92();
      if (param_1 == -0x14) {
        lpCriticalSection = (LPCRITICAL_SECTION)0x0;
      }
      else {
        lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x18);
      }
      LeaveCriticalSection(lpCriticalSection);
      if (iVar2 < 0) {
        *(int *)(param_1 + 0x264) = *(int *)(param_1 + 0x264) + 1;
        if (((-1 < *(int *)(param_1 + 0x268)) &&
            (DVar3 = GetTickCount(), 30000 < DVar3 - *(int *)(param_1 + 0x260))) &&
           (1 < *(uint *)(param_1 + 0x264))) {
          *(undefined4 *)(param_1 + 0x268) = 0x8050003f;
        }
        if (*(int *)(param_1 + 0x48) == 0) {
          return iVar2;
        }
      }
    }
    return *(int *)(param_1 + 0x268);
  }
  return 0;
}

