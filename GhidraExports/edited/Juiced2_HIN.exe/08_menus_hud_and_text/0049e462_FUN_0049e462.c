// FUN_0049e462 at 0049e462

void FUN_0049e462(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x16] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x16] = 0;
  }
  if (unaff_ESI[0xb] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0xb] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

