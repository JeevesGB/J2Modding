// FUN_005e5690 at 005e5690

void FUN_005e5690(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00735cb4;
  unaff_EDI[0x12] = &DAT_007344bc;
  unaff_EDI[0xf] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x10] = 0x4001;
  unaff_EDI[0x11] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x12] + 4) + 0x48 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x12] + 4) + 0x44 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x12] + 4) + -8;
  FUN_005da460(&DAT_00000005,param_1,param_3);
  *unaff_EDI = CJETMaterial_StdATest::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CJETMaterial_StdATest::vftable
  ;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) = CJETMaterial_StdATest::vftable
  ;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x38;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = 0;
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

