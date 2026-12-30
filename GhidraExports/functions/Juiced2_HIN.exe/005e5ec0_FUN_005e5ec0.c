// FUN_005e5ec0 at 005e5ec0

void FUN_005e5ec0(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00734d94;
  unaff_EDI[0x17] = &DAT_007344bc;
  unaff_EDI[0x14] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x15] = 0x4001;
  unaff_EDI[0x16] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x17] + 4) + 0x5c + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x17] + 4) + 0x58 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x17] + 4) + -8;
  FUN_005da460((void *)0x9,param_1,param_3);
  *unaff_EDI = CJETMaterial_Glass::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CJETMaterial_Glass::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) = CJETMaterial_Glass::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x4c;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0x12] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[9] = iVar1;
  }
  return;
}

