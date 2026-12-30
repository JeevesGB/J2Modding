// FUN_004f21a5 at 004f21a5

void FUN_004f21a5(void)

{
  int iVar1;
  char *unaff_ESI;
  undefined4 in_XMM0_Da;
  
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    iVar1 = FUN_004c3d88((int)*unaff_ESI);
    FUN_004c8496(iVar1);
    *(undefined4 *)(unaff_ESI + 0x3c) = in_XMM0_Da;
  }
  return;
}

