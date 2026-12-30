// FUN_004d09bf at 004d09bf

void FUN_004d09bf(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarClothFacialHairMenuUICallback::vftable;
  unaff_ESI[3] = CAvatarClothFacialHairMenuUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  FUN_004d0e15(unaff_ESI + 3);
  *unaff_ESI = jetUICallback::vftable;
  return;
}

