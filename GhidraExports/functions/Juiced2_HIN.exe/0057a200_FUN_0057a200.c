// FUN_0057a200 at 0057a200

void FUN_0057a200(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  piVar1 = (int *)unaff_ESI[0x622];
  *unaff_ESI = IJETProfiler::vftable;
  uVar2 = InterlockedDecrement(piVar1 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  if (unaff_ESI[2] != 0) {
    InterlockedDecrement((LONG *)(unaff_ESI[2] + 4));
    unaff_ESI[2] = 0;
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

