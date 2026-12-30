// FUN_00478d4e at 00478d4e

void FUN_00478d4e(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = CCarModel::vftable;
  FUN_00478c97((int)unaff_EDI);
  piVar3 = unaff_EDI + 0x6a;
  iVar2 = 4;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FUN_0046e463(iVar1);
      FUN_0056e3b0(iVar1);
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = unaff_EDI[0x272];
  if (iVar2 != 0) {
    FUN_0056e3b0(iVar2);
    unaff_EDI[0x272] = 0;
  }
  piVar3 = unaff_EDI + 0x26c;
  iVar2 = 4;
  do {
    if (*piVar3 != 0) {
      FUN_0056f0d0();
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (unaff_EDI[0x270] != 0) {
    FUN_0056f0d0();
  }
  iVar2 = unaff_EDI[0x271];
  if (iVar2 != 0) {
    FUN_00401333(0x80,4,FUN_0045ff93);
    FUN_0056e3b0(iVar2);
    unaff_EDI[0x271] = 0;
  }
  if (unaff_EDI[0x2bf] != 0) {
    FUN_0056f0d0();
    unaff_EDI[0x2bf] = 0;
  }
  FUN_00475999();
  FUN_00401333(4,0x2f,FUN_0042a200);
  FUN_00401333(0x198,1,&LAB_00475830);
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

