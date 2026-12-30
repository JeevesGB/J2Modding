// FUN_004d06dd at 004d06dd

void FUN_004d06dd(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarClothSubTopMenuUICallback::vftable;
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

