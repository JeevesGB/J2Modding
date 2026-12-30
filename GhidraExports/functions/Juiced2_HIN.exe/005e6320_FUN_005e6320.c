// FUN_005e6320 at 005e6320

void FUN_005e6320(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CJETMaterial_VertColouredUnlit::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       CJETMaterial_VertColouredUnlit::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 8) + 4 + (int)unaff_ESI) =
       CJETMaterial_VertColouredUnlit::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x24;
  FUN_005da640((int)(unaff_ESI + 9));
  unaff_ESI[0xc] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[0xd] + 4) + 0x34 + (int)unaff_ESI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_ESI[0xd] + 4) + 0x30 + (int)unaff_ESI) = *(int *)(unaff_ESI[0xd] + 4) + -8
  ;
  unaff_ESI[10] = jet::public_interface::IInterface::vftable;
  return;
}

