// FUN_004f642d at 004f642d

int FUN_004f642d(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  iVar1 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    piVar2 = (int *)(DAT_007992a4 + 0x34);
    do {
      if ((piVar2[-10] == unaff_EDI) && (*(int *)(*piVar2 + 0x2b4) == 0)) {
        return iVar1 * 0x80 + 8 + DAT_007992a4;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 0x20;
    } while (iVar1 < *(int *)(DAT_007992a4 + 4));
  }
  FUN_004320d2();
  return 0;
}

