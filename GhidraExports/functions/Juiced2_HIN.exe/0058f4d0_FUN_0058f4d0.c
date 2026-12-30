// FUN_0058f4d0 at 0058f4d0

void FUN_0058f4d0(void)

{
  undefined4 *unaff_ESI;
  
  unaff_ESI[0x16] = jet::Network::User::vftable;
  if (unaff_ESI + 0x17 != (undefined4 *)0x0) {
    unaff_ESI[0x17] = 0;
    unaff_ESI[0x18] = 0;
  }
  unaff_ESI[0x27] = 0xffffffff;
  unaff_ESI[0x29] = 0;
  unaff_ESI[0x28] = 0;
  unaff_ESI[0x2a] = 0;
  FUN_00587c30(unaff_ESI + 0x28,4);
  unaff_ESI[0x5d] = 0;
  unaff_ESI[0x5c] = 0;
  unaff_ESI[0x5e] = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x2e] = 0;
  FUN_00592fa0(unaff_ESI + 0x5c);
  *unaff_ESI = 0;
  *(undefined8 *)(unaff_ESI + 0x2f) = 0;
  *(undefined8 *)(unaff_ESI + 0x31) = 0;
  *(undefined8 *)(unaff_ESI + 0x33) = 0;
  unaff_ESI[0x35] = 0;
  unaff_ESI[0x37] = 0;
  unaff_ESI[0x2d] = 0;
  return;
}

