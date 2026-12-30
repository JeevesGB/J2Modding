// FUN_004d0872 at 004d0872

void FUN_004d0872(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarClothSubHatMenuUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[7] != 0) {
    FUN_0056e3b0(unaff_ESI[7]);
  }
  if (unaff_ESI[3] != 0) {
    FUN_0056e3b0(unaff_ESI[3]);
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

