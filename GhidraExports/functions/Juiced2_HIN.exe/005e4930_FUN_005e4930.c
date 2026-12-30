// FUN_005e4930 at 005e4930

void FUN_005e4930(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_0073507c;
  unaff_EDI[0xf] = &DAT_007344bc;
  unaff_EDI[0xc] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0xd] = 0x4001;
  unaff_EDI[0xe] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xf] + 4) + 0x3c + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0xf] + 4) + 0x38 + (int)unaff_EDI) = *(int *)(unaff_EDI[0xf] + 4) + -8
  ;
  FUN_005da460((void *)0xe,param_1,param_3);
  *unaff_EDI = CJETMaterial_UnlitOpaque::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_UnlitOpaque::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_UnlitOpaque::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x2c;
  unaff_EDI[8] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[9] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[10] = iVar1;
  }
  return;
}

