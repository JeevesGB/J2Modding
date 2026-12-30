// FUN_0049e544 at 0049e544

void FUN_0049e544(void)

{
  undefined4 *unaff_EDI;
  
  if (unaff_EDI[0x143] != 0) {
    FUN_0056e3b0(unaff_EDI[0x143]);
  }
  FUN_004f386a();
  FUN_004f1880((int)(unaff_EDI + 0x21));
  FUN_004f1880((int)(unaff_EDI + 3));
  *unaff_EDI = jetUICallback::vftable;
  return;
}

