// FUN_005e4210 at 005e4210

void FUN_005e4210(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00734544;
  unaff_ESI[0x19] = &DAT_007344bc;
  unaff_ESI[0x16] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x17] = 0x4001;
  unaff_ESI[0x18] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0x19] + 4) + 100 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0x19] + 4) + 0x60 + (int)unaff_ESI) =
       *(int *)(unaff_ESI[0x19] + 4) + -8;
  FUN_005da460((void *)0x11,param_1,param_2);
  *unaff_ESI = CJETMaterial_LightFlare::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_LightFlare::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_LightFlare::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x54;
  unaff_ESI[8] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[0x10] = 1;
  unaff_ESI[0xf] = 1;
  unaff_ESI[0xb] = 0x3f800000;
  unaff_ESI[10] = 0x3f800000;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0x3f800000;
  unaff_ESI[0xe] = 0;
  return;
}

