// FUN_004d0a14 at 004d0a14

void FUN_004d0a14(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarClothBrowMenuUICallback::vftable;
  unaff_ESI[3] = CAvatarClothBrowMenuUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  FUN_004d0e15(unaff_ESI + 3);
  *unaff_ESI = jetUICallback::vftable;
  return;
}

