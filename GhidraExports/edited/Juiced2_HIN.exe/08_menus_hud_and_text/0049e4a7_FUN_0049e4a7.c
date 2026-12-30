// FUN_0049e4a7 at 0049e4a7

void FUN_0049e4a7(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x19] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0x19] = 0;
  }
  if (unaff_ESI[0xe] != 0) {
    FUN_0056f0d0();
    unaff_ESI[0xe] = 0;
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

