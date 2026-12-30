// FUN_0042a40b at 0042a40b

void FUN_0042a40b(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *unaff_EDI;
  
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
  return;
}

