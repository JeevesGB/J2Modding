// FUN_0043b476 at 0043b476

void FUN_0043b476(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x2b0] != 0) {
    FUN_0056e3b0(unaff_ESI[0x2b0]);
  }
  if (unaff_ESI[0x2ac] != 0) {
    FUN_0056e3b0(unaff_ESI[0x2ac]);
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

