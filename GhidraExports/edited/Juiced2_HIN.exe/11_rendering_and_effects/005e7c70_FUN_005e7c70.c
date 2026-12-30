// FUN_005e7c70 at 005e7c70

void FUN_005e7c70(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_007357c4;
  unaff_ESI[0xe] = &DAT_007344bc;
  unaff_ESI[0xb] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xc] = 0x4001;
  unaff_ESI[0xd] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xe] + 4) + 0x38 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xe] + 4) + 0x34 + (int)unaff_ESI) = *(int *)(unaff_ESI[0xe] + 4) + -8
  ;
  FUN_005da460((void *)0x10004,param_1,param_2);
  *unaff_ESI = CJETMaterial_Antialias::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_Antialias::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_Antialias::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x28;
  unaff_ESI[9] = 0;
  unaff_ESI[8] = 0;
  return;
}

