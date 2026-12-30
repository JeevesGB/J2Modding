// FUN_004015c3 at 004015c3

void FUN_004015c3(uint param_1)

{
  int unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if ((param_1 == 0xffffffff) ||
     ((uint)(*(int *)(unaff_EDI + 0x24) - *(int *)(unaff_EDI + 0x20) >> 2) <= param_1)) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  else if (local_c != 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
  }
  return;
}

