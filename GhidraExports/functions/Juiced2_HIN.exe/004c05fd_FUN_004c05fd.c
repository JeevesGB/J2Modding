// FUN_004c05fd at 004c05fd

void FUN_004c05fd(void)

{
  undefined4 *puVar1;
  int *unaff_EDI;
  
  if ((unaff_EDI[1] - *unaff_EDI) / 0x14 != unaff_EDI[2]) {
    FUN_004c0b34();
    FUN_00444fe5((void *)((unaff_EDI[1] - *unaff_EDI) / 0x14));
    for (puVar1 = (undefined4 *)*unaff_EDI; puVar1 != (undefined4 *)unaff_EDI[1];
        puVar1 = puVar1 + 5) {
      FUN_00444d8d(puVar1);
    }
    *unaff_EDI = 0;
    unaff_EDI[1] = 0;
    unaff_EDI[2] = 0;
    FUN_004c0a13();
  }
  return;
}

