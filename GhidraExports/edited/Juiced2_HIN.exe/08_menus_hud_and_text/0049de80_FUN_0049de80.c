// FUN_0049de80 at 0049de80

void FUN_0049de80(void)

{
  undefined4 *unaff_EDI;
  
  FUN_004c0a13();
  if (unaff_EDI[0x7e] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x7e] = 0;
  }
  if (unaff_EDI[0x73] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x73] = 0;
  }
  if (unaff_EDI[0x68] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x68] = 0;
  }
  if (unaff_EDI[0x5d] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x5d] = 0;
  }
  if (unaff_EDI[0x52] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x52] = 0;
  }
  if (unaff_EDI[0x47] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x47] = 0;
  }
  if (unaff_EDI[0x3c] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x3c] = 0;
  }
  if (unaff_EDI[0x31] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x31] = 0;
  }
  if (unaff_EDI[0x26] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x26] = 0;
  }
  if (unaff_EDI[0x1b] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x1b] = 0;
  }
  *unaff_EDI = jetUICallback::vftable;
  return;
}

