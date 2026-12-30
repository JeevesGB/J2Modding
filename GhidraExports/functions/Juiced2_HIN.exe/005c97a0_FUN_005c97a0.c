// FUN_005c97a0 at 005c97a0

void FUN_005c97a0(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00731eb4;
  unaff_ESI[0x281] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x282] = 0x4001;
  FUN_005cd090(unaff_ESI);
  *unaff_ESI = CJETWorld_Basic::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETWorld_Basic::vftable;
  return;
}

