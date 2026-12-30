// FUN_005e9ac0 at 005e9ac0

void FUN_005e9ac0(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_007360ac;
  unaff_ESI[0x10] = &DAT_007344bc;
  unaff_ESI[0xd] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xe] = 0x4001;
  unaff_ESI[0xf] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0x10] + 4) + 0x40 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0x10] + 4) + 0x3c + (int)unaff_ESI) =
       *(int *)(unaff_ESI[0x10] + 4) + -8;
  FUN_005da460((void *)0x10006,param_1,param_2);
  *unaff_ESI = CJETMaterial_AntialiasZBuf::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_AntialiasZBuf::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_AntialiasZBuf::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x30;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[0xb] = 0x42c80000;
  return;
}

