// FUN_005e8120 at 005e8120

void FUN_005e8120(int param_1,int *param_2,char *param_3)

{
  undefined4 *unaff_ESI;
  undefined4 uVar1;
  
  unaff_ESI[1] = &DAT_0073585c;
  unaff_ESI[0xd] = &DAT_007344bc;
  unaff_ESI[10] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xb] = 0x4001;
  unaff_ESI[0xc] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xd] + 4) + 0x34 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xd] + 4) + 0x30 + (int)unaff_ESI) = *(int *)(unaff_ESI[0xd] + 4) + -8
  ;
  uVar1 = 0;
  FUN_005da460((void *)0x29,param_1,param_3);
  *unaff_ESI = CJETMaterial_Sky::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETMaterial_Sky::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) = CJETMaterial_Sky::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x24;
  if (*param_2 != 0) {
    (**(code **)*unaff_ESI)("Material_Sky",uVar1);
  }
  return;
}

