// FUN_005e5280 at 005e5280

void FUN_005e5280(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_0073562c;
  unaff_EDI[0x16] = &DAT_007344bc;
  unaff_EDI[0x13] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x14] = 0x4001;
  unaff_EDI[0x15] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x16] + 4) + 0x58 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x16] + 4) + 0x54 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x16] + 4) + -8;
  FUN_005da460((void *)0x8,param_1,param_3);
  *unaff_EDI = CJETMaterial_2TexModulateSpec::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_2TexModulateSpec::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_2TexModulateSpec::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x48;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0xe] = 0;
  *(undefined1 *)((int)unaff_EDI + 0x42) = 0;
  *(undefined1 *)((int)unaff_EDI + 0x41) = 0;
  *(undefined1 *)(unaff_EDI + 0x10) = 0;
  *(undefined1 *)((int)unaff_EDI + 0x43) = 0xff;
  unaff_EDI[0x11] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[0xd] = 0x3f800000;
    unaff_EDI[0xb] = 0x3f800000;
    unaff_EDI[10] = 0x3f800000;
    unaff_EDI[0xf] = iVar1;
    unaff_EDI[0xc] = 0;
  }
  return;
}

