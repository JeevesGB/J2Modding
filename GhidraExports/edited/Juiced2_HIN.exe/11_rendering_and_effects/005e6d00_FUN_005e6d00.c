// FUN_005e6d00 at 005e6d00

void FUN_005e6d00(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0073522c;
  unaff_ESI[0x28] = &DAT_007344bc;
  unaff_ESI[0x25] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x26] = 0x4001;
  unaff_ESI[0x27] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0x28] + 4) + 0xa0 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0x28] + 4) + 0x9c + (int)unaff_ESI) =
       *(int *)(unaff_ESI[0x28] + 4) + -8;
  FUN_005da460((void *)0x0,param_1,param_2);
  *unaff_ESI = CJETMaterial_CarBody::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETMaterial_CarBody::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) = CJETMaterial_CarBody::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x90;
  unaff_ESI[10] = 0;
  unaff_ESI[0xb] = 0;
  return;
}

