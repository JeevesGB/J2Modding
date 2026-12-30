// FUN_005839b0 at 005839b0

void FUN_005839b0(void)

{
  void *unaff_ESI;
  int unaff_EDI;
  
  if (*(int *)((int)unaff_ESI + 0x8fc) != 0) {
    GetTickCount();
    FUN_00585a90(unaff_ESI,*(short *)(unaff_EDI + 6),0x18,0);
  }
  return;
}

