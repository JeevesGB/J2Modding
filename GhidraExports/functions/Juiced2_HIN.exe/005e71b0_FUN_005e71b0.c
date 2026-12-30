// FUN_005e71b0 at 005e71b0

void FUN_005e71b0(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00734d94;
  unaff_ESI[0x17] = &DAT_007344bc;
  unaff_ESI[0x14] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x15] = 0x4001;
  unaff_ESI[0x16] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0x17] + 4) + 0x5c + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0x17] + 4) + 0x58 + (int)unaff_ESI) =
       *(int *)(unaff_ESI[0x17] + 4) + -8;
  FUN_005da460((void *)0x1c,param_1,param_2);
  *unaff_ESI = CJETMaterial_ColouredSpecABlend::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_ColouredSpecABlend::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_ColouredSpecABlend::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x4c;
  unaff_ESI[10] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xf] = 0xffe0e0e0;
  unaff_ESI[0x10] = 0;
  return;
}

