// FUN_0058b5e0 at 0058b5e0

void FUN_0058b5e0(void)

{
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x130) = 0;
  *(undefined4 *)(unaff_ESI + 0x134) = 0;
  *(undefined4 *)(unaff_ESI + 0x13c) = *(undefined4 *)(unaff_ESI + 0x138);
  *(undefined4 *)(unaff_ESI + 0x14c) = *(undefined4 *)(unaff_ESI + 0x148);
  *(undefined4 *)(unaff_ESI + 0x15c) = *(undefined4 *)(unaff_ESI + 0x158);
  if (*(int *)(unaff_ESI + 0x168) != 0) {
    Ordinal_72(*(int *)(unaff_ESI + 0x168));
    *(undefined4 *)(unaff_ESI + 0x168) = 0;
  }
  return;
}

