// FUN_00530220 at 00530220

void FUN_00530220(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = CJETSndListener::vftable;
  DAT_007a0aec = 0;
  (**(code **)(*(int *)unaff_ESI[0x21] + 8))((int *)unaff_ESI[0x21]);
  piVar1 = DAT_007a0ad8;
  uVar2 = InterlockedDecrement(DAT_007a0ad8 + 1);
  if ((uVar2 & 0x3fff) == 0) {
    if (0x4000 < (uVar2 & 0x7ffc000)) {
      (**(code **)(*piVar1 + 0xc))();
    }
    FUN_0056f130();
  }
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

