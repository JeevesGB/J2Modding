// FUN_0056f2b0 at 0056f2b0

void FUN_0056f2b0(void)

{
  int *unaff_ESI;
  
  *(undefined ***)(*(int *)(*unaff_ESI + 4) + (int)unaff_ESI) =
       jet::public_interface::IMemoryBlock::vftable;
  if (unaff_ESI[1] != 0) {
    if (unaff_ESI[4] == 0) {
      FUN_0056e3b0(unaff_ESI[1]);
      unaff_ESI[1] = 0;
      unaff_ESI[8] = (int)jet::public_interface::IInterface::vftable;
      return;
    }
    DAT_007a0b44 = 0;
    unaff_ESI[1] = 0;
  }
  unaff_ESI[8] = (int)jet::public_interface::IInterface::vftable;
  return;
}

