// FUN_004d082f at 004d082f

void FUN_004d082f(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarHatsUICallback::vftable;
  FUN_004d16e8();
  if (unaff_ESI[4] != 0) {
    FUN_0056e3b0(unaff_ESI[4]);
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

