// FUN_0042debf at 0042debf

void FUN_0042debf(void)

{
  int unaff_ESI;
  
  *(undefined ***)(unaff_ESI + -0x94) = CGameModel::vftable;
  *(undefined ***)(*(int *)(*(int *)(unaff_ESI + -0x90) + 4) + -0x90 + unaff_ESI) =
       CGameModel::vftable;
  if (*(int *)(unaff_ESI + -0x38) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + -0x38) = 0;
  }
  if (*(int *)(unaff_ESI + -0x78) != 0) {
    FUN_0056f0d0();
    *(undefined4 *)(unaff_ESI + -0x78) = 0;
  }
  FUN_0042a282(unaff_ESI + -0x84);
  FUN_0042a282(unaff_ESI + -0x8c);
  return;
}

