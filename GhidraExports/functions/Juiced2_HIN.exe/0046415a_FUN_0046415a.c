// FUN_0046415a at 0046415a

void FUN_0046415a(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = CCarEffects::vftable;
  if (DAT_007a5fd8 != 0) {
    DAT_007a5fd4 = DAT_007a5fd0;
    if (DAT_007a5fd0 != 0) {
      FUN_0056e3b0(DAT_007a5fd0);
    }
    DAT_007a5fd4 = 0;
    DAT_007a5fd0 = 0;
    DAT_007a5fd8 = 0;
  }
  if (*(int *)(DAT_007a08e8 + 0x78) != 0) {
    piVar2 = unaff_EDI + 0x37;
    iVar1 = 4;
    do {
      if (*piVar2 != 0) {
        FUN_0056f0d0();
      }
      piVar2 = piVar2 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    if (unaff_EDI[0x4b] != 0) {
      FUN_0056f0d0();
    }
  }
  if ((unaff_EDI[3] != 0) && (DAT_007a0984 = DAT_007a0984 + -1, DAT_007a0984 == 0)) {
    if (DAT_007a0988 != 0) {
      FUN_0046422b();
    }
    DAT_007a0988 = 0;
  }
  if (unaff_EDI[0x47] != 0) {
    FUN_0056e3b0(unaff_EDI[0x47]);
  }
  if (unaff_EDI[0x43] != 0) {
    FUN_0056e3b0(unaff_EDI[0x43]);
  }
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

