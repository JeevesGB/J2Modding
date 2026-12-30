// FUN_00418964 at 00418964

void FUN_00418964(int param_1)

{
  undefined4 *unaff_ESI;
  
  if (param_1 != 0) {
    unaff_ESI[1] = &DAT_0071a154;
    unaff_ESI[0x51] = jet::public_interface::IInterface::vftable;
    unaff_ESI[0x52] = 0x4001;
  }
  FUN_005c0f40();
  *unaff_ESI = jet::public_interface::ISplineSimple::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) =
       jet::public_interface::ISplineSimple::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x140;
  unaff_ESI[0x4d] = 0;
  unaff_ESI[0x4c] = 0;
  unaff_ESI[0x4e] = 0;
  return;
}

