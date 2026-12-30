// FUN_0049e4ec at 0049e4ec

void FUN_0049e4ec(void)

{
  undefined4 *unaff_ESI;
  
  if (unaff_ESI[0x29] != 0) {
    FUN_0056e3b0(unaff_ESI[0x29]);
  }
  if (unaff_ESI[0x25] != 0) {
    FUN_0056e3b0(unaff_ESI[0x25]);
  }
  if (unaff_ESI[0x21] != 0) {
    FUN_0056e3b0(unaff_ESI[0x21]);
  }
  *unaff_ESI = jetUICallback::vftable;
  return;
}

