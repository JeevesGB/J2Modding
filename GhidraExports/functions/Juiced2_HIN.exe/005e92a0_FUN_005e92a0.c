// FUN_005e92a0 at 005e92a0

void FUN_005e92a0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00735e4c;
  unaff_EDI[0x11] = &DAT_007344bc;
  unaff_EDI[0xe] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0xf] = 0x4001;
  unaff_EDI[0x10] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x11] + 4) + 0x44 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x11] + 4) + 0x40 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x11] + 4) + -8;
  FUN_005da460(&DAT_00000004,param_1,param_3);
  *unaff_EDI = CJETMaterial_StdABlend::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_StdABlend::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_StdABlend::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x34;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
  }
  return;
}

