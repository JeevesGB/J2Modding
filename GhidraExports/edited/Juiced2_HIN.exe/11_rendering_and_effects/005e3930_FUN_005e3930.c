// FUN_005e3930 at 005e3930

void FUN_005e3930(int param_1,int *param_2,char *param_3)

{
  int iVar1;
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_0073614c;
  unaff_EDI[0x13] = &DAT_007344bc;
  unaff_EDI[0x10] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0x11] = 0x4001;
  unaff_EDI[0x12] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0x13] + 4) + 0x4c + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0x13] + 4) + 0x48 + (int)unaff_EDI) =
       *(int *)(unaff_EDI[0x13] + 4) + -8;
  FUN_005da460((void *)0x2d,param_1,param_3);
  *unaff_EDI = CJETMaterial_SpecMapATest::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) =
       CJETMaterial_SpecMapATest::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + 4 + (int)unaff_EDI) =
       CJETMaterial_SpecMapATest::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x3c;
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[10] = 0;
  unaff_EDI[0xb] = 0;
  *(undefined1 *)((int)unaff_EDI + 0x33) = 0xff;
  *(undefined1 *)((int)unaff_EDI + 0x32) = 0;
  *(undefined1 *)((int)unaff_EDI + 0x31) = 0;
  *(undefined1 *)(unaff_EDI + 0xc) = 0;
  unaff_EDI[0xd] = 0;
  if (*param_2 != 0) {
    iVar1 = FUN_00608660();
    unaff_EDI[0xe] = iVar1;
    if (iVar1 == 0) {
      InterlockedExchangeAdd((LONG *)(*(int *)(unaff_EDI[1] + 4) + 8 + (int)unaff_EDI),0x40000000);
    }
  }
  return;
}

