// FUN_004ad085 at 004ad085

void FUN_004ad085(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x14] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x14] = 0;
  }
  if (unaff_ESI[9] != 0) {
    FUN_0056f0d0();
    unaff_ESI[9] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

