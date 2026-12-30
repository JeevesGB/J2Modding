// FUN_005e8f60 at 005e8f60

void FUN_005e8f60(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0073507c;
  unaff_ESI[0xf] = &DAT_007344bc;
  unaff_ESI[0xc] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xd] = 0x4001;
  unaff_ESI[0xe] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xf] + 4) + 0x3c + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xf] + 4) + 0x38 + (int)unaff_ESI) = *(int *)(unaff_ESI[0xf] + 4) + -8
  ;
  FUN_005da460((void *)0x16,param_1,param_2);
  *unaff_ESI = CJETMaterial_VertColABlend::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_VertColABlend::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_VertColABlend::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x2c;
  unaff_ESI[8] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  return;
}

