// FUN_005868c0 at 005868c0

void FUN_005868c0(void)

{
  int iVar1;
  uint uVar2;
  int *unaff_EDI;
  
  iVar1 = unaff_EDI[2];
  if (unaff_EDI[1] == iVar1 * 0x30 + *unaff_EDI) {
    uVar2 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    FUN_00587c30(unaff_EDI,uVar2);
  }
  iVar1 = unaff_EDI[1];
  unaff_EDI[1] = iVar1 + 0x30;
  if (iVar1 != 0) {
    FUN_00587520();
  }
  return;
}

