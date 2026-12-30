// FUN_00488e7b at 00488e7b

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00488e7b(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  *(undefined1 *)(unaff_EBP + -0x62) = 0x21;
  *(int *)(unaff_EBP + -0x61) = unaff_EBX;
  if (*(int *)(unaff_EBP + -0x5d) == unaff_ESI) {
    _DAT_009e880c = unaff_ESI;
  }
  if (*(int *)(unaff_EBP + -0x5d) == 2) {
    _DAT_009e8814 = unaff_ESI;
  }
  if (*(int *)(unaff_EBP + -0x5d) == 6) {
    _DAT_009e8818 = unaff_ESI;
  }
  if (*(int *)(unaff_EBP + -0x5d) == 7) {
    _DAT_009e8810 = unaff_ESI;
  }
  if (*(int *)(unaff_EBP + 8) != unaff_EBX) {
    FID_conflict__memcpy(*(void **)(unaff_EBP + 8),(void *)(unaff_EBP + -0x7c),0x51);
  }
  return *(int *)(unaff_EBP + -0x61) != unaff_EBX;
}

