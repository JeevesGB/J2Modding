// FUN_00610450 at 00610450

void FUN_00610450(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00738c18;
  unaff_ESI[0x50] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x51] = 0x4001;
  FUN_006103a0(1);
  *unaff_ESI = IJETDirectionalLight::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETDirectionalLight::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x13c;
  return;
}

