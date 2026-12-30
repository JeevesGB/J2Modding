// FUN_005e65d0 at 005e65d0

void FUN_005e65d0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00734ff4;
  unaff_EDI[0x18] = &DAT_007344bc;
  unaff_EDI[0x15] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x16] = 0x4001;
  unaff_EDI[0x17] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x18] + 4) + 0x60 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x18] + 4) + 0x5c + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x18] + 4) + -8;
  FUN_005da460((void *)0x30,param_1,param_3);
  *unaff_EDI = CJETMaterial_Sea::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CJETMaterial_Sea::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) = CJETMaterial_Sea::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x50;
  unaff_EDI[8] = 0;
  unaff_EDI[0xf] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0x13] = 0x3f800000;
  unaff_EDI[0x12] = 0x3f800000;
  unaff_EDI[0x11] = 0x3f800000;
  unaff_EDI[0x10] = 0x3f800000;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
    iVar1 = FUN_00608660();
    unaff_EDI[10] = iVar1;
    iVar1 = FUN_00608660();
    unaff_EDI[0xb] = iVar1;
  }
  return;
}

