// FUN_00610670 at 00610670

void FUN_00610670(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_007372d4;
  unaff_ESI[0x54] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x55] = 0x4001;
  FUN_006103a0(3);
  *unaff_ESI = IJETSpotLight::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = IJETSpotLight::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x14c;
  return;
}

