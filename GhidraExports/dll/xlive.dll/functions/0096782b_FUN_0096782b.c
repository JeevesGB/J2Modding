// FUN_0096782b at 0096782b

void FUN_0096782b(void)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
  iVar1 = 0;
  if (0 < DAT_00ab820c) {
    do {
      FUN_00967503(*(undefined4 *)(DAT_00ab8208 + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00ab820c);
  }
  FUN_00968062();
  if (DAT_00ab8200 != 0) {
    FUN_00936e40(DAT_00ab8200);
    DAT_00ab8200 = 0;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab81e8);
  return;
}

