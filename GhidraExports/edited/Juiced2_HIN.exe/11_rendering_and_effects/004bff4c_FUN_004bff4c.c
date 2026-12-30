// FUN_004bff4c at 004bff4c

void FUN_004bff4c(void)

{
  undefined4 *unaff_EDI;
  
  unaff_EDI[1] = &DAT_00720914;
  unaff_EDI[10] = jet::public_interface::IInterface::vftable;
  unaff_EDI[0xb] = 0x4001;
  FUN_005ee800();
  *unaff_EDI = CSnapshotRenderer::vftable;
  *(undefined ***)(*(int *)(unaff_EDI[1] + 4) + 4 + (int)unaff_EDI) = CSnapshotRenderer::vftable;
  *(int *)(*(int *)(unaff_EDI[1] + 4) + (int)unaff_EDI) = *(int *)(unaff_EDI[1] + 4) + -0x24;
  FUN_0047eeff();
  return;
}

