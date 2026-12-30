// FUN_004d08c6 at 004d08c6

void FUN_004d08c6(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CAvatarSkinUICallback::vftable;
  unaff_ESI[3] = CAvatarSkinUICallback::vftable;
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

