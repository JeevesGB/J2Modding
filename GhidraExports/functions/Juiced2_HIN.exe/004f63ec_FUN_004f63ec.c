// FUN_004f63ec at 004f63ec

int FUN_004f63ec(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piVar2 = (int *)(DAT_007992a4 + 0x10);
    do {
      if ((piVar2[-1] == unaff_EDI) && (*piVar2 != 0)) {
        return iVar1 * 0x80 + 8 + DAT_007992a4;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar1 < *(int *)(DAT_007992a4 + 4));
  }
  FUN_004320d2();
  return 0;
}

