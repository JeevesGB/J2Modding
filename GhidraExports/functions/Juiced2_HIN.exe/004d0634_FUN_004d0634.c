// FUN_004d0634 at 004d0634

void FUN_004d0634(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarClothTopMenuUICallback::vftable;
  unaff_ESI[3] = CAvatarClothTopMenuUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[7] != 0) {
    FUN_0056e3b0(unaff_ESI[7]);
  }
  FUN_004d0e15(unaff_ESI + 3);
  *unaff_ESI = jetUICallback::vftable;
  return;
}

