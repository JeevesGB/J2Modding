// FUN_005e3b50 at 005e3b50

void FUN_005e3b50(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0073614c;
  unaff_ESI[0x13] = &DAT_007344bc;
  unaff_ESI[0x10] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x11] = 0x4001;
  unaff_ESI[0x12] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0x13] + 4) + 0x4c + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0x13] + 4) + 0x48 + (int)unaff_ESI) =
       *(int *)(unaff_ESI[0x13] + 4) + -8;
  FUN_005da460((void *)0x24,param_1,param_2);
  *unaff_ESI = CJETMaterial_FadeToConstColour::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_FadeToConstColour::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_FadeToConstColour::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x3c;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[0xe] = 0x3f800000;
  unaff_ESI[10] = 0;
  return;
}

