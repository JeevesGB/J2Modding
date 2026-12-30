// FUN_0049e2b8 at 0049e2b8

void FUN_0049e2b8(void)

{
  undefined4 *unaff_EDI;
  
  FUN_004c0a13();
  if (unaff_EDI[99] != 0) {
    FUN_0056f0d0();
    unaff_EDI[99] = 0;
  }
  if (unaff_EDI[0x58] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x58] = 0;
  }
  if (unaff_EDI[0x4d] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x4d] = 0;
  }
  if (unaff_EDI[0x42] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x42] = 0;
  }
  if (unaff_EDI[0x37] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x37] = 0;
  }
  if (unaff_EDI[0x2c] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x2c] = 0;
  }
  if (unaff_EDI[0x21] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x21] = 0;
  }
  if (unaff_EDI[0x16] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x16] = 0;
  }
  *unaff_EDI = jetUICallback::vftable;
  return;
}

