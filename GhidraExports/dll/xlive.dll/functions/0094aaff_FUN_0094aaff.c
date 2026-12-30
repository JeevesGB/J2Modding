// FUN_0094aaff at 0094aaff

/* WARNING: Removing unreachable block (ram,0x0094ab72) */
/* WARNING: Removing unreachable block (ram,0x0094ab75) */

void FUN_0094aaff(void)

{
  int iVar1;
  int *local_c;
  byte local_8 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63d0);
  iVar1 = 0;
  if (0 < DAT_00ab7bcc) {
    do {
      local_c = *(int **)(DAT_00ab7bc4 + iVar1 * 4);
      (**(code **)(*local_c + 0x24))(local_c,local_8);
      if ((local_8[0] & 1) == 0) {
        InterlockedDecrement((LONG *)(*(int *)(DAT_00ab7bc8 + iVar1 * 4) + 8));
        FUN_0094aa02(&local_c);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00ab7bcc);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00ab63d0);
  FUN_0094cf75();
  return;
}

