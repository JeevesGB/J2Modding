// FUN_0052af07 at 0052af07

void FUN_0052af07(void)

{
  int unaff_ESI;
  uint *unaff_EDI;
  
  unaff_EDI[1] = *unaff_EDI;
  if (*(int *)(unaff_ESI + 0x28) == 2) {
    FUN_0040c515(unaff_EDI);
    FUN_0040c4c2(unaff_EDI);
  }
  FUN_0040c515(unaff_EDI);
  if (*(int *)(unaff_ESI + 0x18) != 0) {
    FUN_0040c4c2(unaff_EDI);
    FUN_0040c515(unaff_EDI);
    return;
  }
  return;
}

