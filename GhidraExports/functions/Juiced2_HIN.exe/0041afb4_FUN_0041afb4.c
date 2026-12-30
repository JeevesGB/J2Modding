// FUN_0041afb4 at 0041afb4

undefined4 FUN_0041afb4(void)

{
  int iVar1;
  int unaff_ESI;
  
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(DAT_007992a8 + 0x34) == 0)) {
    if (*(int *)(unaff_ESI + 4) != 0) {
      return 1;
    }
    if (DAT_007a9548 != 0) {
      iVar1 = FUN_004c6074(*(int *)(*(int *)(*(int *)(*(int *)(unaff_ESI + 0xc) + 0x274) + 0x10) +
                                   0x1c));
      *(int *)(unaff_ESI + 8) = iVar1;
    }
  }
  return *(undefined4 *)(unaff_ESI + 8);
}

