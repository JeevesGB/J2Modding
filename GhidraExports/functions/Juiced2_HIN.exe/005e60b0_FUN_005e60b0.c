// FUN_005e60b0 at 005e60b0

void FUN_005e60b0(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00735cb4;
  unaff_ESI[0x12] = &DAT_007344bc;
  unaff_ESI[0xf] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x10] = 0x4001;
  unaff_ESI[0x11] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0x12] + 4) + 0x48 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0x12] + 4) + 0x44 + (int)unaff_ESI) =
       *(int *)(unaff_ESI[0x12] + 4) + -8;
  FUN_005da460((void *)0x22,param_1,param_2);
  *unaff_ESI = CJETMaterial_BlurredShadow::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_BlurredShadow::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_BlurredShadow::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x38;
  unaff_ESI[8] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[9] = 0;
  return;
}

