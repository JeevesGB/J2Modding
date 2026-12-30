// FUN_005e4ad0 at 005e4ad0

void FUN_005e4ad0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_0073481c;
  unaff_EDI[0x20] = &DAT_007344bc;
  unaff_EDI[0x1d] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x1e] = 0x4001;
  unaff_EDI[0x1f] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x20] + 4) + 0x80 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x20] + 4) + 0x7c + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x20] + 4) + -8;
  FUN_005da460((void *)0xa,param_1,param_3);
  *unaff_EDI = CJETMaterial_Building::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CJETMaterial_Building::vftable
  ;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) = CJETMaterial_Building::vftable
  ;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x70;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0x13] = 0;
  unaff_EDI[0x12] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x17] = 0;
  unaff_EDI[0x16] = 0;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x14] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0x1b] = 0x3f800000;
  unaff_EDI[0x1a] = 0x3f800000;
  unaff_EDI[0x19] = 0x3f800000;
  unaff_EDI[0x18] = 0x3f800000;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[10] = iVar1;
    iVar1 = FUN_00608660();
    unaff_EDI[0xb] = iVar1;
  }
  return;
}

