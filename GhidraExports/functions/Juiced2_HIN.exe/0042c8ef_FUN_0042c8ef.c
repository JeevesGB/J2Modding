// FUN_0042c8ef at 0042c8ef

void FUN_0042c8ef(void)

{
  int iVar1;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + -0x11c) = CCarBodyPart::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x118) + 4) + -0x118 + unaff_ESI) =
       CCarBodyPart::vftable;
  iVar1 = *(int *)(*(int *)(unaff_ESI + -0x118) + 4);
  *(int *)(iVar1 + -0x11c + unaff_ESI) = iVar1 + -0x118;
  if (*(int *)(unaff_ESI + -0x3c) != 0) {
    FUN_00629890();
  }
  FUN_0042d12e(unaff_ESI + -0x11c);
  FUN_0042a282(unaff_ESI + -100);
  FUN_0042a200((int *)(unaff_ESI + -0x6c));
  FUN_0042d70f();
  return;
}

