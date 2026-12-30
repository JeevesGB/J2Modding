// FUN_005e6bc0 at 005e6bc0

void FUN_005e6bc0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_0073585c;
  unaff_EDI[0xd] = &DAT_007344bc;
  unaff_EDI[10] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0xb] = 0x4001;
  unaff_EDI[0xc] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xd] + 4) + 0x34 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0xd] + 4) + 0x30 + (int)unaff_EDI) = *(int *)(unaff_EDI[0xd] + 4) + -8
  ;
  FUN_005da460((void *)0x1,param_1,param_3);
  *unaff_EDI = CJETMaterial_VertColoured::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_VertColoured::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_VertColoured::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x24;
  unaff_EDI[8] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[8] = iVar1;
  }
  return;
}

