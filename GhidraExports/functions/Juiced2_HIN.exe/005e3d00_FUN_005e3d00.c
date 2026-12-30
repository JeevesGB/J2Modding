// FUN_005e3d00 at 005e3d00

void FUN_005e3d00(int param_1,int *param_2,char *param_3)

{
  undefined4 *unaff_ESI;
  undefined4 uVar1;
  
  unaff_ESI[1] = &DAT_00733234;
  unaff_ESI[0xc] = &DAT_007344bc;
  unaff_ESI[9] = jet::public_interface::IInterface::vftable;
  unaff_ESI[10] = 0x4001;
  unaff_ESI[0xb] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xc] + 4) + 0x30 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xc] + 4) + 0x2c + (int)unaff_ESI) = *(int *)(unaff_ESI[0xc] + 4) + -8
  ;
  uVar1 = 0;
  FUN_005da460((void *)0x10002,param_1,param_3);
  *unaff_ESI = CJETMaterial_TexShape2D::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_TexShape2D::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_TexShape2D::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x20;
  if (*param_2 != 0) {
    (**(code **)*unaff_ESI)("Material_TexShape2D",uVar1);
  }
  return;
}

