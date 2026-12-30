// FUN_004f1749 at 004f1749

void FUN_004f1749(void)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 8) = in_EAX;
  if (*(int *)(unaff_ESI + 0x14) != 0) {
    FUN_004ff0d4((int *)(unaff_ESI + 0x14),(int *)0x0);
    FUN_004fdf94(*(int **)(unaff_ESI + 0xc),0);
  }
  return;
}

