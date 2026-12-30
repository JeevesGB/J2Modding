// FUN_00401564 at 00401564

undefined4 FUN_00401564(uint param_1)

{
  undefined4 uVar1;
  int unaff_EDI;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_004010a1();
  if ((param_1 == 0xffffffff) ||
     ((uint)(*(int *)(unaff_EDI + 0x14) - *(int *)(unaff_EDI + 0x10) >> 2) <= param_1)) {
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(unaff_EDI + 0x10) + param_1 * 4) + 0x14);
    if (local_c != 0) {
      LeaveCriticalSection((LPCRITICAL_SECTION)*local_10);
    }
  }
  return uVar1;
}

