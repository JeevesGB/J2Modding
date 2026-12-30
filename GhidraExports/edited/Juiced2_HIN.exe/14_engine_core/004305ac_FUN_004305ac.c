// FUN_004305ac at 004305ac

void FUN_004305ac(int param_1,int param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0071aaac;
  unaff_ESI[0x2f] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x30] = 0x4001;
  FUN_0042d646(param_1,param_2,0);
  *unaff_ESI = CFurnitureElement::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CFurnitureElement::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0xb8;
  unaff_ESI[0x2c] = 0;
  unaff_ESI[0x2d] = 0;
  return;
}

