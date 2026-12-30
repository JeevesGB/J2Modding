// FUN_00688fa0 at 00688fa0

void FUN_00688fa0(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = jetSkinnedInstanceMgr::vftable;
  piVar1 = (int *)unaff_ESI[8];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[8] = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)unaff_ESI[6]);
  if (DAT_007a0bec != 0) {
    *(undefined4 *)(unaff_ESI[6] + 4) = 0;
  }
  if (unaff_ESI[6] != 0) {
    FUN_0056e3b0(unaff_ESI[6]);
  }
  FUN_00692210(unaff_ESI + 2);
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

