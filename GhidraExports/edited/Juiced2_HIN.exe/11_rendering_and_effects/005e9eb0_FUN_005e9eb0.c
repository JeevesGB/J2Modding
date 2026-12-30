// FUN_005e9eb0 at 005e9eb0

void FUN_005e9eb0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_007361f4;
  unaff_EDI[0x1e] = &DAT_007344bc;
  unaff_EDI[0x1b] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x1c] = 0x4001;
  unaff_EDI[0x1d] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x1e] + 4) + 0x78 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x1e] + 4) + 0x74 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x1e] + 4) + -8;
  FUN_005da460((void *)0x2f,param_1,param_3);
  *unaff_EDI = CJETMaterial_CrowdSpriteAnim::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_CrowdSpriteAnim::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_CrowdSpriteAnim::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x68;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xd] = 0x3f800000;
  unaff_EDI[0xe] = 0x3f800000;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0x3f800000;
  unaff_EDI[0x12] = 0x3f800000;
  unaff_EDI[0x13] = 0x3f800000;
  unaff_EDI[0x14] = 0x3f800000;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x19] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
  }
  return;
}

