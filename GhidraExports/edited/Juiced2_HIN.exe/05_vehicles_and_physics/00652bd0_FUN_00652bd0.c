// FUN_00652bd0 at 00652bd0

void FUN_00652bd0(void)

{
  int unaff_ESI;
  
  if (*(byte **)(unaff_ESI + 0x68) != (byte *)0x0) {
    FUN_0066e1e0(*(byte **)(unaff_ESI + 0x68));
  }
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x6c));
  }
  FUN_005cebf0((int *)(unaff_ESI + 0x44));
  FUN_005cebf0((int *)(unaff_ESI + 0x20));
  FUN_0056e3b0(unaff_ESI);
  return;
}

