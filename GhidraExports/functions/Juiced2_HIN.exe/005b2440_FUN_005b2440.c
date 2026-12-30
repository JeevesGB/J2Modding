// FUN_005b2440 at 005b2440

void FUN_005b2440(void)

{
  int unaff_ESI;
  
  if (*(uint **)(unaff_ESI + 0x68) != (uint *)0x0) {
    FUN_0066f0e0(*(uint **)(unaff_ESI + 0x68));
  }
  if (*(int *)(unaff_ESI + 0x6c) != 0) {
    FUN_0056e3b0(*(int *)(unaff_ESI + 0x6c));
  }
  FUN_005cebf0((int *)(unaff_ESI + 0x44));
  FUN_005cebf0((int *)(unaff_ESI + 0x20));
  FUN_0056e3b0(unaff_ESI);
  return;
}

