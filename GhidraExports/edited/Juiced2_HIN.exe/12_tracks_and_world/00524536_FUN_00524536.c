// FUN_00524536 at 00524536

void FUN_00524536(void)

{
  undefined4 *puVar1;
  int *unaff_EDI;
  
  if ((unaff_EDI[1] - *unaff_EDI) / 0x10c != unaff_EDI[2]) {
    FUN_00524945();
    FUN_005247f7((undefined4 *)((unaff_EDI[1] - *unaff_EDI) / 0x10c));
    for (puVar1 = (undefined4 *)*unaff_EDI; puVar1 != (undefined4 *)unaff_EDI[1];
        puVar1 = puVar1 + 0x43) {
      FUN_005245bb(puVar1);
    }
    *unaff_EDI = 0;
    unaff_EDI[1] = 0;
    unaff_EDI[2] = 0;
    FUN_005244f4();
  }
  return;
}

