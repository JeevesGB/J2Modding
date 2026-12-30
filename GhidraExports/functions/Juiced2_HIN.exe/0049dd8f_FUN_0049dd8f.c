// FUN_0049dd8f at 0049dd8f

void FUN_0049dd8f(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x2c] != 0) {
    FUN_0056e3b0(unaff_ESI[0x2c]);
  }
  FUN_004f1880((int)(unaff_ESI + 0xc));
  if (unaff_ESI[8] != 0) {
    FUN_0056f0d0();
    unaff_ESI[8] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

