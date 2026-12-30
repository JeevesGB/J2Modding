// FUN_005e6f80 at 005e6f80

void FUN_005e6f80(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_007352cc;
  unaff_EDI[0x1a] = &DAT_007344bc;
  unaff_EDI[0x17] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x18] = 0x4001;
  unaff_EDI[0x19] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x1a] + 4) + 0x68 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x1a] + 4) + 100 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x1a] + 4) + -8;
  FUN_005da460((void *)0x23,param_1,param_3);
  *unaff_EDI = CJETMaterial_CrowdSprite::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_CrowdSprite::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_CrowdSprite::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x58;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xc] = 0x3f800000;
  unaff_EDI[0xb] = 0x3f800000;
  unaff_EDI[10] = 0x3f800000;
  unaff_EDI[0xd] = 0x3f800000;
  unaff_EDI[0xe] = 0x3f800000;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0x3f800000;
  unaff_EDI[0x12] = 0x3f800000;
  unaff_EDI[0x13] = 0x3f800000;
  unaff_EDI[0x14] = 0x3f800000;
  unaff_EDI[0x15] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
  }
  return;
}

