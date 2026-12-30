// FUN_004d07ec at 004d07ec

void FUN_004d07ec(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarHairUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[3] != 0) {
    FUN_0056e3b0(unaff_ESI[3]);
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

