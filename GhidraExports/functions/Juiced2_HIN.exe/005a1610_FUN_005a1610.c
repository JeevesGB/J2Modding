// FUN_005a1610 at 005a1610

void FUN_005a1610(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00730c20;
  unaff_ESI[0x60] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x61] = 0x4001;
  FUN_0059f9f0();
  *unaff_ESI = jet::internal::CModel_Base::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::internal::CModel_Base::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x17c;
  unaff_ESI[0x5b] = 0;
  unaff_ESI[0x5a] = 0;
  unaff_ESI[0x5c] = 0;
  unaff_ESI[0x5e] = 0x3f800000;
  return;
}

