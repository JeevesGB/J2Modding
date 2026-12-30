// FUN_005e3f80 at 005e3f80

void FUN_005e3f80(void)

{
  undefined4 *puVar1;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = CJETMaterial_CarPaint::vftable;
  puVar1 = unaff_EDI + 9;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + -0x20 + (int)puVar1) =
       CJETMaterial_CarPaint::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 8) + -0x20 + (int)puVar1) =
       CJETMaterial_CarPaint::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + -0x24 + (int)puVar1) = *(int *)(unaff_EDI[1] + 4) + -0x20;
  FUN_005da640((int)puVar1);
  unaff_EDI[0xb] = jet::public_interface::IRenderInterface::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[0xc] + 4) + 0x30 + (int)unaff_EDI) =
       jet::public_interface::IRenderInterface::vftable;
  *(int *)(*(int *)(unaff_EDI[0xc] + 4) + 0x2c + (int)unaff_EDI) = *(int *)(unaff_EDI[0xc] + 4) + -8
  ;
  *puVar1 = jet::public_interface::IInterface::vftable;
  return;
}

