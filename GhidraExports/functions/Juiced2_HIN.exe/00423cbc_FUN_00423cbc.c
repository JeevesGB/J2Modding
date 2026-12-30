// FUN_00423cbc at 00423cbc

void FUN_00423cbc(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  
  iVar1 = *unaff_EDI;
  unaff_EDI[1] = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  unaff_EDI[1] = 0;
  *unaff_EDI = 0;
  unaff_EDI[2] = 0;
  iVar1 = unaff_EDI[4];
  unaff_EDI[5] = iVar1;
  if (iVar1 != 0) {
    FUN_0056e3b0(iVar1);
  }
  unaff_EDI[5] = 0;
  unaff_EDI[4] = 0;
  unaff_EDI[6] = 0;
  FUN_00423da9();
  uVar2 = unaff_EDI[1] - *unaff_EDI >> 2;
  if (uVar2 != unaff_EDI[2]) {
    FUN_00499865(uVar2);
    for (puVar3 = (undefined4 *)*unaff_EDI; puVar3 != (undefined4 *)unaff_EDI[1];
        puVar3 = puVar3 + 1) {
      FUN_0042a6cb(puVar3);
    }
    iVar1 = *unaff_EDI;
    *unaff_EDI = 0;
    unaff_EDI[1] = 0;
    unaff_EDI[2] = 0;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  uVar2 = unaff_EDI[5] - unaff_EDI[4] >> 2;
  if (uVar2 != unaff_EDI[6]) {
    FUN_00499865(uVar2);
    for (puVar3 = (undefined4 *)unaff_EDI[4]; puVar3 != (undefined4 *)unaff_EDI[5];
        puVar3 = puVar3 + 1) {
      FUN_0042a6cb(puVar3);
    }
    iVar1 = unaff_EDI[4];
    unaff_EDI[4] = 0;
    unaff_EDI[5] = 0;
    unaff_EDI[6] = 0;
    if (iVar1 != 0) {
      FUN_0056e3b0(iVar1);
    }
  }
  return;
}

