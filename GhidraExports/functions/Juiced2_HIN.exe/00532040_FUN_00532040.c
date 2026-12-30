// FUN_00532040 at 00532040

void FUN_00532040(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *unaff_EDI;
  
  FUN_0040c3eb(unaff_EDI);
  FUN_0040c3eb(unaff_EDI + 4);
  unaff_EDI[9] = 0;
  unaff_EDI[8] = 0;
  unaff_EDI[10] = 0;
  FUN_0040c864(1);
  puVar1 = (undefined2 *)unaff_EDI[9];
  unaff_EDI[9] = puVar1 + 1;
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = 0;
  }
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xe] = 0;
  unaff_EDI[0x10] = 0x3f800000;
  unaff_EDI[0x11] = 0;
  uVar2 = DAT_007954c4;
  unaff_EDI[0x16] = 0x3f800000;
  unaff_EDI[0x12] = 48000;
  unaff_EDI[0x13] = 1;
  unaff_EDI[0x14] = uVar2;
  unaff_EDI[0x15] = uVar2;
  unaff_EDI[0x17] = 0x47c35000;
  return;
}

