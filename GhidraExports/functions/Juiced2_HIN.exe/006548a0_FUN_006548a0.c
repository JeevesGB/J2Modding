// FUN_006548a0 at 006548a0

int FUN_006548a0(void)

{
  int unaff_ESI;
  uint unaff_EDI;
  
  if (unaff_EDI < (uint)((*(int *)(unaff_ESI + 0x70) - *(int *)(unaff_ESI + 0x6c)) / 0x28)) {
    return *(int *)(unaff_ESI + 0x6c) + unaff_EDI * 0x28;
  }
  return 0;
}

