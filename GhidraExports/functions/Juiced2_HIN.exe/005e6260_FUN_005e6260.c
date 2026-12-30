// FUN_005e6260 at 005e6260

void FUN_005e6260(int param_1,char *param_2)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_0073585c;
  unaff_ESI[0xd] = &DAT_007344bc;
  unaff_ESI[10] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0xb] = 0x4001;
  unaff_ESI[0xc] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xd] + 4) + 0x34 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xd] + 4) + 0x30 + (int)unaff_ESI) = *(int *)(unaff_ESI[0xd] + 4) + -8
  ;
  FUN_005da460((void *)0x19,param_1,param_2);
  *unaff_ESI = CJETMaterial_VertColouredUnlit::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_VertColouredUnlit::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_VertColouredUnlit::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x24;
  unaff_ESI[8] = 0;
  return;
}

