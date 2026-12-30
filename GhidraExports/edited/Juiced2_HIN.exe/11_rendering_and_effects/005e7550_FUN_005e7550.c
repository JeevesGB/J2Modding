// FUN_005e7550 at 005e7550

void FUN_005e7550(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00734544;
  unaff_EDI[0x19] = &DAT_007344bc;
  unaff_EDI[0x16] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x17] = 0x4001;
  unaff_EDI[0x18] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x19] + 4) + 100 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x19] + 4) + 0x60 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x19] + 4) + -8;
  FUN_005da460((void *)0x21,param_1,param_3);
  *unaff_EDI = CJETMaterial_AnimAlphaAdd::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_AnimAlphaAdd::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_AnimAlphaAdd::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x54;
  unaff_EDI[8] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0xc] = 0x3f800000;
  unaff_EDI[0xb] = 0x3f800000;
  unaff_EDI[10] = 0x3f800000;
  unaff_EDI[0xd] = 0x3f800000;
  unaff_EDI[9] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0x10] = 1;
  unaff_EDI[0xf] = 1;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
  }
  return;
}

