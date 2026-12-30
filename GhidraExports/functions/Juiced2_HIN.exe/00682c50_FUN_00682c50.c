// FUN_00682c50 at 00682c50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00682c50(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  _DAT_007a0fec = _DAT_007a0fec + -1;
  *unaff_ESI = jetSkinBlocks::vftable;
  if (unaff_ESI[6] != 0) {
    unaff_ESI[6] = 0;
    FUN_005a0220();
  }
  piVar1 = (int *)unaff_ESI[6];
  if (piVar1 != (int *)0x0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    unaff_ESI[6] = 0;
  }
  FUN_00691fe0(unaff_ESI + 2);
  *unaff_ESI = jet::public_interface::IInterface::vftable;
  return;
}

