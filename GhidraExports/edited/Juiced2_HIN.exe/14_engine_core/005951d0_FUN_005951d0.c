// FUN_005951d0 at 005951d0

void FUN_005951d0(void)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = IJETController::vftable;
  if (unaff_ESI[2] != 0) {
    FUN_0056e3b0(unaff_ESI[2]);
  }
  FUN_00595480((int)unaff_ESI);
  DeleteCriticalSection((LPCRITICAL_SECTION)unaff_ESI[0xc]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(unaff_ESI[0xc] + 4) = 0;
  }
  if (unaff_ESI[0xc] != 0) {
    FUN_0056e3b0(unaff_ESI[0xc]);
  }
  if (unaff_ESI[8] != 0) {
    FUN_0056e3b0(unaff_ESI[8]);
  }
  if (unaff_ESI[4] != 0) {
    FUN_0056e3b0(unaff_ESI[4]);
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

