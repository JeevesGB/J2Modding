// FUN_004987b5 at 004987b5

void FUN_004987b5(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = CAiSampleEvolver::vftable;
  uVar2 = 0;
  if ((int)(unaff_EDI[3] - unaff_EDI[2]) >> 2 != 0) {
    do {
      iVar1 = *(int *)(unaff_EDI[2] + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_004993d0();
        FUN_0056e3b0(iVar1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)((int)(unaff_EDI[3] - unaff_EDI[2]) >> 2));
  }
  FUN_0056e3b0(unaff_EDI[8]);
  unaff_EDI[8] = 0;
  FUN_00499127(unaff_EDI + 9);
  if (unaff_EDI[6] != 0) {
    FUN_0056f0d0();
    unaff_EDI[6] = 0;
  }
  if (unaff_EDI[2] != 0) {
    FUN_0056e3b0(unaff_EDI[2]);
  }
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

