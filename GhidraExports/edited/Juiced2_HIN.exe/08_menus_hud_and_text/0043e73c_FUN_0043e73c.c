// FUN_0043e73c at 0043e73c

void FUN_0043e73c(void)

{
  undefined4 *unaff_EDI;
  
  FUN_00444f7b();
  FUN_00444eef();
  if (unaff_EDI[0x38] != 0) {
    FUN_0056e3b0(unaff_EDI[0x38]);
  }
  *unaff_EDI = jetUICallback::vftable;
  return;
}

