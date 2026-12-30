// FUN_004d0929 at 004d0929

void FUN_004d0929(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarLipsUICallback::vftable;
  unaff_ESI[3] = CAvatarLipsUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[0xe] != 0) {
    FUN_0056e3b0(unaff_ESI[0xe]);
  }
  if (unaff_ESI[10] != 0) {
    FUN_0056e3b0(unaff_ESI[10]);
  }
  FUN_004d0e15(unaff_ESI + 3);
  *unaff_ESI = jetUICallback::vftable;
  return;
}

