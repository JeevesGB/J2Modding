// FUN_005e4d80 at 005e4d80

void FUN_005e4d80(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_007357c4;
  unaff_EDI[0xe] = &DAT_007344bc;
  unaff_EDI[0xb] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0xc] = 0x4001;
  unaff_EDI[0xd] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xe] + 4) + 0x38 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0xe] + 4) + 0x34 + (int)unaff_EDI) = *(int *)(unaff_EDI[0xe] + 4) + -8
  ;
  FUN_005da460((void *)0x14,param_1,param_3);
  *unaff_EDI = CJETMaterial_VertColOpaque::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_VertColOpaque::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_VertColOpaque::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x28;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
  }
  return;
}

