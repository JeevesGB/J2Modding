// FUN_0041c484 at 0041c484

void FUN_0041c484(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *unaff_EDI;
  bool bVar4;
  
  iVar2 = DAT_007a08e8;
  bVar4 = DAT_007a08e8 != 0;
  *unaff_EDI = CPopMgr::vftable;
  if ((bVar4) && (*(int **)(iVar2 + 0x3a8) != (int *)0x0)) {
    FUN_004253c9(*(int **)(iVar2 + 0x3a8),unaff_EDI[2]);
  }
  piVar1 = unaff_EDI + 8;
  (**(code **)(*piVar1 + 8))();
  uVar3 = 0;
  if ((int)(unaff_EDI[10] - unaff_EDI[9]) >> 2 != 0) {
    do {
      FUN_0056f0d0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)((int)(unaff_EDI[10] - unaff_EDI[9]) >> 2));
  }
  (**(code **)*piVar1)();
  FUN_0042a604(piVar1);
  FUN_0042a477();
  *unaff_EDI = jet::public_interface::IInterface::vftable;
  return;
}

