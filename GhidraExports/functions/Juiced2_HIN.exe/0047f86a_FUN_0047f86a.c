// FUN_0047f86a at 0047f86a

void FUN_0047f86a(void)

{
  uint uVar1;
  int unaff_EDI;
  
  uVar1 = 0;
  if (*(int *)(unaff_EDI + 4) != 0) {
    do {
      FUN_0047fce3();
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(unaff_EDI + 4));
  }
  return;
}

