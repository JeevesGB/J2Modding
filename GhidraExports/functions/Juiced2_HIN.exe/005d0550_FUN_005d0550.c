// FUN_005d0550 at 005d0550

void FUN_005d0550(void)

{
  uint in_EAX;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = &DAT_00732254;
  unaff_ESI[0x8b] = jet::public_interface::IInterface::vftable;
  unaff_ESI[0x8c] = 0x4001;
  FUN_005ad740(in_EAX);
  *unaff_ESI = CJETCamera_OS::vftable;
  *(undefined ***)(*(int *)(unaff_ESI[1] + 4) + 4 + (int)unaff_ESI) = CJETCamera_OS::vftable;
  *(int *)(*(int *)(unaff_ESI[1] + 4) + (int)unaff_ESI) = *(int *)(unaff_ESI[1] + 4) + -0x228;
  unaff_ESI[0x86] = 0;
  unaff_ESI[0x87] = 0;
  unaff_ESI[0x88] = 0;
  return;
}

