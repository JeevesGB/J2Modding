// FUN_00934a85 at 00934a85

void FUN_00934a85(void)

{
  int unaff_ESI;
  
  if (unaff_ESI != 0) {
    if (DAT_00ab60f8 == 0) {
      DAT_00ab60f8 = unaff_ESI;
      return;
    }
    FUN_0093488f();
    FUN_0093488f();
    FUN_0093488f();
    FUN_0093488f();
    if (*(int *)(unaff_ESI + 0xbc) != 0) {
      FUN_00936e40(*(int *)(unaff_ESI + 0xbc));
    }
    if (*(int *)(unaff_ESI + 0xc4) != 0) {
      FUN_00936e40(*(int *)(unaff_ESI + 0xc4));
    }
    FUN_00936e40(unaff_ESI);
  }
  return;
}

