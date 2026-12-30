// FUN_00492cd5 at 00492cd5

void FUN_00492cd5(void)

{
  undefined4 *unaff_ESI;
  int *piVar1;
  
  piVar1 = (int *)unaff_ESI[0x11];
  *unaff_ESI = CAiTrackFile::vftable;
  for (; piVar1 != (int *)unaff_ESI[0x12]; piVar1 = piVar1 + 1) {
    FUN_0056e3b0(*piVar1);
  }
  unaff_ESI[0x12] = unaff_ESI[0x11];
  if (unaff_ESI[0x18] != 0) {
    FUN_0056e3b0(unaff_ESI[0x18]);
  }
  if (unaff_ESI[0x15] != 0) {
    FUN_0056e3b0(unaff_ESI[0x15]);
  }
  if (unaff_ESI[0x11] != 0) {
    FUN_0056e3b0(unaff_ESI[0x11]);
  }
  FUN_00499175(unaff_ESI + 10);
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  FUN_00499127(unaff_ESI + 2);
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

