// FUN_0048cd58 at 0048cd58

void FUN_0048cd58(void)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *unaff_ESI;
  
  unaff_ESI[1] = 0;
  *unaff_ESI = 0;
  unaff_ESI[2] = 0;
  unaff_ESI[4] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x13] = unaff_ESI[0x12];
  unaff_ESI[0xe] = 0xffffffff;
  unaff_ESI[1] = *unaff_ESI;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xc] = 0;
  unaff_ESI[0xf] = 1;
  *(undefined1 *)(unaff_ESI + 0x10) = 0;
  unaff_ESI[8] = 0;
  unaff_ESI[0x11] = 0;
  if (unaff_ESI[0x16] != 0) {
    FUN_0056e3b0(unaff_ESI[0x16]);
  }
  unaff_ESI[0x17] = 8;
  uVar1 = FUN_00401086(0x20);
  unaff_ESI[0x16] = uVar1;
  uVar2 = 0;
  do {
    *(undefined4 *)(uVar2 + unaff_ESI[0x16]) = 0;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x20);
  return;
}

