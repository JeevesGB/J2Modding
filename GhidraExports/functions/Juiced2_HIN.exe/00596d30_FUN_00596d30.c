// FUN_00596d30 at 00596d30

undefined4 FUN_00596d30(void)

{
  int unaff_ESI;
  uint unaff_EDI;
  
  if ((uint)(*(int *)(unaff_ESI + 0x1c) - *(int *)(unaff_ESI + 0x18) >> 2) <= unaff_EDI) {
    return 0;
  }
  InterlockedIncrement((LONG *)(*(int *)(*(int *)(unaff_ESI + 0x18) + unaff_EDI * 4) + 4));
  return *(undefined4 *)(*(int *)(unaff_ESI + 0x18) + unaff_EDI * 4);
}

