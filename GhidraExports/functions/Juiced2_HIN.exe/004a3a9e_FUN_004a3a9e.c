// FUN_004a3a9e at 004a3a9e

void FUN_004a3a9e(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x3c] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x3c] = 0;
  }
  if (unaff_ESI[0x31] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x31] = 0;
  }
  if (unaff_ESI[0x20] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x20] = 0;
  }
  if (unaff_ESI[0x15] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x15] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

