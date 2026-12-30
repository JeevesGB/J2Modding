// FUN_006835e0 at 006835e0

void FUN_006835e0(void)

{
  int unaff_ESI;
  
  EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x128));
  if (*(int *)(unaff_ESI + 0x140) != 0) {
    EnterCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x128));
    *(undefined4 *)(unaff_ESI + 0x14) = 0;
    *(undefined4 *)(unaff_ESI + 0x140) = 0;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x128));
  }
  if (*(int *)(unaff_ESI + 0x1c) != 0) {
    *(undefined4 *)(unaff_ESI + 0x1c) = 0;
    FUN_0056f130();
  }
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(unaff_ESI + 0x128));
  return;
}

