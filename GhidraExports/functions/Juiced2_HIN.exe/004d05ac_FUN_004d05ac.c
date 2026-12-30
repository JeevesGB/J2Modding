// FUN_004d05ac at 004d05ac

void FUN_004d05ac(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarEyesUICallback::vftable;
  unaff_ESI[3] = CAvatarEyesUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  FUN_004d0e15(unaff_ESI + 3);
  *unaff_ESI = jetUICallback::vftable;
  return;
}

