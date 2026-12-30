// FUN_004a1333 at 004a1333

void FUN_004a1333(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x2c] != 0) {
    FUN_0056e3b0(unaff_ESI[0x2c]);
  }
  FUN_004f1880((int)(unaff_ESI + 9));
  if (unaff_ESI[5] != 0) {
    FUN_0056f0d0();
    unaff_ESI[5] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

